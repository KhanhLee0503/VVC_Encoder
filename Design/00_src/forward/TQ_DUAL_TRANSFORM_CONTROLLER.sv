//-----------------------------------------------------------
// Description: This controller manages one TU at a time
// through a speculative MTS branch and a DCT-II fallback
// branch. It gates a lockstep residual input fork, waits
// for committed coefficient buffers and stable coefficient
// analyzer results, chooses the legal transform, transfers
// one decision descriptor, and commands a single selected
// coefficient buffer to stream into the external fork.
// The controller contains no coefficient datapath or RAM.
// Abort requires the enclosing TOP to flush the transform
// and quantization pipelines before accepting another TU.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_DUAL_TRANSFORM_CONTROLLER #(
  parameter PARA_TU_ID_WD = 16
)(
  input                                  I_CLK,
  input                                  I_RESETN,
  input                                  I_ABORT,

  // Input TU context and residual handshake.
  input                                  I_RESIDUAL_VALID,
  output logic                           O_RESIDUAL_READY,
  input                                  I_TU_START,
  input        [PARA_TU_ID_WD-1:0]       I_TU_ID,
  input        [1:0]                     I_COMPONENT,
  input        [1:0]                     I_TU_WIDTH_SIZE,
  input        [1:0]                     I_TU_HEIGHT_SIZE,
  input        [6:0]                     I_QP_PRIME,
  input        [2:0]                     I_MTS_CANDIDATE_IDX,
  // CU-level normative MTS eligibility from the upstream scheduler.
  // HIGH only for a luma intra CU with explicit MTS enabled in SPS,
  // cbWidth/cbHeight <= 32, no ISP/LFNST/TS/SBT, and a valid CU-to-TU
  // relationship. Do NOT derive this only from TU width/height or
  // from the encoder candidate index. Sampled on the first beat.
  input                                  I_MTS_PRECHECK_OK,

  // The two transform input ready signals.
  input                                  I_MTS_INPUT_READY,
  input                                  I_DCT2_INPUT_READY,
  output logic                           O_MTS_INPUT_VALID,
  output logic                           O_DCT2_INPUT_VALID,
  output logic                           O_INPUT_FIRST,
  output logic                           O_INPUT_LAST,
  output logic                           O_MTS_BRANCH_ACTIVE,

  // MTS coefficient branch-buffer status and descriptor.
  input                                  I_MTS_BUFFER_EMPTY,
  input                                  I_MTS_BUFFER_FULL,
  input                                  I_MTS_BUFFER_READ_DONE,
  input                                  I_MTS_BUFFER_ERROR,
  input        [PARA_TU_ID_WD-1:0]       I_MTS_BUFFER_TU_ID,
  input        [1:0]                     I_MTS_BUFFER_WIDTH_SIZE,
  input        [1:0]                     I_MTS_BUFFER_HEIGHT_SIZE,
  input        [1:0]                     I_MTS_BUFFER_ROW_MODE,
  input        [1:0]                     I_MTS_BUFFER_COLUMN_MODE,
  input        [6:0]                     I_MTS_BUFFER_QP_PRIME,

  // DCT-II coefficient branch-buffer status and descriptor.
  input                                  I_DCT2_BUFFER_EMPTY,
  input                                  I_DCT2_BUFFER_FULL,
  input                                  I_DCT2_BUFFER_READ_DONE,
  input                                  I_DCT2_BUFFER_ERROR,
  input        [PARA_TU_ID_WD-1:0]       I_DCT2_BUFFER_TU_ID,
  input        [1:0]                     I_DCT2_BUFFER_WIDTH_SIZE,
  input        [1:0]                     I_DCT2_BUFFER_HEIGHT_SIZE,
  input        [1:0]                     I_DCT2_BUFFER_ROW_MODE,
  input        [1:0]                     I_DCT2_BUFFER_COLUMN_MODE,
  input        [6:0]                     I_DCT2_BUFFER_QP_PRIME,

  // MTS coefficient analyzer result.
  input                                  I_MTS_ANALYZER_VALID,
  input        [PARA_TU_ID_WD-1:0]       I_MTS_ANALYZER_TU_ID,
  input                                  I_MTS_DC_ONLY,
  input                                  I_MTS_ZERO_OUT_OK,
  input                                  I_MTS_ANY_NONZERO,
  input                                  I_MTS_ANALYZER_ERROR,
  output logic                           O_MTS_ANALYZER_READY,

  // DCT-II coefficient analyzer result.
  input                                  I_DCT2_ANALYZER_VALID,
  input        [PARA_TU_ID_WD-1:0]       I_DCT2_ANALYZER_TU_ID,
  input                                  I_DCT2_DC_ONLY,
  input                                  I_DCT2_ZERO_OUT_OK,
  input                                  I_DCT2_ANY_NONZERO,
  input                                  I_DCT2_ANALYZER_ERROR,
  output logic                           O_DCT2_ANALYZER_READY,

  // Commands to the two coefficient buffers.
  output logic                           O_MTS_READ_START,
  output logic                           O_DCT2_READ_START,
  output logic                           O_MTS_DISCARD,
  output logic                           O_DCT2_DISCARD,
  output logic                           O_BRANCH_ABORT,

  // Registered decision, consumed before coefficient replay.
  output logic                           O_DECISION_VALID,
  input                                  I_DECISION_READY,
  output logic                           O_SELECTED_BRANCH,
  output logic [2:0]                     O_SELECTED_MTS_IDX,
  output logic                           O_MTS_SYNTAX_PRESENT,
  output logic [PARA_TU_ID_WD-1:0]       O_SELECTED_TU_ID,
  output logic [1:0]                     O_SELECTED_COMPONENT,
  output logic [1:0]                     O_SELECTED_WIDTH_SIZE,
  output logic [1:0]                     O_SELECTED_HEIGHT_SIZE,
  output logic [6:0]                     O_SELECTED_QP_PRIME,
  output logic [1:0]                     O_SELECTED_ROW_MODE,
  output logic [1:0]                     O_SELECTED_COLUMN_MODE,
  output logic                           O_SELECTED_DC_ONLY,
  output logic                           O_SELECTED_ZERO_OUT_OK,
  output logic                           O_SELECTED_ANY_NONZERO,
  output logic                           O_SELECTED_OUTPUT_ENABLE,

  // Fork completes only after both consumers accept TU_LAST.
  input                                  I_FORK_TU_COMPLETE,
  input                                  I_FORK_ERROR,
  output logic                           O_FORK_RELEASE,

  // Transaction completion and fault status.
  output logic                           O_TU_DONE,
  output logic                           O_BUSY,
  output logic                           O_ERROR
);
  localparam PARA_BEAT_COUNT_WD = 9;
  localparam PARA_LUMA          = 2'd0;
  localparam PARA_DCT2          = 1'b0;
  localparam PARA_MTS           = 1'b1;

  typedef enum logic [3:0] {
    ST_IDLE,
    ST_FEED,
    ST_WAIT_RESULTS,
    ST_DECIDE,
    ST_DECISION_WAIT,
    ST_DISPATCH,
    ST_OUTPUT,
    ST_RELEASE,
    ST_ERROR
  } state_t;

  state_t                                r_current_state;
  state_t                                w_next_state;

  logic [PARA_TU_ID_WD-1:0]             r_tu_id;
  logic [1:0]                            r_component;
  logic [1:0]                            r_width_size;
  logic [1:0]                            r_height_size;
  logic [6:0]                            r_qp_prime;
  logic [2:0]                            r_candidate_idx;
  logic                                  r_precheck_ok;
  logic                                  r_dual_active;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_expected_beats;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_beats_accepted;

  logic                                  r_selected_branch;
  logic [2:0]                            r_selected_idx;
  logic                                  r_syntax_present;
  logic [1:0]                            r_selected_row_mode;
  logic [1:0]                            r_selected_column_mode;
  logic                                  r_selected_dc_only;
  logic                                  r_selected_zero_out_ok;
  logic                                  r_selected_any_nonzero;

  logic [2:0]                            w_size_sum;
  logic [PARA_BEAT_COUNT_WD-1:0]        w_first_expected_beats;
  logic                                  w_first_dual_active;
  logic                                  w_context_error;
  logic                                  w_feed_error;
  logic                                  w_input_fire;
  logic                                  w_first_fire;
  logic                                  w_last_fire;
  logic                                  w_required_empty;
  logic                                  w_required_results;
  logic                                  w_result_mismatch;
  logic                                  w_branch_error;
  logic                                  w_any_branch_error;
  logic                                  w_choose_mts;
  logic                                  w_selected_mts_syntax_eligible;
  logic                                  w_selected_dc_only;
  logic                                  w_selected_zero_out_ok;
  logic                                  w_selected_any_nonzero;
  logic                                  w_selected_read_done;
  logic                                  w_unselected_read_done;
  logic                                  w_all_released;
  logic                                  w_tu_complete;
  logic [1:0]                            w_expected_mts_row;
  logic [1:0]                            w_expected_mts_column;

  assign w_size_sum = {1'b0, I_TU_WIDTH_SIZE} +
                      {1'b0, I_TU_HEIGHT_SIZE};
  assign w_first_expected_beats =
    PARA_BEAT_COUNT_WD'(4) << w_size_sum;

  // Index 0 is a direct DCT-II request. Indices 1..4 are
  // legal speculative explicit-MTS candidates only for Y.
  assign w_first_dual_active =
    (I_COMPONENT == PARA_LUMA) && I_MTS_PRECHECK_OK &&
    (I_MTS_CANDIDATE_IDX != 3'd0);
  assign w_context_error =
    !I_TU_START || (I_COMPONENT == 2'd3) ||
    (I_MTS_CANDIDATE_IDX > 3'd4) ||
    ((I_COMPONENT != PARA_LUMA) &&
     ((I_MTS_CANDIDATE_IDX != 3'd0) || I_MTS_PRECHECK_OK));

  // The parent TOP must use these VALID pulses only with the
  // common residual data and first-beat metadata. An input
  // beat is broadcast atomically to every active branch.
  assign w_input_fire = I_RESIDUAL_VALID && O_RESIDUAL_READY;
  assign w_first_fire = (r_current_state == ST_IDLE) &&
                        w_input_fire && !w_context_error;
  assign w_feed_error = I_TU_START ||
    (I_TU_ID != r_tu_id) ||
    (I_COMPONENT != r_component) ||
    (I_TU_WIDTH_SIZE != r_width_size) ||
    (I_TU_HEIGHT_SIZE != r_height_size) ||
    (I_QP_PRIME != r_qp_prime) ||
    (I_MTS_CANDIDATE_IDX != r_candidate_idx) ||
    (I_MTS_PRECHECK_OK != r_precheck_ok) ||
    (r_beats_accepted >= r_expected_beats);
  assign w_last_fire =
    ((r_current_state == ST_FEED) && w_input_fire &&
     !w_feed_error &&
     (r_beats_accepted ==
      (r_expected_beats - PARA_BEAT_COUNT_WD'(1))));

  assign w_required_empty =
    !I_FORK_TU_COMPLETE && I_DCT2_BUFFER_EMPTY && I_MTS_BUFFER_EMPTY &&
    !I_DCT2_ANALYZER_VALID && !I_MTS_ANALYZER_VALID;
  assign w_any_branch_error = I_FORK_ERROR || I_MTS_BUFFER_ERROR ||
    I_DCT2_BUFFER_ERROR || I_MTS_ANALYZER_ERROR ||
    I_DCT2_ANALYZER_ERROR;
  assign w_branch_error = I_FORK_ERROR || I_DCT2_BUFFER_ERROR ||
    I_DCT2_ANALYZER_ERROR ||
    (r_dual_active &&
     (I_MTS_BUFFER_ERROR || I_MTS_ANALYZER_ERROR));
  assign w_required_results =
    I_DCT2_BUFFER_FULL && I_DCT2_ANALYZER_VALID &&
    (!r_dual_active ||
     (I_MTS_BUFFER_FULL && I_MTS_ANALYZER_VALID));

  always_comb begin
    w_expected_mts_row = 2'd0;
    w_expected_mts_column = 2'd0;

    unique case (r_candidate_idx)
      3'd1: begin
        w_expected_mts_row    = 2'd1;
        w_expected_mts_column = 2'd1;
      end
      3'd2: begin
        w_expected_mts_row    = 2'd2;
        w_expected_mts_column = 2'd1;
      end
      3'd3: begin
        w_expected_mts_row    = 2'd1;
        w_expected_mts_column = 2'd2;
      end
      3'd4: begin
        w_expected_mts_row    = 2'd2;
        w_expected_mts_column = 2'd2;
      end
      default: begin
        w_expected_mts_row    = 2'd0;
        w_expected_mts_column = 2'd0;
      end
    endcase
  end

  // Compare stable descriptors only when their branch has
  // completed. The chosen data must match the input TU.
  assign w_result_mismatch =
    (I_DCT2_BUFFER_TU_ID != r_tu_id) ||
    (I_DCT2_BUFFER_WIDTH_SIZE != r_width_size) ||
    (I_DCT2_BUFFER_HEIGHT_SIZE != r_height_size) ||
    (I_DCT2_BUFFER_QP_PRIME != r_qp_prime) ||
    (I_DCT2_BUFFER_ROW_MODE != 2'd0) ||
    (I_DCT2_BUFFER_COLUMN_MODE != 2'd0) ||
    (I_DCT2_ANALYZER_TU_ID != r_tu_id) ||
    (r_dual_active && (
      (I_MTS_BUFFER_TU_ID != r_tu_id) ||
      (I_MTS_BUFFER_WIDTH_SIZE != r_width_size) ||
      (I_MTS_BUFFER_HEIGHT_SIZE != r_height_size) ||
      (I_MTS_BUFFER_QP_PRIME != r_qp_prime) ||
      (I_MTS_BUFFER_ROW_MODE != w_expected_mts_row) ||
      (I_MTS_BUFFER_COLUMN_MODE != w_expected_mts_column) ||
      (I_MTS_ANALYZER_TU_ID != r_tu_id)));

  // Branch selection uses exactly the coefficient conditions which
  // allow the decoder to read a nonzero mts_idx. If they fail, the
  // reconstructed coefficients MUST come from DCT-II, not from MTS.
  assign w_choose_mts = r_dual_active && r_precheck_ok &&
                        (r_component == PARA_LUMA) &&
                        !I_MTS_DC_ONLY && I_MTS_ZERO_OUT_OK &&
                        I_MTS_ANY_NONZERO;
  assign w_selected_dc_only = w_choose_mts ? I_MTS_DC_ONLY :
                                              I_DCT2_DC_ONLY;
  assign w_selected_zero_out_ok = w_choose_mts ? I_MTS_ZERO_OUT_OK :
                                                  I_DCT2_ZERO_OUT_OK;
  assign w_selected_any_nonzero = w_choose_mts ? I_MTS_ANY_NONZERO :
                                                  I_DCT2_ANY_NONZERO;
  // This is a candidate presence indication for the scheduler, not
  // a replacement for the decoder-visible syntax-tree gating. It
  // intentionally may be HIGH when selected mts_idx is zero: an
  // explicitly signalled DCT-II is distinct from an inferred DCT-II.
  assign w_selected_mts_syntax_eligible =
    r_precheck_ok && (r_component == PARA_LUMA) &&
    !w_selected_dc_only && w_selected_zero_out_ok &&
    w_selected_any_nonzero;

  assign w_selected_read_done = r_selected_branch ?
    I_MTS_BUFFER_READ_DONE : I_DCT2_BUFFER_READ_DONE;
  assign w_unselected_read_done = r_selected_branch ?
    I_DCT2_BUFFER_READ_DONE : I_MTS_BUFFER_READ_DONE;
  assign w_all_released = I_MTS_BUFFER_EMPTY && I_DCT2_BUFFER_EMPTY &&
                          !I_MTS_ANALYZER_VALID &&
                          !I_DCT2_ANALYZER_VALID;

  // Buffers may retire before the fork drains its two independent
  // output registers. Treat completion as a level until release.
  assign w_tu_complete = w_all_released && I_FORK_TU_COMPLETE &&
                         !w_branch_error && !I_ABORT;

  // Process 1: Current-state register.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Next-state logic with explicit abort/error
  // priorities. An external ABORT must flush the full TOP.
  always_comb begin
    w_next_state = r_current_state;

    unique case (r_current_state)
      ST_IDLE: begin
        if (!w_required_empty || w_any_branch_error)
          w_next_state = ST_ERROR;
        else if (I_RESIDUAL_VALID && w_context_error)
          w_next_state = ST_ERROR;
        else if (w_first_fire)
          w_next_state = ST_FEED;
      end

      ST_FEED: begin
        if (w_branch_error)
          w_next_state = ST_ERROR;
        else if (w_input_fire && w_feed_error)
          w_next_state = ST_ERROR;
        else if (w_last_fire)
          w_next_state = ST_WAIT_RESULTS;
      end

      ST_WAIT_RESULTS: begin
        if (w_branch_error)
          w_next_state = ST_ERROR;
        else if (w_required_results) begin
          if (w_result_mismatch)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_DECIDE;
        end
      end

      ST_DECIDE: begin
        if (w_branch_error || !w_required_results ||
            w_result_mismatch)
          w_next_state = ST_ERROR;
        else
          w_next_state = ST_DECISION_WAIT;
      end

      ST_DECISION_WAIT: begin
        if (w_branch_error)
          w_next_state = ST_ERROR;
        else if (I_DECISION_READY)
          w_next_state = ST_DISPATCH;
      end

      ST_DISPATCH: begin
        if (w_branch_error)
          w_next_state = ST_ERROR;
        else
          w_next_state = ST_OUTPUT;
      end

      ST_OUTPUT: begin
        if (w_branch_error || w_unselected_read_done)
          w_next_state = ST_ERROR;
        else if (w_selected_read_done)
          w_next_state = ST_RELEASE;
      end

      ST_RELEASE: begin
        if (w_branch_error)
          w_next_state = ST_ERROR;
        else if (w_tu_complete)
          w_next_state = ST_IDLE;
      end

      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end

      default: begin
        w_next_state = ST_ERROR;
      end
    endcase
  end

  // Process 3: FSM output decode. A branch receives VALID
  // only when the common input is accepted by all enabled
  // branches, avoiding duplicate beats under backpressure.
  always_comb begin
    O_RESIDUAL_READY         = 1'b0;
    O_MTS_INPUT_VALID        = 1'b0;
    O_DCT2_INPUT_VALID       = 1'b0;
    O_INPUT_FIRST            = 1'b0;
    O_INPUT_LAST             = 1'b0;
    // This status identifies a transaction that launched its
    // MTS candidate; it remains asserted during collection.
    O_MTS_BRANCH_ACTIVE      = r_dual_active &&
      (r_current_state != ST_IDLE) &&
      (r_current_state != ST_ERROR);
    O_MTS_ANALYZER_READY     = 1'b0;
    O_DCT2_ANALYZER_READY    = 1'b0;
    O_MTS_READ_START         = 1'b0;
    O_DCT2_READ_START        = 1'b0;
    O_MTS_DISCARD            = 1'b0;
    O_DCT2_DISCARD           = 1'b0;
    O_DECISION_VALID         = 1'b0;
    O_SELECTED_OUTPUT_ENABLE = 1'b0;
    O_TU_DONE               = 1'b0;
    O_FORK_RELEASE          = 1'b0;
    O_BUSY                  = 1'b1;
    O_ERROR                 = 1'b0;

    unique case (r_current_state)
      ST_IDLE: begin
        O_BUSY = 1'b0;
        if (w_required_empty && !w_any_branch_error && !I_ABORT) begin
          O_RESIDUAL_READY = I_DCT2_INPUT_READY &&
            (!w_first_dual_active || I_MTS_INPUT_READY);
          O_MTS_BRANCH_ACTIVE = w_first_dual_active;
          // Primary Transform's input READY is gated by TU_START.
          // Therefore FIRST must NOT depend on input_fire/READY,
          // or the ready/start feedback loop prevents any launch.
          O_INPUT_FIRST = I_TU_START && !w_context_error;
          O_DCT2_INPUT_VALID = w_first_fire;
          O_MTS_INPUT_VALID = w_first_fire && w_first_dual_active;
        end
      end

      ST_FEED: begin
        if (!I_ABORT && !w_branch_error) begin
          O_RESIDUAL_READY = I_DCT2_INPUT_READY &&
            (!r_dual_active || I_MTS_INPUT_READY);
          O_MTS_BRANCH_ACTIVE = r_dual_active;
          O_DCT2_INPUT_VALID = w_input_fire && !w_feed_error;
          O_MTS_INPUT_VALID = w_input_fire && !w_feed_error &&
                              r_dual_active;
          O_INPUT_LAST = w_last_fire;
        end
      end

      ST_WAIT_RESULTS: begin
      end

      ST_DECIDE: begin
        if (!w_branch_error && w_required_results &&
            !w_result_mismatch && !I_ABORT) begin
          O_DCT2_ANALYZER_READY = 1'b1;
          O_MTS_ANALYZER_READY = r_dual_active;
        end
      end

      ST_DECISION_WAIT: begin
        O_DECISION_VALID = !I_ABORT && !w_branch_error;
      end

      ST_DISPATCH: begin
        if (!I_ABORT && !w_branch_error) begin
          O_MTS_READ_START = r_selected_branch;
          O_DCT2_READ_START = !r_selected_branch;
          O_MTS_DISCARD = r_dual_active && !r_selected_branch;
          O_DCT2_DISCARD = r_selected_branch;
        end
      end

      ST_OUTPUT: begin
        O_SELECTED_OUTPUT_ENABLE = !I_ABORT && !w_branch_error;
      end

      ST_RELEASE: begin
        O_TU_DONE      = w_tu_complete;
        O_FORK_RELEASE = w_tu_complete;
      end

      ST_ERROR: begin
        O_ERROR = 1'b1;
      end

      default: begin
        O_ERROR = 1'b1;
      end
    endcase
  end

  // The buffers and analyzers accept this synchronous abort.
  // The enclosing TOP must also flush the transform pipelines.
  assign O_BRANCH_ABORT = I_ABORT;

  // Capture the input TU context and accepted beat count.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tu_id         <= '0;
      r_component     <= '0;
      r_width_size    <= '0;
      r_height_size   <= '0;
      r_qp_prime      <= '0;
      r_candidate_idx <= '0;
      r_precheck_ok   <= 1'b0;
      r_dual_active   <= 1'b0;
      r_expected_beats <= '0;
      r_beats_accepted <= '0;
    end
    else if (I_ABORT) begin
      r_dual_active   <= 1'b0;
      r_expected_beats <= '0;
      r_beats_accepted <= '0;
    end
    else if (w_first_fire) begin
      r_tu_id          <= I_TU_ID;
      r_component      <= I_COMPONENT;
      r_width_size     <= I_TU_WIDTH_SIZE;
      r_height_size    <= I_TU_HEIGHT_SIZE;
      r_qp_prime       <= I_QP_PRIME;
      r_candidate_idx  <= I_MTS_CANDIDATE_IDX;
      r_precheck_ok    <= I_MTS_PRECHECK_OK;
      r_dual_active    <= w_first_dual_active;
      r_expected_beats <= w_first_expected_beats;
      r_beats_accepted <= PARA_BEAT_COUNT_WD'(1);
    end
    else if (w_last_fire) begin
      r_beats_accepted <= r_beats_accepted +
                          PARA_BEAT_COUNT_WD'(1);
    end
    else if ((r_current_state == ST_FEED) && w_input_fire &&
             !w_feed_error) begin
      r_beats_accepted <= r_beats_accepted +
                          PARA_BEAT_COUNT_WD'(1);
    end
  end

  // Register selected-branch metadata before exposing a
  // ready/valid decision and enabling coefficient replay.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_selected_branch      <= PARA_DCT2;
      r_selected_idx         <= 3'd0;
      r_syntax_present       <= 1'b0;
      r_selected_row_mode    <= '0;
      r_selected_column_mode <= '0;
      r_selected_dc_only     <= 1'b1;
      r_selected_zero_out_ok <= 1'b1;
      r_selected_any_nonzero <= 1'b0;
    end
    else if (I_ABORT) begin
      r_selected_branch      <= PARA_DCT2;
      r_selected_idx         <= 3'd0;
      r_syntax_present       <= 1'b0;
      r_selected_row_mode    <= '0;
      r_selected_column_mode <= '0;
      r_selected_dc_only     <= 1'b1;
      r_selected_zero_out_ok <= 1'b1;
      r_selected_any_nonzero <= 1'b0;
    end
    else if ((r_current_state == ST_DECIDE) &&
             !w_branch_error && w_required_results &&
             !w_result_mismatch) begin
      r_selected_branch      <= w_choose_mts ? PARA_MTS : PARA_DCT2;
      r_selected_idx         <= w_choose_mts ? r_candidate_idx : 3'd0;
      r_syntax_present       <= w_selected_mts_syntax_eligible;
      r_selected_row_mode    <= w_choose_mts ?
                                w_expected_mts_row : 2'd0;
      r_selected_column_mode <= w_choose_mts ?
                                w_expected_mts_column : 2'd0;
      r_selected_dc_only     <= w_selected_dc_only;
      r_selected_zero_out_ok <= w_selected_zero_out_ok;
      r_selected_any_nonzero <= w_selected_any_nonzero;
    end
  end

  assign O_SELECTED_BRANCH      = r_selected_branch;
  assign O_SELECTED_MTS_IDX     = r_selected_idx;
  assign O_MTS_SYNTAX_PRESENT   = r_syntax_present;
  assign O_SELECTED_TU_ID       = r_tu_id;
  assign O_SELECTED_COMPONENT   = r_component;
  assign O_SELECTED_WIDTH_SIZE  = r_width_size;
  assign O_SELECTED_HEIGHT_SIZE = r_height_size;
  assign O_SELECTED_QP_PRIME    = r_qp_prime;
  assign O_SELECTED_ROW_MODE    = r_selected_row_mode;
  assign O_SELECTED_COLUMN_MODE = r_selected_column_mode;
  assign O_SELECTED_DC_ONLY     = r_selected_dc_only;
  assign O_SELECTED_ZERO_OUT_OK = r_selected_zero_out_ok;
  assign O_SELECTED_ANY_NONZERO = r_selected_any_nonzero;
endmodule: TQ_DUAL_TRANSFORM_CONTROLLER
