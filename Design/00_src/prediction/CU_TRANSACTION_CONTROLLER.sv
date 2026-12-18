//-----------------------------------------------------------
// Description: This controller owns one VVC leaf CU transaction.
// It serializes Inter and Intra luma trials, locks the selected
// mode through the real selector, and gates component
// delivery, reconstruction, mode-map/AMVP publication, resource
// release, and CJOB retirement. External command/event adapters
// must connect the existing engines and preserve their native
// ready/valid and completion semantics. No speculative command
// is allowed to update reconstructed or syntax state.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_TRANSACTION_CONTROLLER
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input               I_FATAL,
  input               I_CU_VALID,
  output logic        O_CU_READY,
  input               I_PICTURE_IS_I,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
  input        [1:0]  I_BANK_SEALED,
  input        [31:0] I_INTRA_COST,
  input        [31:0] I_INTER_COST,
  output logic        O_CMD_VALID,
  input               I_CMD_READY,
  output logic [4:0]  O_CMD_KIND,
  output logic [1:0]  O_CMD_COMPONENT,
  output logic        O_CMD_IS_INTER,
  output logic        O_CMD_PICTURE_IS_I,
  output logic [6:0]  O_CMD_INTRA_MODE,
  output logic [7:0]  O_CMD_EPOCH,
  output logic [8:0]  O_CMD_CTU_ID,
  output logic [7:0]  O_CMD_CU_ID,
  output logic [15:0] O_CMD_TU_ID,
  input               I_EVT_VALID,
  output logic        O_EVT_READY,
  output logic [31:0] O_BOUNDARY_EVT_MASK,
  input        [4:0]  I_EVT_KIND,
  input        [7:0]  I_EVT_EPOCH,
  input        [8:0]  I_EVT_CTU_ID,
  input        [7:0]  I_EVT_CU_ID,
  input        [15:0] I_EVT_TU_ID,
  input        [6:0]  I_EVT_INTRA_MODE,
  input               I_JOB_VALID,
  output logic        O_JOB_READY,
  input        [1:0]  I_JOB_COMPONENT,
  input        [7:0]  I_JOB_EPOCH,
  input        [8:0]  I_JOB_CTU_ID,
  input        [7:0]  I_JOB_CU_ID,
  input        [15:0] I_JOB_TU_ID,
  output logic        O_CU_RETIRE_VALID,
  input               I_CU_RETIRE_READY,
  output logic        O_CU_RETIRED,
  output logic        O_MODE_LOCKED,
  output logic        O_MODE_LOCK_PULSE,
  output logic        O_FINAL_IS_INTER,
  output logic [31:0] O_WINNER_COST,
  output logic [7:0]  O_EPOCH,
  output logic [8:0]  O_CTU_ID,
  output logic [7:0]  O_CU_ID,
  output logic [15:0] O_TU_ID,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  output logic [4:0]  O_ERROR_CODE,
  output logic        O_PICTURE_DISCARD_REQUIRED
);

  localparam PARA_CMD_SETUP            = 5'd1;
  localparam PARA_CMD_INTER_START      = 5'd2;
  localparam PARA_CMD_INTRA_START      = 5'd3;
  localparam PARA_CMD_INTRA_ACCEPT     = 5'd4;
  localparam PARA_CMD_INTRA_REJECT     = 5'd5;
  localparam PARA_CMD_RES_PREFETCH     = 5'd6;
  localparam PARA_CMD_Y_REPLAY         = 5'd7;
  localparam PARA_CMD_Y_JOB_DONE       = 5'd8;
  localparam PARA_CMD_CB_PRED          = 5'd9;
  localparam PARA_CMD_CB_JOB_DONE      = 5'd10;
  localparam PARA_CMD_CR_PRED          = 5'd11;
  localparam PARA_CMD_CR_JOB_DONE      = 5'd12;
  localparam PARA_CMD_INTRA_COMMIT     = 5'd13;
  localparam PARA_CMD_MAP_COMMIT       = 5'd14;
  localparam PARA_CMD_INTER_FINAL      = 5'd15;
  localparam PARA_CMD_SCRATCH_FREE     = 5'd16;
  localparam PARA_CMD_SCORE_FREE       = 5'd17;

  localparam PARA_EVT_SETUP_DONE       = 5'd1;
  localparam PARA_EVT_INTER_Y_DONE     = 5'd2;
  localparam PARA_EVT_INTRA_Y_DONE     = 5'd3;
  localparam PARA_EVT_ACCEPT_ACK       = 5'd4;
  localparam PARA_EVT_REJECT_ACK       = 5'd5;
  localparam PARA_EVT_PREFETCH_DONE    = 5'd6;
  localparam PARA_EVT_REPLAY_DONE      = 5'd7;
  localparam PARA_EVT_Y_DURABLE        = 5'd8;
  localparam PARA_EVT_CB_DURABLE       = 5'd9;
  localparam PARA_EVT_CR_DURABLE       = 5'd10;
  localparam PARA_EVT_RECON_DONE       = 5'd11;
  localparam PARA_EVT_INTRA_COMMIT_ACK = 5'd12;
  localparam PARA_EVT_MAP_DONE         = 5'd13;
  localparam PARA_EVT_INTER_RETIRE     = 5'd14;
  localparam PARA_EVT_COEFF_SAFE       = 5'd15;
  localparam PARA_EVT_SYNTAX_SAFE      = 5'd16;
  localparam PARA_EVT_SCRATCH_FREED    = 5'd17;
  localparam PARA_EVT_SCORE_FREED      = 5'd18;

  typedef enum logic [5:0] {
    ST_IDLE,
    ST_SETUP_CMD,
    ST_SETUP_ACK,
    ST_INTER_CMD,
    ST_INTER_ACK,
    ST_INTRA_CMD,
    ST_INTRA_ACK,
    ST_SELECT_CMD,
    ST_SELECT_WAIT,
    ST_DISPOSE_CMD,
    ST_DISPOSE_ACK,
    ST_RES_CMD,
    ST_RES_ACK,
    ST_REPLAY_CMD,
    ST_Y_BARRIER,
    ST_Y_JOB_DONE_CMD,
    ST_CB_JOB_WAIT,
    ST_CB_CMD,
    ST_CB_ACK,
    ST_CB_JOB_DONE_CMD,
    ST_CR_JOB_WAIT,
    ST_CR_CMD,
    ST_CR_ACK,
    ST_CR_JOB_DONE_CMD,
    ST_RECON_WAIT,
    ST_INTRA_COMMIT_CMD,
    ST_INTRA_COMMIT_ACK,
    ST_MAP_CMD,
    ST_MAP_ACK,
    ST_INTER_FINAL_CMD,
    ST_INTER_RETIRE_WAIT,
    ST_SAFE_WAIT,
    ST_SCRATCH_RELEASE_CMD,
    ST_SCRATCH_RELEASE_WAIT,
    ST_SELECTOR_RELEASE,
    ST_SCORE_RELEASE_CMD,
    ST_SCORE_RELEASE_WAIT,
    ST_RETIRE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic        r_picture_is_i;
  logic [5:0]  r_cu_w;
  logic [5:0]  r_cu_h;
  logic [7:0]  r_epoch;
  logic [8:0]  r_ctu_id;
  logic [7:0]  r_cu_id;
  logic [15:0] r_tu_id;
  logic [6:0]  r_intra_mode;
  logic        r_final_is_inter;
  logic [31:0] r_winner_cost;
  logic        r_mode_locked;
  logic        r_replay_seen;
  logic        r_y_durable_seen;
  logic        r_coeff_safe;
  logic        r_syntax_safe;
  logic        r_recon_committed;
  logic        r_error_sticky;
  logic [4:0]  r_error_code;
  logic        r_picture_discard;
  logic        r_retire_pulse;
  logic        r_mode_lock_pulse;

  logic        w_cu_fire;
  logic        w_cmd_fire;
  logic        w_evt_fire;
  logic        w_job_fire;
  logic        w_retire_fire;
  logic        w_evt_owner_ok;
  logic        w_job_owner_ok;
  logic        w_event_legal;
  logic        w_cu_invalid;
  logic        w_fault;
  logic [4:0]  w_fault_code;
  logic [1:0]  w_required_mask;
  logic        w_score_sealed;
  logic        w_y_barrier_done;
  logic        w_selector_select_valid;
  logic        w_selector_select_ready;
  logic        w_selector_mode_valid;
  logic        w_selector_mode_ready;
  logic        w_selector_final_inter;
  logic [7:0]  w_selector_epoch;
  logic [8:0]  w_selector_ctu_id;
  logic [7:0]  w_selector_cu_id;
  logic [15:0] w_selector_tu_id;
  logic [31:0] w_selector_winner_cost;
  logic        w_selector_release_valid;
  logic        w_selector_release_ready;
  logic        w_selector_error;
  logic        w_selector_mode_fire;
  logic        w_selector_owner_ok;

  assign w_required_mask = r_picture_is_i ? 2'b01 : 2'b11;
  assign w_score_sealed  = ((I_BANK_SEALED & w_required_mask) == w_required_mask);
  assign w_cu_fire       = I_CU_VALID && O_CU_READY;
  assign w_cmd_fire      = O_CMD_VALID && I_CMD_READY;
  // Advertise phase independently of incoming VALID/KIND.
  always_comb begin
    O_BOUNDARY_EVT_MASK = '0;
    case (r_current_state)
      ST_RES_ACK: O_BOUNDARY_EVT_MASK[6] = 1'b1;
      ST_RECON_WAIT: O_BOUNDARY_EVT_MASK[11] = 1'b1;
      ST_INTRA_COMMIT_ACK: O_BOUNDARY_EVT_MASK[12] = 1'b1;
      ST_MAP_ACK: O_BOUNDARY_EVT_MASK[13] = 1'b1;
      ST_SAFE_WAIT: begin
        O_BOUNDARY_EVT_MASK[15] = !r_coeff_safe;
        O_BOUNDARY_EVT_MASK[16] = !r_syntax_safe;
      end
      default: begin end
    endcase
    if (I_FLUSH || I_FATAL || !I_RESETN) O_BOUNDARY_EVT_MASK = '0;
  end
  assign w_evt_fire           = I_EVT_VALID && O_EVT_READY;
  assign w_job_fire           = I_JOB_VALID && O_JOB_READY;
  assign w_retire_fire        = O_CU_RETIRE_VALID && I_CU_RETIRE_READY;
  assign w_evt_owner_ok       = (I_EVT_EPOCH == r_epoch) &&
                                (I_EVT_CTU_ID == r_ctu_id) &&
                                (I_EVT_CU_ID == r_cu_id) &&
                                (I_EVT_TU_ID == r_tu_id);
  assign w_job_owner_ok       = (I_JOB_EPOCH == r_epoch) &&
                                (I_JOB_CTU_ID == r_ctu_id) &&
                                (I_JOB_CU_ID == r_cu_id) &&
                                (I_JOB_TU_ID == r_tu_id);
  assign w_cu_invalid         = ((I_CU_W != 6'd8) &&
                                 (I_CU_W != 6'd16) &&
                                 (I_CU_W != 6'd32)) ||
                                ((I_CU_H != 6'd8) &&
                                 (I_CU_H != 6'd16) &&
                                 (I_CU_H != 6'd32));
  assign w_selector_owner_ok  = (w_selector_epoch == r_epoch) &&
                         (w_selector_ctu_id == r_ctu_id) &&
                         (w_selector_cu_id == r_cu_id) &&
                         (w_selector_tu_id == r_tu_id);
  assign w_selector_mode_fire = w_selector_mode_valid && w_selector_mode_ready;
  assign w_y_barrier_done     = (r_replay_seen ||
                            (w_evt_fire && (I_EVT_KIND == PARA_EVT_REPLAY_DONE))) &&
                           (r_y_durable_seen ||
                            (w_evt_fire && (I_EVT_KIND == PARA_EVT_Y_DURABLE)));

  // Each event is matched to exactly one completion barrier.
  always_comb begin
    w_event_legal = 1'b0;
    unique casez (r_current_state)
      ST_SETUP_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_SETUP_DONE);
      ST_INTER_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_INTER_Y_DONE);
      ST_INTRA_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_INTRA_Y_DONE) &&
                                    (I_EVT_INTRA_MODE <= 7'd66);
      ST_DISPOSE_ACK: w_event_legal = r_final_is_inter ?
                                       (I_EVT_KIND == PARA_EVT_REJECT_ACK) :
                                       (I_EVT_KIND == PARA_EVT_ACCEPT_ACK);
      ST_RES_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_PREFETCH_DONE);
      ST_Y_BARRIER: w_event_legal =
        ((I_EVT_KIND == PARA_EVT_REPLAY_DONE) && !r_replay_seen) ||
        ((I_EVT_KIND == PARA_EVT_Y_DURABLE) && !r_y_durable_seen);
      ST_CB_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_CB_DURABLE);
      ST_CR_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_CR_DURABLE);
      ST_RECON_WAIT: w_event_legal = (I_EVT_KIND == PARA_EVT_RECON_DONE);
      ST_INTRA_COMMIT_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_INTRA_COMMIT_ACK);
      ST_MAP_ACK: w_event_legal = (I_EVT_KIND == PARA_EVT_MAP_DONE);
      ST_INTER_RETIRE_WAIT: w_event_legal = (I_EVT_KIND == PARA_EVT_INTER_RETIRE);
      ST_SAFE_WAIT: w_event_legal =
        ((I_EVT_KIND == PARA_EVT_COEFF_SAFE) && !r_coeff_safe) ||
        ((I_EVT_KIND == PARA_EVT_SYNTAX_SAFE) && !r_syntax_safe);
      ST_SCRATCH_RELEASE_WAIT: w_event_legal = (I_EVT_KIND == PARA_EVT_SCRATCH_FREED);
      ST_SCORE_RELEASE_WAIT: w_event_legal = (I_EVT_KIND == PARA_EVT_SCORE_FREED);
      default: w_event_legal = 1'b0;
    endcase
  end

  // A malformed event cannot accidentally advance a later CU.
  always_comb begin
    w_fault_code = 5'd0;
    if (I_FATAL)
      w_fault_code = 5'd1;
    else if (I_CU_VALID && (r_current_state == ST_IDLE) &&
             I_RESETN && !I_FLUSH && !r_picture_discard && w_cu_invalid)
      w_fault_code = 5'd2;
    else if (I_EVT_VALID && (r_current_state != ST_IDLE) &&
             (r_current_state != ST_ERROR) && !I_FLUSH && I_RESETN && !w_evt_owner_ok)
      w_fault_code = 5'd3;
    else if (I_EVT_VALID && (r_current_state != ST_IDLE) &&
             (r_current_state != ST_ERROR) && !I_FLUSH && I_RESETN && !w_event_legal)
      w_fault_code = 5'd4;
    else if ((r_current_state == ST_CB_JOB_WAIT ||
              r_current_state == ST_CR_JOB_WAIT) && I_JOB_VALID &&
             (!w_job_owner_ok ||
              (I_JOB_COMPONENT != ((r_current_state == ST_CB_JOB_WAIT) ? 2'd1 : 2'd2))))
      w_fault_code = 5'd5;
    else if (w_selector_error)
      w_fault_code = 5'd6;
    else if ((r_current_state == ST_SELECT_WAIT) && w_selector_mode_valid && !w_selector_owner_ok)
      w_fault_code = 5'd7;
    else if ((r_current_state == ST_SELECT_WAIT) && w_selector_mode_valid &&
             (w_selector_final_inter && r_picture_is_i))
      w_fault_code = 5'd8;
  end
  assign w_fault                    = (w_fault_code != 5'd0);

  assign O_CMD_EPOCH                = r_epoch;
  assign O_CMD_CTU_ID               = r_ctu_id;
  assign O_CMD_CU_ID                = r_cu_id;
  assign O_CMD_TU_ID                = r_tu_id;
  assign O_CMD_IS_INTER             = r_final_is_inter;
  assign O_CMD_PICTURE_IS_I         = r_picture_is_i;
  assign O_CMD_INTRA_MODE           = r_intra_mode;
  assign O_EPOCH                    = r_epoch;
  assign O_CTU_ID                   = r_ctu_id;
  assign O_CU_ID                    = r_cu_id;
  assign O_TU_ID                    = r_tu_id;
  assign O_FINAL_IS_INTER           = r_final_is_inter;
  assign O_WINNER_COST              = r_winner_cost;
  assign O_MODE_LOCKED              = r_mode_locked;
  assign O_MODE_LOCK_PULSE          = r_mode_lock_pulse;
  assign O_CU_RETIRED               = r_retire_pulse;
  assign O_BUSY                     = (r_current_state != ST_IDLE);
  assign O_ERROR_STICKY             = r_error_sticky;
  assign O_ERROR_CODE               = r_error_code;
  assign O_PICTURE_DISCARD_REQUIRED = r_picture_discard;

  assign w_selector_select_valid    = (r_current_state == ST_SELECT_CMD) &&
                             w_score_sealed && I_RESETN && !I_FLUSH && !w_fault;
  assign w_selector_mode_ready      = (r_current_state == ST_SELECT_WAIT) &&
                            I_RESETN && !I_FLUSH && !w_fault;
  assign w_selector_release_valid   = (r_current_state == ST_SELECTOR_RELEASE) &&
                              I_RESETN && !I_FLUSH && !w_fault;

  // The previously implemented mode selector is instantiated, not emulated.
  CU_MODE_SELECTOR u_mode_selector (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_FLUSH            (I_FLUSH),
    .I_SELECT_VALID     (w_selector_select_valid),
    .O_SELECT_READY     (w_selector_select_ready),
    .I_PICTURE_IS_I     (r_picture_is_i),
    .I_INTRA_ALLOWED    (1'b1),
    .I_INTER_ALLOWED    (!r_picture_is_i),
    .I_CANDIDATE_MASK   (w_required_mask),
    .I_BANK_SEALED      (I_BANK_SEALED),
    .I_CU_W             (r_cu_w),
    .I_CU_H             (r_cu_h),
    .I_CU_EPOCH         (r_epoch),
    .I_CU_CTU_ID        (r_ctu_id),
    .I_CU_CU_ID         (r_cu_id),
    .I_CU_TU_ID         (r_tu_id),
    .I_INTRA_COST       (I_INTRA_COST),
    .I_INTER_COST       (I_INTER_COST),
    .O_MODE_VALID       (w_selector_mode_valid),
    .I_MODE_READY       (w_selector_mode_ready),
    .O_FINAL_IS_INTER   (w_selector_final_inter),
    .O_TIE              (),
    .O_REASON           (),
    .O_WINNER_COST      (w_selector_winner_cost),
    .O_INTRA_COST       (),
    .O_INTER_COST       (),
    .O_EPOCH            (w_selector_epoch),
    .O_CTU_ID           (w_selector_ctu_id),
    .O_CU_ID            (w_selector_cu_id),
    .O_TU_ID            (w_selector_tu_id),
    .O_MODE_LOCKED_DONE (),
    .I_RELEASE_VALID    (w_selector_release_valid),
    .O_RELEASE_READY    (w_selector_release_ready),
    .O_RELEASE_DONE     (),
    .O_BUSY             (),
    .O_ERROR_STICKY     (w_selector_error),
    .O_ERROR_CODE       ()
  );

  // Process 1: State register alone.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_FLUSH)
      r_current_state <= ST_IDLE;
    else if (w_fault)
      r_current_state <= ST_ERROR;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Next-state decisions use accepted transactions only.
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (w_cu_fire) w_next_state = ST_SETUP_CMD;
      ST_SETUP_CMD: if (w_cmd_fire) w_next_state = ST_SETUP_ACK;
      ST_SETUP_ACK: if (w_evt_fire) w_next_state = r_picture_is_i ? ST_INTRA_CMD : ST_INTER_CMD;
      ST_INTER_CMD: if (w_cmd_fire) w_next_state = ST_INTER_ACK;
      ST_INTER_ACK: if (w_evt_fire) w_next_state = ST_INTRA_CMD;
      ST_INTRA_CMD: if (w_cmd_fire) w_next_state = ST_INTRA_ACK;
      ST_INTRA_ACK: if (w_evt_fire) w_next_state = ST_SELECT_CMD;
      ST_SELECT_CMD: if (w_selector_select_valid && w_selector_select_ready) w_next_state = ST_SELECT_WAIT;
      ST_SELECT_WAIT: if (w_selector_mode_fire) w_next_state = ST_DISPOSE_CMD;
      ST_DISPOSE_CMD: if (w_cmd_fire) w_next_state = ST_DISPOSE_ACK;
      ST_DISPOSE_ACK: if (w_evt_fire) w_next_state = ST_RES_CMD;
      ST_RES_CMD: if (w_cmd_fire) w_next_state = ST_RES_ACK;
      ST_RES_ACK: if (w_evt_fire) w_next_state = ST_REPLAY_CMD;
      ST_REPLAY_CMD: if (w_cmd_fire) w_next_state = ST_Y_BARRIER;
      ST_Y_BARRIER: if (w_y_barrier_done) w_next_state = ST_Y_JOB_DONE_CMD;
      ST_Y_JOB_DONE_CMD: if (w_cmd_fire) w_next_state = ST_CB_JOB_WAIT;
      ST_CB_JOB_WAIT: if (w_job_fire) w_next_state = ST_CB_CMD;
      ST_CB_CMD: if (w_cmd_fire) w_next_state = ST_CB_ACK;
      ST_CB_ACK: if (w_evt_fire) w_next_state = ST_CB_JOB_DONE_CMD;
      ST_CB_JOB_DONE_CMD: if (w_cmd_fire) w_next_state = ST_CR_JOB_WAIT;
      ST_CR_JOB_WAIT: if (w_job_fire) w_next_state = ST_CR_CMD;
      ST_CR_CMD: if (w_cmd_fire) w_next_state = ST_CR_ACK;
      ST_CR_ACK: if (w_evt_fire) w_next_state = ST_CR_JOB_DONE_CMD;
      ST_CR_JOB_DONE_CMD: if (w_cmd_fire) w_next_state = ST_RECON_WAIT;
      ST_RECON_WAIT: if (w_evt_fire) w_next_state = r_final_is_inter ? ST_MAP_CMD : ST_INTRA_COMMIT_CMD;
      ST_INTRA_COMMIT_CMD: if (w_cmd_fire) w_next_state = ST_INTRA_COMMIT_ACK;
      ST_INTRA_COMMIT_ACK: if (w_evt_fire) w_next_state = ST_MAP_CMD;
      ST_MAP_CMD: if (w_cmd_fire) w_next_state = ST_MAP_ACK;
      ST_MAP_ACK: if (w_evt_fire) w_next_state = r_picture_is_i ? ST_SAFE_WAIT : ST_INTER_FINAL_CMD;
      ST_INTER_FINAL_CMD: if (w_cmd_fire) w_next_state = ST_INTER_RETIRE_WAIT;
      ST_INTER_RETIRE_WAIT: if (w_evt_fire) w_next_state = ST_SAFE_WAIT;
      ST_SAFE_WAIT: if (r_coeff_safe && r_syntax_safe) w_next_state = ST_SCRATCH_RELEASE_CMD;
      ST_SCRATCH_RELEASE_CMD: if (w_cmd_fire) w_next_state = ST_SCRATCH_RELEASE_WAIT;
      ST_SCRATCH_RELEASE_WAIT: if (w_evt_fire) w_next_state = ST_SELECTOR_RELEASE;
      ST_SELECTOR_RELEASE: if (w_selector_release_valid && w_selector_release_ready) w_next_state = ST_SCORE_RELEASE_CMD;
      ST_SCORE_RELEASE_CMD: if (w_cmd_fire) w_next_state = ST_SCORE_RELEASE_WAIT;
      ST_SCORE_RELEASE_WAIT: if (w_evt_fire) w_next_state = ST_RETIRE;
      ST_RETIRE: if (w_retire_fire) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
  end

  // Process 3: Command and acceptance outputs are pure state decodes.
  always_comb begin
    O_CU_READY        = 1'b0;
    O_CMD_VALID       = 1'b0;
    O_CMD_KIND        = '0;
    O_CMD_COMPONENT   = '0;
    O_EVT_READY       = 1'b0;
    O_JOB_READY       = 1'b0;
    O_CU_RETIRE_VALID = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: O_CU_READY = 1'b1;
      ST_SETUP_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_SETUP; end
      ST_INTER_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_INTER_START; end
      ST_INTRA_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_INTRA_START; end
      ST_DISPOSE_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = r_final_is_inter ? PARA_CMD_INTRA_REJECT : PARA_CMD_INTRA_ACCEPT;
      end
      ST_RES_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_RES_PREFETCH; end
      ST_REPLAY_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_Y_REPLAY; end
      ST_Y_JOB_DONE_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = PARA_CMD_Y_JOB_DONE;
      end
      ST_CB_JOB_WAIT: O_JOB_READY = 1'b1;
      ST_CB_CMD: begin
        O_CMD_VALID     = 1'b1;
        O_CMD_KIND      = PARA_CMD_CB_PRED;
        O_CMD_COMPONENT = 2'd1;
      end
      ST_CB_JOB_DONE_CMD: begin
        O_CMD_VALID     = 1'b1;
        O_CMD_KIND      = PARA_CMD_CB_JOB_DONE;
        O_CMD_COMPONENT = 2'd1;
      end
      ST_CR_JOB_WAIT: O_JOB_READY = 1'b1;
      ST_CR_CMD: begin
        O_CMD_VALID     = 1'b1;
        O_CMD_KIND      = PARA_CMD_CR_PRED;
        O_CMD_COMPONENT = 2'd2;
      end
      ST_CR_JOB_DONE_CMD: begin
        O_CMD_VALID     = 1'b1;
        O_CMD_KIND      = PARA_CMD_CR_JOB_DONE;
        O_CMD_COMPONENT = 2'd2;
      end
      ST_INTRA_COMMIT_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = PARA_CMD_INTRA_COMMIT;
      end
      ST_MAP_CMD: begin O_CMD_VALID = 1'b1; O_CMD_KIND = PARA_CMD_MAP_COMMIT; end
      ST_INTER_FINAL_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = PARA_CMD_INTER_FINAL;
      end
      ST_SCRATCH_RELEASE_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = PARA_CMD_SCRATCH_FREE;
      end
      ST_SCORE_RELEASE_CMD: begin
        O_CMD_VALID = 1'b1;
        O_CMD_KIND  = PARA_CMD_SCORE_FREE;
      end
      ST_RETIRE: O_CU_RETIRE_VALID = 1'b1;
      default: begin end
    endcase
    if (r_current_state != ST_IDLE && r_current_state != ST_ERROR)
      O_EVT_READY = 1'b1;
    if (I_FLUSH || !I_RESETN || w_fault || r_picture_discard) begin
      O_CU_READY        = 1'b0;
      O_CMD_VALID       = 1'b0;
      O_EVT_READY       = 1'b0;
      O_JOB_READY       = 1'b0;
      O_CU_RETIRE_VALID = 1'b0;
    end
  end

  // Owner, mode and all completion flags are registered separately.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_picture_is_i    <= 1'b0;
      r_cu_w            <= '0;
      r_cu_h            <= '0;
      r_epoch           <= '0;
      r_ctu_id          <= '0;
      r_cu_id           <= '0;
      r_tu_id           <= '0;
      r_intra_mode      <= '0;
      r_final_is_inter  <= 1'b0;
      r_winner_cost     <= '0;
      r_mode_locked     <= 1'b0;
      r_replay_seen     <= 1'b0;
      r_y_durable_seen  <= 1'b0;
      r_coeff_safe      <= 1'b0;
      r_syntax_safe     <= 1'b0;
      r_recon_committed <= 1'b0;
      r_error_sticky    <= 1'b0;
      r_error_code      <= '0;
      r_picture_discard <= 1'b0;
      r_retire_pulse    <= 1'b0;
      r_mode_lock_pulse <= 1'b0;
    end
    else if (I_FLUSH) begin
      r_mode_locked     <= 1'b0;
      r_replay_seen     <= 1'b0;
      r_y_durable_seen  <= 1'b0;
      r_coeff_safe      <= 1'b0;
      r_syntax_safe     <= 1'b0;
      r_recon_committed <= 1'b0;
      r_error_sticky    <= 1'b0;
      r_error_code      <= '0;
      r_retire_pulse    <= 1'b0;
      r_mode_lock_pulse <= 1'b0;
      // The system must explicitly reset before reusing a discarded picture.
      if (r_recon_committed)
        r_picture_discard <= 1'b1;
    end
    else begin
      r_retire_pulse    <= w_retire_fire && !w_fault;
      r_mode_lock_pulse <= w_selector_mode_fire && !w_fault;
      if (w_cu_fire && !w_fault) begin
        r_picture_is_i    <= I_PICTURE_IS_I;
        r_cu_w            <= I_CU_W;
        r_cu_h            <= I_CU_H;
        r_epoch           <= I_CU_EPOCH;
        r_ctu_id          <= I_CU_CTU_ID;
        r_cu_id           <= I_CU_CU_ID;
        r_tu_id           <= I_CU_TU_ID;
        r_intra_mode      <= '0;
        r_final_is_inter  <= 1'b0;
        r_winner_cost     <= '0;
        r_mode_locked     <= 1'b0;
        r_replay_seen     <= 1'b0;
        r_y_durable_seen  <= 1'b0;
        r_coeff_safe      <= 1'b0;
        r_syntax_safe     <= 1'b0;
        r_recon_committed <= 1'b0;
      end
      if (w_evt_fire && !w_fault) begin
        if (I_EVT_KIND == PARA_EVT_INTRA_Y_DONE)
          r_intra_mode <= I_EVT_INTRA_MODE;
        if (I_EVT_KIND == PARA_EVT_REPLAY_DONE)
          r_replay_seen <= 1'b1;
        if (I_EVT_KIND == PARA_EVT_Y_DURABLE)
          r_y_durable_seen <= 1'b1;
        if (I_EVT_KIND == PARA_EVT_COEFF_SAFE)
          r_coeff_safe <= 1'b1;
        if (I_EVT_KIND == PARA_EVT_SYNTAX_SAFE)
          r_syntax_safe <= 1'b1;
        if (I_EVT_KIND == PARA_EVT_RECON_DONE)
          r_recon_committed <= 1'b1;
      end
      if (w_selector_mode_fire && !w_fault) begin
        r_final_is_inter <= w_selector_final_inter;
        r_winner_cost    <= w_selector_winner_cost;
        r_mode_locked    <= 1'b1;
      end
      if (w_fault && !r_error_sticky) begin
        r_error_sticky <= 1'b1;
        r_error_code   <= w_fault_code;
        if (r_recon_committed)
          r_picture_discard <= 1'b1;
      end
      if (w_retire_fire && !w_fault)
        r_mode_locked <= 1'b0;
    end
  end
endmodule: CU_TRANSACTION_CONTROLLER
