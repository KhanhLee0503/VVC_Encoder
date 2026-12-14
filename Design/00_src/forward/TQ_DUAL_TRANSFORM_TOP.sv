//-----------------------------------------------------------
// Description: Top-level integration for two speculative 2D
// transform and quantization branches (MTS and DCT-II).
// The primary transform cores and quantizers are unchanged.
// The controller sends each accepted residual beat to both
// enabled branches; each quantized TU is buffered and analyzed.
// The selected buffer is replayed once into an elastic fork,
// which independently serves inverse T/Q and a persistent
// coefficient store. TU_DONE waits for both consumers to drain.
// A one-cycle ABORT must be provided for full transaction
// flush; the flush must also cancel partial downstream TUs.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_DUAL_TRANSFORM_TOP #(
  parameter PARA_DATA_WD  = 16,
  parameter PARA_TU_ID_WD = 16
)(
  input                                     I_CLK,
  input                                     I_RESETN,
  input                                     I_ABORT,

  // Input residual TU stream. Geometry is in 4/8/16/32 codes.
  input  [4*PARA_DATA_WD-1:0]              I_DATA,
  input                                     I_DATA_VALID,
  output logic                              O_DATA_READY,
  input                                     I_TU_START,
  input  [PARA_TU_ID_WD-1:0]               I_TU_ID,
  input  [1:0]                              I_COMPONENT,
  input  [1:0]                              I_TU_WIDTH_SIZE,
  input  [1:0]                              I_TU_HEIGHT_SIZE,
  input  [6:0]                              I_QP_PRIME,
  input                                     I_IS_IRAP,
  input  [2:0]                              I_MTS_CANDIDATE_IDX,
  input                                     I_MTS_PRECHECK_OK,

  // Descriptor must be accepted before coefficients are replayed.
  output logic                              O_DECISION_VALID,
  input                                     I_DECISION_READY,
  output logic                              O_SELECTED_BRANCH,
  output logic [2:0]                        O_SELECTED_MTS_IDX,
  output logic                              O_MTS_SYNTAX_PRESENT,
  output logic [PARA_TU_ID_WD-1:0]          O_SELECTED_TU_ID,
  output logic [1:0]                        O_SELECTED_COMPONENT,
  output logic [1:0]                        O_SELECTED_WIDTH_SIZE,
  output logic [1:0]                        O_SELECTED_HEIGHT_SIZE,
  output logic [6:0]                        O_SELECTED_QP_PRIME,
  output logic [1:0]                        O_SELECTED_ROW_MODE,
  output logic [1:0]                        O_SELECTED_COLUMN_MODE,
  output logic                              O_SELECTED_DC_ONLY,
  output logic                              O_SELECTED_ZERO_OUT_OK,
  output logic                              O_SELECTED_ANY_NONZERO,

  // Independent output stream to inverse quantization.
  output logic [4*PARA_DATA_WD-1:0]         O_INV_DATA,
  output logic                              O_INV_DATA_VALID,
  input                                     I_INV_DATA_READY,
  output logic                              O_INV_DATA_LAST,
  output logic                              O_INV_TU_START,
  output logic                              O_INV_TU_LAST,
  output logic [PARA_TU_ID_WD-1:0]          O_INV_TU_ID,
  output logic [1:0]                        O_INV_TU_WIDTH_SIZE,
  output logic [1:0]                        O_INV_TU_HEIGHT_SIZE,
  output logic [1:0]                        O_INV_ROW_TRANSFORM_MODE,
  output logic [1:0]                        O_INV_COLUMN_TRANSFORM_MODE,
  output logic [6:0]                        O_INV_QP_PRIME,
  output logic                              O_INV_IS_IRAP,
  output logic                              O_INV_CLIPPED_ANY,

  // Independent output stream to persistent CABAC coefficient store.
  output logic [4*PARA_DATA_WD-1:0]         O_STORE_DATA,
  output logic                              O_STORE_DATA_VALID,
  input                                     I_STORE_DATA_READY,
  output logic                              O_STORE_DATA_LAST,
  output logic                              O_STORE_TU_START,
  output logic                              O_STORE_TU_LAST,
  output logic [PARA_TU_ID_WD-1:0]          O_STORE_TU_ID,
  output logic [1:0]                        O_STORE_TU_WIDTH_SIZE,
  output logic [1:0]                        O_STORE_TU_HEIGHT_SIZE,
  output logic [1:0]                        O_STORE_ROW_TRANSFORM_MODE,
  output logic [1:0]                        O_STORE_COLUMN_TRANSFORM_MODE,
  output logic [6:0]                        O_STORE_QP_PRIME,
  output logic                              O_STORE_IS_IRAP,
  output logic                              O_STORE_CLIPPED_ANY,

  output logic                              O_TU_DONE,
  output logic                              O_BUSY,
  output logic                              O_ERROR,
  output logic                              O_FORK_TU_COMPLETE,
  output logic                              O_FORK_EMPTY,
  output logic [1:0]                        O_TRANSFORM_OVERFLOW
);
  // Branch index: 0=MTS, 1=DCT-II.
  localparam PARA_MTS  = 0;
  localparam PARA_DCT2 = 1;
  localparam PARA_STREAM_WD = 4 * PARA_DATA_WD;

  logic [1:0]                              w_transform_in_ready;
  logic [1:0]                              w_transform_in_valid;
  logic                                    w_input_first;
  logic                                    w_input_last;
  logic                                    w_mts_branch_active;
  logic                                    w_selected_output_enable;
  logic                                    w_branch_abort;
  logic                                    w_fork_release;
  logic                                    w_fork_complete;
  logic                                    w_fork_empty;
  logic                                    w_fork_error;
  logic                                    w_controller_error;
  logic                                    w_pipeline_resetn;
  logic                                    w_input_fire;
  logic [1:0]                              w_mts_row_mode;
  logic [1:0]                              w_mts_column_mode;
  logic [1:0]                              r_mts_row_mode;
  logic [1:0]                              r_mts_column_mode;
  logic                                    r_tu_context_active;
  logic [6:0]                              r_qp_prime;
  logic                                    r_is_irap;
  logic [1:0]                              w_current_row_mode;
  logic [1:0]                              w_current_column_mode;

  logic [1:0]                              w_branch_buffer_empty;
  logic [1:0]                              w_branch_buffer_full;
  logic [1:0]                              w_branch_buffer_error;
  logic [1:0]                              w_branch_buffer_read_done;
  logic [1:0]                              w_branch_buffer_write_accept;
  logic [1:0]                              w_branch_read_start;
  logic [1:0]                              w_branch_discard;
  logic [1:0]                              w_analyzer_valid;
  logic [1:0]                              w_analyzer_ready;
  logic [1:0]                              w_analyzer_error;
  logic [1:0]                              w_dc_only;
  logic [1:0]                              w_zero_out_ok;
  logic [1:0]                              w_any_nonzero;
  logic [PARA_TU_ID_WD-1:0]                w_analyzer_id [0:1];

  logic [PARA_STREAM_WD-1:0]               w_transform_data [0:1];
  logic [1:0]                              w_transform_valid;
  logic [1:0]                              w_transform_ready;
  logic [1:0]                              w_transform_data_last;
  logic [1:0]                              w_transform_tu_start;
  logic [1:0]                              w_transform_tu_last;
  logic [1:0]                              w_transform_width [0:1];
  logic [1:0]                              w_transform_height [0:1];
  logic [1:0]                              w_transform_row [0:1];
  logic [1:0]                              w_transform_column [0:1];
  logic [PARA_TU_ID_WD-1:0]                w_transform_id [0:1];
  logic [1:0]                              w_transform_row_overflow;
  logic [1:0]                              w_transform_column_overflow;

  logic [PARA_STREAM_WD-1:0]               w_quant_data [0:1];
  logic [1:0]                              w_quant_valid;
  logic [1:0]                              w_quant_ready;
  logic [1:0]                              w_quant_data_last;
  logic [1:0]                              w_quant_tu_start;
  logic [1:0]                              w_quant_tu_last;
  logic [1:0]                              w_quant_width [0:1];
  logic [1:0]                              w_quant_height [0:1];
  logic [1:0]                              w_quant_row [0:1];
  logic [1:0]                              w_quant_column [0:1];
  logic [PARA_TU_ID_WD-1:0]                w_quant_id [0:1];
  logic [6:0]                              w_quant_qp [0:1];
  logic [1:0]                              w_quant_irap;
  logic [3:0]                              w_quant_clipped [0:1];

  logic [PARA_STREAM_WD-1:0]               w_buffer_data [0:1];
  logic [1:0]                              w_buffer_valid;
  logic [1:0]                              w_buffer_ready;
  logic [1:0]                              w_buffer_data_last;
  logic [1:0]                              w_buffer_tu_start;
  logic [1:0]                              w_buffer_tu_last;
  logic [1:0]                              w_buffer_width [0:1];
  logic [1:0]                              w_buffer_height [0:1];
  logic [1:0]                              w_buffer_row [0:1];
  logic [1:0]                              w_buffer_column [0:1];
  logic [PARA_TU_ID_WD-1:0]                w_buffer_id [0:1];
  logic [6:0]                              w_buffer_qp [0:1];
  logic [1:0]                              w_buffer_irap;
  logic [1:0]                              w_buffer_clipped_any;

  logic [PARA_STREAM_WD-1:0]               w_selected_data;
  logic                                    w_selected_valid;
  logic                                    w_selected_ready;
  logic                                    w_selected_data_last;
  logic                                    w_selected_tu_start;
  logic                                    w_selected_tu_last;
  logic [PARA_TU_ID_WD-1:0]                w_selected_id;
  logic [1:0]                              w_selected_width;
  logic [1:0]                              w_selected_height;
  logic [1:0]                              w_selected_row;
  logic [1:0]                              w_selected_column;
  logic [6:0]                              w_selected_qp;
  logic                                    w_selected_irap;
  logic                                    w_selected_clipped;

  // Abort must flush BOTH transforms and quantizers, not only
  // the buffers. The source I_ABORT shall be a synchronous
  // transaction-cancel signal; use an appropriately synchronized
  // reset in hardware if I_ABORT originates from another domain.
  assign w_pipeline_resetn = I_RESETN && !I_ABORT;
  assign w_input_fire = I_DATA_VALID && O_DATA_READY;

  always_comb begin
    w_mts_row_mode = 2'd0;
    w_mts_column_mode = 2'd0;
    unique case (I_MTS_CANDIDATE_IDX)
      3'd1: begin w_mts_row_mode = 2'd1; w_mts_column_mode = 2'd1; end
      3'd2: begin w_mts_row_mode = 2'd2; w_mts_column_mode = 2'd1; end
      3'd3: begin w_mts_row_mode = 2'd1; w_mts_column_mode = 2'd2; end
      3'd4: begin w_mts_row_mode = 2'd2; w_mts_column_mode = 2'd2; end
      default: begin w_mts_row_mode = 2'd0; w_mts_column_mode = 2'd0; end
    endcase
  end

  // Do NOT select between live and registered modes using
  // O_INPUT_FIRST: that is a fire event computed from transform
  // READY and can create a combinational ready/mode/ready loop.
  // This explicit state bit is independent of READY.
  assign w_current_row_mode = r_tu_context_active ?
    r_mts_row_mode : w_mts_row_mode;
  assign w_current_column_mode = r_tu_context_active ?
    r_mts_column_mode : w_mts_column_mode;

  // Capture the transaction-wide quantization configuration
  // at the first accepted residual beat. The quantizers run
  // after the input phase, so live input QP must NOT be used.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tu_context_active <= 1'b0;
      r_qp_prime       <= '0;
      r_is_irap        <= 1'b0;
      r_mts_row_mode   <= '0;
      r_mts_column_mode <= '0;
    end
    else if (I_ABORT) begin
      r_tu_context_active <= 1'b0;
      r_qp_prime       <= '0;
      r_is_irap        <= 1'b0;
      r_mts_row_mode   <= '0;
      r_mts_column_mode <= '0;
    end
    else if (O_TU_DONE) begin
      r_tu_context_active <= 1'b0;
    end
    else if (w_input_first && w_input_fire) begin
      r_tu_context_active <= 1'b1;
      r_qp_prime       <= I_QP_PRIME;
      r_is_irap        <= I_IS_IRAP;
      r_mts_row_mode   <= w_mts_row_mode;
      r_mts_column_mode <= w_mts_column_mode;
    end
  end

  TQ_DUAL_TRANSFORM_CONTROLLER #(
    .PARA_TU_ID_WD(PARA_TU_ID_WD)
  ) u_dual_controller (
    .I_CLK                         (I_CLK),
    .I_RESETN                      (I_RESETN),
    .I_ABORT                       (I_ABORT),
    .I_RESIDUAL_VALID              (I_DATA_VALID),
    .O_RESIDUAL_READY              (O_DATA_READY),
    .I_TU_START                    (I_TU_START),
    .I_TU_ID                       (I_TU_ID),
    .I_COMPONENT                   (I_COMPONENT),
    .I_TU_WIDTH_SIZE               (I_TU_WIDTH_SIZE),
    .I_TU_HEIGHT_SIZE              (I_TU_HEIGHT_SIZE),
    .I_QP_PRIME                    (I_QP_PRIME),
    .I_MTS_CANDIDATE_IDX           (I_MTS_CANDIDATE_IDX),
    .I_MTS_PRECHECK_OK             (I_MTS_PRECHECK_OK),
    .I_MTS_INPUT_READY             (w_transform_in_ready[PARA_MTS]),
    .I_DCT2_INPUT_READY            (w_transform_in_ready[PARA_DCT2]),
    .O_MTS_INPUT_VALID             (w_transform_in_valid[PARA_MTS]),
    .O_DCT2_INPUT_VALID            (w_transform_in_valid[PARA_DCT2]),
    .O_INPUT_FIRST                 (w_input_first),
    .O_INPUT_LAST                  (w_input_last),
    .O_MTS_BRANCH_ACTIVE           (w_mts_branch_active),
    .I_MTS_BUFFER_EMPTY            (w_branch_buffer_empty[PARA_MTS]),
    .I_MTS_BUFFER_FULL             (w_branch_buffer_full[PARA_MTS]),
    .I_MTS_BUFFER_READ_DONE        (w_branch_buffer_read_done[PARA_MTS]),
    .I_MTS_BUFFER_ERROR            (w_branch_buffer_error[PARA_MTS]),
    .I_MTS_BUFFER_TU_ID            (w_buffer_id[PARA_MTS]),
    .I_MTS_BUFFER_WIDTH_SIZE       (w_buffer_width[PARA_MTS]),
    .I_MTS_BUFFER_HEIGHT_SIZE      (w_buffer_height[PARA_MTS]),
    .I_MTS_BUFFER_ROW_MODE         (w_buffer_row[PARA_MTS]),
    .I_MTS_BUFFER_COLUMN_MODE      (w_buffer_column[PARA_MTS]),
    .I_MTS_BUFFER_QP_PRIME         (w_buffer_qp[PARA_MTS]),
    .I_DCT2_BUFFER_EMPTY           (w_branch_buffer_empty[PARA_DCT2]),
    .I_DCT2_BUFFER_FULL            (w_branch_buffer_full[PARA_DCT2]),
    .I_DCT2_BUFFER_READ_DONE       (w_branch_buffer_read_done[PARA_DCT2]),
    .I_DCT2_BUFFER_ERROR           (w_branch_buffer_error[PARA_DCT2]),
    .I_DCT2_BUFFER_TU_ID           (w_buffer_id[PARA_DCT2]),
    .I_DCT2_BUFFER_WIDTH_SIZE      (w_buffer_width[PARA_DCT2]),
    .I_DCT2_BUFFER_HEIGHT_SIZE     (w_buffer_height[PARA_DCT2]),
    .I_DCT2_BUFFER_ROW_MODE        (w_buffer_row[PARA_DCT2]),
    .I_DCT2_BUFFER_COLUMN_MODE     (w_buffer_column[PARA_DCT2]),
    .I_DCT2_BUFFER_QP_PRIME        (w_buffer_qp[PARA_DCT2]),
    .I_MTS_ANALYZER_VALID          (w_analyzer_valid[PARA_MTS]),
    .I_MTS_ANALYZER_TU_ID          (w_analyzer_id[PARA_MTS]),
    .I_MTS_DC_ONLY                 (w_dc_only[PARA_MTS]),
    .I_MTS_ZERO_OUT_OK             (w_zero_out_ok[PARA_MTS]),
    .I_MTS_ANY_NONZERO             (w_any_nonzero[PARA_MTS]),
    .I_MTS_ANALYZER_ERROR          (w_analyzer_error[PARA_MTS]),
    .O_MTS_ANALYZER_READY          (w_analyzer_ready[PARA_MTS]),
    .I_DCT2_ANALYZER_VALID         (w_analyzer_valid[PARA_DCT2]),
    .I_DCT2_ANALYZER_TU_ID         (w_analyzer_id[PARA_DCT2]),
    .I_DCT2_DC_ONLY                (w_dc_only[PARA_DCT2]),
    .I_DCT2_ZERO_OUT_OK            (w_zero_out_ok[PARA_DCT2]),
    .I_DCT2_ANY_NONZERO            (w_any_nonzero[PARA_DCT2]),
    .I_DCT2_ANALYZER_ERROR         (w_analyzer_error[PARA_DCT2]),
    .O_DCT2_ANALYZER_READY         (w_analyzer_ready[PARA_DCT2]),
    .O_MTS_READ_START              (w_branch_read_start[PARA_MTS]),
    .O_DCT2_READ_START             (w_branch_read_start[PARA_DCT2]),
    .O_MTS_DISCARD                 (w_branch_discard[PARA_MTS]),
    .O_DCT2_DISCARD                (w_branch_discard[PARA_DCT2]),
    .O_BRANCH_ABORT                (w_branch_abort),
    .O_DECISION_VALID              (O_DECISION_VALID),
    .I_DECISION_READY              (I_DECISION_READY),
    .O_SELECTED_BRANCH             (O_SELECTED_BRANCH),
    .O_SELECTED_MTS_IDX            (O_SELECTED_MTS_IDX),
    .O_MTS_SYNTAX_PRESENT          (O_MTS_SYNTAX_PRESENT),
    .O_SELECTED_TU_ID              (O_SELECTED_TU_ID),
    .O_SELECTED_COMPONENT          (O_SELECTED_COMPONENT),
    .O_SELECTED_WIDTH_SIZE         (O_SELECTED_WIDTH_SIZE),
    .O_SELECTED_HEIGHT_SIZE        (O_SELECTED_HEIGHT_SIZE),
    .O_SELECTED_QP_PRIME           (O_SELECTED_QP_PRIME),
    .O_SELECTED_ROW_MODE           (O_SELECTED_ROW_MODE),
    .O_SELECTED_COLUMN_MODE        (O_SELECTED_COLUMN_MODE),
    .O_SELECTED_DC_ONLY            (O_SELECTED_DC_ONLY),
    .O_SELECTED_ZERO_OUT_OK        (O_SELECTED_ZERO_OUT_OK),
    .O_SELECTED_ANY_NONZERO        (O_SELECTED_ANY_NONZERO),
    .O_SELECTED_OUTPUT_ENABLE      (w_selected_output_enable),
    .I_FORK_TU_COMPLETE            (w_fork_complete),
    .I_FORK_ERROR                  (w_fork_error),
    .O_FORK_RELEASE                (w_fork_release),
    .O_TU_DONE                     (O_TU_DONE),
    .O_BUSY                        (O_BUSY),
    .O_ERROR                       (w_controller_error)
  );

  // The transform cores have their own row/column selectors;
  // the DCT-II branch uses mode zero in both dimensions.
  for (genvar branch = 0; branch < 2; branch++) begin: gen_branch
    localparam bit IS_MTS_BRANCH = (branch == PARA_MTS);
    logic [1:0] w_row_mode;
    logic [1:0] w_column_mode;
    logic [3:0] w_transform_column_clip;
    logic [1:0] w_buffer_state0;
    logic [1:0] w_buffer_state1;
    logic       w_unused_write_done;
    logic       w_unused_read_done;

    assign w_row_mode = IS_MTS_BRANCH ? w_current_row_mode : 2'd0;
    assign w_column_mode = IS_MTS_BRANCH ? w_current_column_mode : 2'd0;
    assign O_TRANSFORM_OVERFLOW[branch] =
      w_transform_row_overflow[branch] ||
      w_transform_column_overflow[branch];

    TQ_PRIMARY_TRANSFORM_TOP #(
      .PARA_DATA_WD (PARA_DATA_WD),
      .PARA_TU_ID_WD(PARA_TU_ID_WD)
    ) u_primary_transform (
      .I_CLK                    (I_CLK),
      .I_RESETN                 (w_pipeline_resetn),
      .I_DATA                   (I_DATA),
      .I_DATA_VALID             (w_transform_in_valid[branch]),
      .I_DATA_READY             (w_transform_in_ready[branch]),
      .I_TU_START               (w_input_first),
      .I_TU_WIDTH_SIZE          (I_TU_WIDTH_SIZE),
      .I_TU_HEIGHT_SIZE         (I_TU_HEIGHT_SIZE),
      .I_ROW_TRANSFORM_MODE     (w_row_mode),
      .I_COLUMN_TRANSFORM_MODE  (w_column_mode),
      .I_TU_ID                  (I_TU_ID),
      .O_DATA                   (w_transform_data[branch]),
      .O_DATA_VALID             (w_transform_valid[branch]),
      .O_DATA_READY             (w_transform_ready[branch]),
      .O_DATA_LAST              (w_transform_data_last[branch]),
      .O_TU_START               (w_transform_tu_start[branch]),
      .O_TU_LAST                (w_transform_tu_last[branch]),
      .O_TU_WIDTH_SIZE          (w_transform_width[branch]),
      .O_TU_HEIGHT_SIZE         (w_transform_height[branch]),
      .O_ROW_TRANSFORM_MODE     (w_transform_row[branch]),
      .O_COLUMN_TRANSFORM_MODE  (w_transform_column[branch]),
      .O_TU_ID                  (w_transform_id[branch]),
      .O_COLUMN_OVERFLOW        (w_transform_column_clip),
      .O_ROW_OVERFLOW_STICKY    (w_transform_row_overflow[branch]),
      .O_COLUMN_OVERFLOW_STICKY (w_transform_column_overflow[branch]),
      .O_BUFFER_0_STATE         (w_buffer_state0),
      .O_BUFFER_1_STATE         (w_buffer_state1)
    );

    TQ_QUANTIZATION_ENGINE #(
      .PARA_DATA_WD (PARA_DATA_WD),
      .PARA_TU_ID_WD(PARA_TU_ID_WD)
    ) u_quant (
      .I_CLK                    (I_CLK),
      .I_RESETN                 (w_pipeline_resetn),
      .I_DATA                   (w_transform_data[branch]),
      .I_DATA_VALID             (w_transform_valid[branch]),
      .I_DATA_READY             (w_transform_ready[branch]),
      .I_DATA_LAST              (w_transform_data_last[branch]),
      .I_TU_START               (w_transform_tu_start[branch]),
      .I_TU_LAST                (w_transform_tu_last[branch]),
      .I_TU_WIDTH_SIZE          (w_transform_width[branch]),
      .I_TU_HEIGHT_SIZE         (w_transform_height[branch]),
      .I_ROW_TRANSFORM_MODE     (w_transform_row[branch]),
      .I_COLUMN_TRANSFORM_MODE  (w_transform_column[branch]),
      .I_TU_ID                  (w_transform_id[branch]),
      .I_QP_PRIME               (r_qp_prime),
      .I_IS_IRAP                (r_is_irap),
      .O_DATA                   (w_quant_data[branch]),
      .O_DATA_VALID             (w_quant_valid[branch]),
      .O_DATA_READY             (w_quant_ready[branch]),
      .O_DATA_LAST              (w_quant_data_last[branch]),
      .O_TU_START               (w_quant_tu_start[branch]),
      .O_TU_LAST                (w_quant_tu_last[branch]),
      .O_TU_WIDTH_SIZE          (w_quant_width[branch]),
      .O_TU_HEIGHT_SIZE         (w_quant_height[branch]),
      .O_ROW_TRANSFORM_MODE     (w_quant_row[branch]),
      .O_COLUMN_TRANSFORM_MODE  (w_quant_column[branch]),
      .O_TU_ID                  (w_quant_id[branch]),
      .O_QP_PRIME               (w_quant_qp[branch]),
      .O_IS_IRAP                (w_quant_irap[branch]),
      .O_CLIPPED                (w_quant_clipped[branch])
    );

    TQ_COEFF_BRANCH_BUFFER #(
      .PARA_DATA_WD (PARA_DATA_WD),
      .PARA_TU_ID_WD(PARA_TU_ID_WD)
    ) u_coeff_buffer (
      .I_CLK                    (I_CLK),
      .I_RESETN                 (I_RESETN),
      .I_DATA                   (w_quant_data[branch]),
      .I_DATA_VALID             (w_quant_valid[branch]),
      .O_DATA_READY             (w_quant_ready[branch]),
      .I_DATA_LAST              (w_quant_data_last[branch]),
      .I_TU_START               (w_quant_tu_start[branch]),
      .I_TU_LAST                (w_quant_tu_last[branch]),
      .I_TU_WIDTH_SIZE          (w_quant_width[branch]),
      .I_TU_HEIGHT_SIZE         (w_quant_height[branch]),
      .I_ROW_TRANSFORM_MODE     (w_quant_row[branch]),
      .I_COLUMN_TRANSFORM_MODE  (w_quant_column[branch]),
      .I_TU_ID                  (w_quant_id[branch]),
      .I_QP_PRIME               (w_quant_qp[branch]),
      .I_IS_IRAP                (w_quant_irap[branch]),
      .I_CLIPPED                (w_quant_clipped[branch]),
      .I_READ_START             (w_branch_read_start[branch]),
      .I_DISCARD                (w_branch_discard[branch]),
      .I_ABORT                  (w_branch_abort),
      .O_BUFFER_EMPTY           (w_branch_buffer_empty[branch]),
      .O_BUFFER_FULL            (w_branch_buffer_full[branch]),
      .O_WRITE_ACCEPT           (w_branch_buffer_write_accept[branch]),
      .O_WRITE_DONE             (w_unused_write_done),
      .O_READ_DONE              (w_branch_buffer_read_done[branch]),
      .O_ERROR                  (w_branch_buffer_error[branch]),
      .O_DATA                   (w_buffer_data[branch]),
      .O_DATA_VALID             (w_buffer_valid[branch]),
      .I_DATA_READY             (w_buffer_ready[branch]),
      .O_DATA_LAST              (w_buffer_data_last[branch]),
      .O_TU_START               (w_buffer_tu_start[branch]),
      .O_TU_LAST                (w_buffer_tu_last[branch]),
      .O_TU_WIDTH_SIZE          (w_buffer_width[branch]),
      .O_TU_HEIGHT_SIZE         (w_buffer_height[branch]),
      .O_ROW_TRANSFORM_MODE     (w_buffer_row[branch]),
      .O_COLUMN_TRANSFORM_MODE  (w_buffer_column[branch]),
      .O_TU_ID                  (w_buffer_id[branch]),
      .O_QP_PRIME               (w_buffer_qp[branch]),
      .O_IS_IRAP                (w_buffer_irap[branch]),
      .O_CLIPPED_ANY            (w_buffer_clipped_any[branch])
    );

    TQ_MTS_COEFF_ANALYZER #(
      .PARA_DATA_WD (PARA_DATA_WD),
      .PARA_TU_ID_WD(PARA_TU_ID_WD)
    ) u_coeff_analyzer (
      .I_CLK                    (I_CLK),
      .I_RESETN                 (I_RESETN),
      .I_DATA                   (w_quant_data[branch]),
      .I_WRITE_ACCEPT           (w_branch_buffer_write_accept[branch]),
      .I_TU_START               (w_quant_tu_start[branch]),
      .I_TU_LAST                (w_quant_tu_last[branch]),
      .I_TU_WIDTH_SIZE          (w_quant_width[branch]),
      .I_TU_HEIGHT_SIZE         (w_quant_height[branch]),
      .I_TU_ID                  (w_quant_id[branch]),
      .I_ABORT                  (w_branch_abort),
      .O_RESULT_VALID           (w_analyzer_valid[branch]),
      .I_RESULT_READY           (w_analyzer_ready[branch]),
      .O_RESULT_TU_ID           (w_analyzer_id[branch]),
      .O_MTS_DC_ONLY            (w_dc_only[branch]),
      .O_MTS_ZERO_OUT_OK        (w_zero_out_ok[branch]),
      .O_ANY_NONZERO            (w_any_nonzero[branch]),
      .O_ERROR                  (w_analyzer_error[branch])
    );
  end

  // Only the selected branch is allowed to pop the coefficient
  // buffer. The fork captures one copy per consumer.
  assign w_buffer_ready[PARA_MTS] =
    O_SELECTED_BRANCH && w_selected_output_enable && w_selected_ready;
  assign w_buffer_ready[PARA_DCT2] =
    !O_SELECTED_BRANCH && w_selected_output_enable && w_selected_ready;

  always_comb begin
    w_selected_data      = '0;
    w_selected_valid     = 1'b0;
    w_selected_data_last = 1'b0;
    w_selected_tu_start  = 1'b0;
    w_selected_tu_last   = 1'b0;
    w_selected_id        = '0;
    w_selected_width     = '0;
    w_selected_height    = '0;
    w_selected_row       = '0;
    w_selected_column    = '0;
    w_selected_qp        = '0;
    w_selected_irap      = 1'b0;
    w_selected_clipped   = 1'b0;
    if (w_selected_output_enable) begin
      if (O_SELECTED_BRANCH) begin
        w_selected_data      = w_buffer_data[PARA_MTS];
        w_selected_valid     = w_buffer_valid[PARA_MTS];
        w_selected_data_last = w_buffer_data_last[PARA_MTS];
        w_selected_tu_start  = w_buffer_tu_start[PARA_MTS];
        w_selected_tu_last   = w_buffer_tu_last[PARA_MTS];
        w_selected_id        = w_buffer_id[PARA_MTS];
        w_selected_width     = w_buffer_width[PARA_MTS];
        w_selected_height    = w_buffer_height[PARA_MTS];
        w_selected_row       = w_buffer_row[PARA_MTS];
        w_selected_column    = w_buffer_column[PARA_MTS];
        w_selected_qp        = w_buffer_qp[PARA_MTS];
        w_selected_irap      = w_buffer_irap[PARA_MTS];
        w_selected_clipped   = w_buffer_clipped_any[PARA_MTS];
      end
      else begin
        w_selected_data      = w_buffer_data[PARA_DCT2];
        w_selected_valid     = w_buffer_valid[PARA_DCT2];
        w_selected_data_last = w_buffer_data_last[PARA_DCT2];
        w_selected_tu_start  = w_buffer_tu_start[PARA_DCT2];
        w_selected_tu_last   = w_buffer_tu_last[PARA_DCT2];
        w_selected_id        = w_buffer_id[PARA_DCT2];
        w_selected_width     = w_buffer_width[PARA_DCT2];
        w_selected_height    = w_buffer_height[PARA_DCT2];
        w_selected_row       = w_buffer_row[PARA_DCT2];
        w_selected_column    = w_buffer_column[PARA_DCT2];
        w_selected_qp        = w_buffer_qp[PARA_DCT2];
        w_selected_irap      = w_buffer_irap[PARA_DCT2];
        w_selected_clipped   = w_buffer_clipped_any[PARA_DCT2];
      end
    end
  end

  TQ_SELECTED_COEFF_FORK #(
    .PARA_DATA_WD (PARA_DATA_WD),
    .PARA_TU_ID_WD(PARA_TU_ID_WD)
  ) u_selected_coeff_fork (
    .I_CLK                         (I_CLK),
    .I_RESETN                      (I_RESETN),
    .I_ABORT                       (I_ABORT),
    .I_RELEASE                     (w_fork_release),
    .I_DATA                        (w_selected_data),
    .I_DATA_VALID                  (w_selected_valid),
    .O_DATA_READY                  (w_selected_ready),
    .I_DATA_LAST                   (w_selected_data_last),
    .I_TU_START                    (w_selected_tu_start),
    .I_TU_LAST                     (w_selected_tu_last),
    .I_TU_ID                       (w_selected_id),
    .I_TU_WIDTH_SIZE               (w_selected_width),
    .I_TU_HEIGHT_SIZE              (w_selected_height),
    .I_ROW_TRANSFORM_MODE          (w_selected_row),
    .I_COLUMN_TRANSFORM_MODE       (w_selected_column),
    .I_QP_PRIME                    (w_selected_qp),
    .I_IS_IRAP                     (w_selected_irap),
    .I_CLIPPED_ANY                 (w_selected_clipped),
    .O_INV_DATA                    (O_INV_DATA),
    .O_INV_DATA_VALID              (O_INV_DATA_VALID),
    .I_INV_DATA_READY              (I_INV_DATA_READY),
    .O_INV_DATA_LAST               (O_INV_DATA_LAST),
    .O_INV_TU_START                (O_INV_TU_START),
    .O_INV_TU_LAST                 (O_INV_TU_LAST),
    .O_INV_TU_ID                   (O_INV_TU_ID),
    .O_INV_TU_WIDTH_SIZE          (O_INV_TU_WIDTH_SIZE),
    .O_INV_TU_HEIGHT_SIZE         (O_INV_TU_HEIGHT_SIZE),
    .O_INV_ROW_TRANSFORM_MODE      (O_INV_ROW_TRANSFORM_MODE),
    .O_INV_COLUMN_TRANSFORM_MODE   (O_INV_COLUMN_TRANSFORM_MODE),
    .O_INV_QP_PRIME               (O_INV_QP_PRIME),
    .O_INV_IS_IRAP                (O_INV_IS_IRAP),
    .O_INV_CLIPPED_ANY            (O_INV_CLIPPED_ANY),
    .O_STORE_DATA                  (O_STORE_DATA),
    .O_STORE_DATA_VALID            (O_STORE_DATA_VALID),
    .I_STORE_DATA_READY            (I_STORE_DATA_READY),
    .O_STORE_DATA_LAST             (O_STORE_DATA_LAST),
    .O_STORE_TU_START              (O_STORE_TU_START),
    .O_STORE_TU_LAST               (O_STORE_TU_LAST),
    .O_STORE_TU_ID                 (O_STORE_TU_ID),
    .O_STORE_TU_WIDTH_SIZE        (O_STORE_TU_WIDTH_SIZE),
    .O_STORE_TU_HEIGHT_SIZE       (O_STORE_TU_HEIGHT_SIZE),
    .O_STORE_ROW_TRANSFORM_MODE    (O_STORE_ROW_TRANSFORM_MODE),
    .O_STORE_COLUMN_TRANSFORM_MODE (O_STORE_COLUMN_TRANSFORM_MODE),
    .O_STORE_QP_PRIME             (O_STORE_QP_PRIME),
    .O_STORE_IS_IRAP              (O_STORE_IS_IRAP),
    .O_STORE_CLIPPED_ANY          (O_STORE_CLIPPED_ANY),
    .O_FORK_EMPTY                 (w_fork_empty),
    .O_FORK_TU_COMPLETE           (w_fork_complete),
    .O_ERROR                      (w_fork_error)
  );

  assign O_FORK_EMPTY       = w_fork_empty;
  assign O_FORK_TU_COMPLETE = w_fork_complete;
  assign O_ERROR = w_controller_error || w_fork_error ||
                   (|w_branch_buffer_error) || (|w_analyzer_error);
endmodule: TQ_DUAL_TRANSFORM_TOP
