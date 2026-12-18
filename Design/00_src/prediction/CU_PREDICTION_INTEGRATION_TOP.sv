//-----------------------------------------------------------
// Description: This CU-level integration wrapper instantiates the
// real transaction controller and native prediction
// fabric. It translates SETUP, INTER/INTRA capture, Y replay,
// scratch/score release and CJOB identity, queues native completion
// pulses, and leaves Reconstruction, Map, Syntax and Inter lifecycle
// commands/events on explicit backpressured external ports.
// Those events MUST come from actual consumers, not from timers.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CU_PREDICTION_INTEGRATION_TOP
(
  input               I_CLK,
  input               I_RESETN,
  input               I_FLUSH,
  input        [5:0]  I_CU_W,
  input        [5:0]  I_CU_H,
  input        [6:0]  I_CU_X,
  input        [6:0]  I_CU_Y,
  input        [7:0]  I_CU_EPOCH,
  input        [8:0]  I_CU_CTU_ID,
  input        [7:0]  I_CU_CU_ID,
  input        [15:0] I_CU_TU_ID,
  input        [1:0]  I_CU_BRANCH_MASK,
  input               I_ORIG_VALID,
  output logic        O_ORIG_READY,
  input        [39:0] I_ORIG_DATA,
  input        [3:0]  I_ORIG_MASK,
  input        [4:0]  I_ORIG_X,
  input        [4:0]  I_ORIG_Y,
  input               I_ORIG_ROW_LAST,
  input               I_ORIG_LAST,
  input        [7:0]  I_ORIG_EPOCH,
  input        [8:0]  I_ORIG_CTU_ID,
  input        [7:0]  I_ORIG_CU_ID,
  input        [15:0] I_ORIG_TU_ID,
  output logic        O_ORIG_DONE,
  input               I_INTER_NATIVE_VALID,
  output logic        O_INTER_NATIVE_READY,
  input        [79:0] I_INTER_NATIVE_DATA,
  input        [7:0]  I_INTER_NATIVE_MASK,
  input        [1:0]  I_INTER_NATIVE_COMP,
  input        [4:0]  I_INTER_NATIVE_X,
  input        [4:0]  I_INTER_NATIVE_Y,
  input               I_INTER_NATIVE_LAST,
  input               I_INTRA_NATIVE_VALID,
  output logic        O_INTRA_NATIVE_READY,
  input        [39:0] I_INTRA_NATIVE_DATA,
  input        [3:0]  I_INTRA_NATIVE_MASK,
  input        [1:0]  I_INTRA_NATIVE_COMP,
  input        [4:0]  I_INTRA_NATIVE_X,
  input        [4:0]  I_INTRA_NATIVE_Y,
  input               I_INTRA_NATIVE_ROW_LAST,
  input               I_INTRA_NATIVE_LAST,
  input               I_INTRA_NATIVE_TU_START,
  input               I_INTRA_NATIVE_TU_LAST,
  input        [8:0]  I_INTRA_NATIVE_CTU_ID,
  input        [7:0]  I_INTRA_NATIVE_CU_ID,
  input        [15:0] I_INTRA_NATIVE_TU_ID,
  input        [6:0]  I_INTRA_NATIVE_CU_X,
  input        [6:0]  I_INTRA_NATIVE_CU_Y,
  output logic [1:0]  O_BANK_SEALED,
  output logic [31:0] O_INTRA_COST,
  output logic [31:0] O_INTER_COST,
  input               I_CHROMA_VALID,
  output logic        O_CHROMA_READY,
  input        [39:0] I_CHROMA_DATA,
  input        [3:0]  I_CHROMA_MASK,
  input        [1:0]  I_CHROMA_COMP,
  input        [4:0]  I_CHROMA_X,
  input        [4:0]  I_CHROMA_Y,
  input               I_CHROMA_ROW_LAST,
  input               I_CHROMA_LAST,
  input               I_CHROMA_TU_START,
  input               I_CHROMA_TU_LAST,
  input        [7:0]  I_CHROMA_EPOCH,
  input        [8:0]  I_CHROMA_CTU_ID,
  input        [7:0]  I_CHROMA_CU_ID,
  input        [15:0] I_CHROMA_TU_ID,
  output logic        O_RES_VALID,
  input               I_RES_READY,
  output logic [39:0] O_RES_DATA,
  output logic [3:0]  O_RES_MASK,
  output logic [1:0]  O_RES_COMP,
  output logic [4:0]  O_RES_X,
  output logic [4:0]  O_RES_Y,
  output logic        O_RES_ROW_LAST,
  output logic        O_RES_TU_START,
  output logic        O_RES_TU_LAST,
  output logic [15:0] O_RES_TU_ID,
  output logic [8:0]  O_RES_CTU_ID,
  output logic [7:0]  O_RES_CU_ID,
  output logic [6:0]  O_RES_CU_X,
  output logic [6:0]  O_RES_CU_Y,
  output logic [1:0]  O_RES_TU_WIDTH_SIZE,
  output logic [1:0]  O_RES_TU_HEIGHT_SIZE,
  output logic [7:0]  O_RES_INTRA_MODE,
  output logic        O_SELECTED_IS_INTER,
  input               I_BUF_RD_REQ,
  input        [1:0]  I_BUF_RD_COMP,
  input        [4:0]  I_BUF_RD_X,
  input        [4:0]  I_BUF_RD_Y,
  output logic        O_BUF_RD_VALID,
  output logic [63:0] O_BUF_RD_DATA,
  output logic [3:0]  O_BUF_RD_MASK,
  output logic        O_BUSY,
  output logic        O_ERROR_STICKY,
  input               I_CU_VALID,
  output logic        O_CU_READY,
  input               I_PICTURE_IS_I,
  input               I_FATAL,
  input               I_EXT_CMD_READY,
  output logic        O_EXT_CMD_VALID,
  output logic [4:0]  O_EXT_CMD_KIND,
  output logic [1:0]  O_EXT_CMD_COMP,
  output logic [6:0]  O_EXT_CMD_INTRA_MODE,
  output logic        O_EXT_CMD_IS_INTER,
  output logic [7:0]  O_EXT_CMD_EPOCH,
  output logic [8:0]  O_EXT_CMD_CTU_ID,
  output logic [7:0]  O_EXT_CMD_CU_ID,
  output logic [15:0] O_EXT_CMD_TU_ID,
  input               I_EXT_EVT_VALID,
  output logic        O_EXT_EVT_READY,
  output logic [31:0] O_BOUNDARY_EVT_MASK,
  input        [4:0]  I_EXT_EVT_KIND,
  input        [7:0]  I_EXT_EVT_EPOCH,
  input        [8:0]  I_EXT_EVT_CTU_ID,
  input        [7:0]  I_EXT_EVT_CU_ID,
  input        [15:0] I_EXT_EVT_TU_ID,
  input        [6:0]  I_EXT_EVT_INTRA_MODE,
  input               I_INTRA_HOLD_VALID,
  input        [6:0]  I_INTRA_HOLD_MODE,
  input               I_INTRA_ACCEPT_ACK,
  input               I_INTRA_REJECT_ACK,
  output logic        O_INTRA_ACCEPT_PULSE,
  output logic        O_INTRA_REJECT_PULSE,
  input               I_CJOB_VALID,
  output logic        O_CJOB_READY,
  input        [1:0]  I_CJOB_COMP,
  input        [8:0]  I_CJOB_CTU_ID,
  input        [7:0]  I_CJOB_CU_ID,
  input        [15:0] I_CJOB_TU_ID,
  input               I_FINAL_READS_DRAINED,
  output logic        O_CU_RETIRE_VALID,
  input               I_CU_RETIRE_READY,
  output logic        O_CU_RETIRED,
  output logic        O_MODE_LOCKED,
  output logic        O_FINAL_IS_INTER,
  output logic [31:0] O_WINNER_COST,
  output logic        O_PICTURE_DISCARD_REQUIRED,
  output logic        O_CONTROLLER_ERROR,
  output logic        O_INTEGRATION_BUSY
);

  localparam PARA_CMD_SETUP         = 5'd1;
  localparam PARA_CMD_INTER_START   = 5'd2;
  localparam PARA_CMD_INTRA_START   = 5'd3;
  localparam PARA_CMD_INTRA_ACCEPT  = 5'd4;
  localparam PARA_CMD_INTRA_REJECT  = 5'd5;
  localparam PARA_CMD_Y_REPLAY      = 5'd7;
  localparam PARA_CMD_CB_PRED       = 5'd9;
  localparam PARA_CMD_CR_PRED       = 5'd11;
  localparam PARA_CMD_SCRATCH_FREE  = 5'd16;
  localparam PARA_CMD_SCORE_FREE    = 5'd17;
  localparam PARA_EVT_SETUP_DONE    = 5'd1;
  localparam PARA_EVT_INTER_Y_DONE  = 5'd2;
  localparam PARA_EVT_INTRA_Y_DONE  = 5'd3;
  localparam PARA_EVT_ACCEPT_ACK    = 5'd4;
  localparam PARA_EVT_REJECT_ACK    = 5'd5;
  localparam PARA_EVT_REPLAY_DONE   = 5'd7;
  localparam PARA_EVT_Y_DURABLE     = 5'd8;
  localparam PARA_EVT_CB_DURABLE    = 5'd9;
  localparam PARA_EVT_CR_DURABLE    = 5'd10;
  localparam PARA_EVT_SCRATCH_FREED = 5'd17;
  localparam PARA_EVT_SCORE_FREED   = 5'd18;
  logic        w_cmd_valid;
  logic        w_cmd_ready;
  logic [4:0]  w_cmd_kind;
  logic [1:0]  w_cmd_comp;
  logic        w_cmd_inter;
  logic [6:0]  w_cmd_intra_mode;
  logic [7:0]  w_cmd_epoch;
  logic [8:0]  w_cmd_ctu;
  logic [7:0]  w_cmd_cu;
  logic [15:0] w_cmd_tu;
  logic        w_evt_valid;
  logic        w_evt_ready;
  logic [4:0]  w_evt_kind;
  logic [7:0]  w_evt_epoch;
  logic [8:0]  w_evt_ctu;
  logic [7:0]  w_evt_cu;
  logic [15:0] w_evt_tu;
  logic [6:0]  w_evt_mode;
  logic [7:0]  w_owner_epoch;
  logic [8:0]  w_owner_ctu;
  logic [7:0]  w_owner_cu;
  logic [15:0] w_owner_tu;
  logic        w_fab_setup_ready;
  logic        w_fab_capture_ready;
  logic        w_fab_replay_ready;
  logic        w_fab_scratch_ready;
  logic        w_fab_score_ready;
  logic        w_fab_orig_done;
  logic        w_fab_inter_cap_done;
  logic        w_fab_intra_cap_done;
  logic        w_fab_replay_done;
  logic        w_fab_y_durable;
  logic        w_fab_cb_durable;
  logic        w_fab_cr_durable;
  logic        w_fab_scratch_done;
  logic        w_fab_score_done;
  logic        w_fab_busy;
  logic        w_fab_error;
  logic        w_cmd_setup;
  logic        w_cmd_capture;
  logic        w_cmd_replay;
  logic        w_cmd_inter_chroma;
  logic        w_fab_inter_chroma_ready;
  logic        w_fab_inter_chroma_done;
  logic        w_cmd_scratch;
  logic        w_cmd_score;
  logic        w_cmd_external;
  logic        w_cmd_fire;
  logic        w_evt_fire;
  logic [10:0] r_evt_pending;
  logic [10:0] w_evt_set;
  logic [10:0] w_evt_clear;
  logic [3:0]  w_selected_event;
  logic        w_has_event;
  logic        r_intra_capture_seen;
  logic        r_intra_hold_seen;
  logic        r_intra_started;
  logic        r_intra_decision_issued;
  logic        w_controller_error;
  logic        w_ctl_busy;
  logic        r_intra_event_sent;
  logic [6:0]  r_intra_mode;
  logic        w_intra_event_now;
  // Snapshot the admission descriptor before issues a later SETUP command.
  logic [5:0]  r_admit_width;
  logic [5:0]  r_admit_height;
  logic [6:0]  r_admit_x;
  logic [6:0]  r_admit_y;
  logic [7:0]  r_admit_epoch;
  logic [8:0]  r_admit_ctu;
  logic [7:0]  r_admit_cu;
  logic [15:0] r_admit_tu;
  logic [1:0]  r_admit_branch_mask;
  logic        r_admit_valid;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_admit_width       <= '0;
      r_admit_height      <= '0;
      r_admit_x           <= '0;
      r_admit_y           <= '0;
      r_admit_epoch       <= '0;
      r_admit_ctu         <= '0;
      r_admit_cu          <= '0;
      r_admit_tu          <= '0;
      r_admit_branch_mask <= '0;
      r_admit_valid       <= 1'b0;
    end
    else if (I_FLUSH) begin
      r_admit_valid <= 1'b0;
    end
    else if (I_CU_VALID && O_CU_READY) begin
      r_admit_width       <= I_CU_W;
      r_admit_height      <= I_CU_H;
      r_admit_x           <= I_CU_X;
      r_admit_y           <= I_CU_Y;
      r_admit_epoch       <= I_CU_EPOCH;
      r_admit_ctu         <= I_CU_CTU_ID;
      r_admit_cu          <= I_CU_CU_ID;
      r_admit_tu          <= I_CU_TU_ID;
      r_admit_branch_mask <= I_CU_BRANCH_MASK;
      r_admit_valid       <= 1'b1;
    end
    else if (O_CU_RETIRED) begin
      r_admit_valid <= 1'b0;
    end
  end

  assign w_cmd_setup          = w_cmd_kind == PARA_CMD_SETUP;
  assign w_cmd_capture        = (w_cmd_kind == PARA_CMD_INTER_START) ||
                                (w_cmd_kind == PARA_CMD_INTRA_START);
  assign w_cmd_replay         = w_cmd_kind == PARA_CMD_Y_REPLAY;
  assign w_cmd_inter_chroma   = ((w_cmd_kind == PARA_CMD_CB_PRED) ||
                                 (w_cmd_kind == PARA_CMD_CR_PRED)) && w_cmd_inter;
  assign w_cmd_scratch        = w_cmd_kind == PARA_CMD_SCRATCH_FREE;
  assign w_cmd_score          = w_cmd_kind == PARA_CMD_SCORE_FREE;
  assign w_cmd_external       = !(w_cmd_setup || w_cmd_replay || w_cmd_scratch ||
                                  w_cmd_score);
  assign w_cmd_ready          = w_cmd_setup ? w_fab_setup_ready :
                                w_cmd_inter_chroma ? (w_fab_inter_chroma_ready && I_EXT_CMD_READY) :
                                w_cmd_capture ? (w_fab_capture_ready && I_EXT_CMD_READY) :
                                w_cmd_replay ? w_fab_replay_ready :
                                w_cmd_scratch ? (w_fab_scratch_ready && I_FINAL_READS_DRAINED) :
                                w_cmd_score ? w_fab_score_ready : I_EXT_CMD_READY;
  assign w_cmd_fire           = w_cmd_valid && w_cmd_ready;
  assign O_EXT_CMD_VALID      = w_cmd_valid && w_cmd_external &&
                                ((!w_cmd_capture || w_fab_capture_ready) &&
                                 (!w_cmd_inter_chroma || w_fab_inter_chroma_ready));
  assign O_EXT_CMD_KIND       = w_cmd_kind;
  assign O_EXT_CMD_COMP       = w_cmd_comp;
  assign O_EXT_CMD_INTRA_MODE = w_cmd_intra_mode;
  assign O_EXT_CMD_IS_INTER   = w_cmd_inter || (w_cmd_kind == PARA_CMD_INTER_START);
  assign O_EXT_CMD_EPOCH      = w_cmd_epoch;
  assign O_EXT_CMD_CTU_ID     = w_cmd_ctu;
  assign O_EXT_CMD_CU_ID      = w_cmd_cu;
  // CJOB uses base+component, but owns a CU-level base identifier.
  assign O_EXT_CMD_TU_ID      = (w_cmd_comp != 2'd0 &&
                            ((w_cmd_kind == PARA_CMD_CB_PRED) ||
                             (w_cmd_kind == PARA_CMD_CR_PRED))) ?
                            (w_cmd_tu + {14'd0, w_cmd_comp}) : w_cmd_tu;
  assign O_INTRA_ACCEPT_PULSE = w_cmd_fire &&
                                (w_cmd_kind == PARA_CMD_INTRA_ACCEPT);
  assign O_INTRA_REJECT_PULSE = w_cmd_fire &&
                                (w_cmd_kind == PARA_CMD_INTRA_REJECT);
  assign O_INTEGRATION_BUSY   = w_fab_busy || w_ctl_busy;

  // Queue simultaneous native completions without inventing ACK events.
  // Event 2 is generated only after both Intra HOLD and sealed Y capture.
  assign w_intra_event_now    = r_intra_capture_seen && r_intra_hold_seen &&
                             !r_intra_event_sent;
  always_comb begin
    w_evt_set     = '0;
    w_evt_set[0]  = w_fab_orig_done;
    w_evt_set[1]  = w_fab_inter_cap_done;
    w_evt_set[2]  = w_intra_event_now;
    w_evt_set[3]  = I_INTRA_ACCEPT_ACK && r_intra_decision_issued;
    w_evt_set[4]  = I_INTRA_REJECT_ACK && r_intra_decision_issued;
    w_evt_set[5]  = w_fab_replay_done;
    w_evt_set[6]  = w_fab_y_durable;
    w_evt_set[7]  = w_fab_cb_durable;
    w_evt_set[8]  = w_fab_cr_durable;
    w_evt_set[9]  = w_fab_scratch_done;
    w_evt_set[10] = w_fab_score_done;
  end
  always_comb begin
    w_selected_event = '0;
    w_has_event      = 1'b0;
    for (int k = 0; k < 11; k++) begin
      if (r_evt_pending[k] && !w_has_event) begin
        w_selected_event = 4'(k);
        w_has_event      = 1'b1;
      end
    end
  end
  always_comb begin
    w_evt_clear = '0;
    if (w_evt_fire && w_has_event)
      w_evt_clear[w_selected_event] = 1'b1;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_evt_pending           <= '0;
      r_intra_capture_seen    <= 1'b0;
      r_intra_hold_seen       <= 1'b0;
      r_intra_started         <= 1'b0;
      r_intra_decision_issued <= 1'b0;
      r_intra_event_sent      <= 1'b0;
      r_intra_mode            <= '0;
    end
    else if (I_FLUSH) begin
      r_evt_pending           <= '0;
      r_intra_capture_seen    <= 1'b0;
      r_intra_hold_seen       <= 1'b0;
      r_intra_started         <= 1'b0;
      r_intra_decision_issued <= 1'b0;
      r_intra_event_sent      <= 1'b0;
      r_intra_mode            <= '0;
    end
    else begin
      r_evt_pending <= (r_evt_pending & ~w_evt_clear) | w_evt_set;
      if (w_cmd_fire && w_cmd_setup) begin
        r_intra_capture_seen    <= 1'b0;
        r_intra_hold_seen       <= 1'b0;
        r_intra_started         <= 1'b0;
        r_intra_decision_issued <= 1'b0;
        r_intra_event_sent      <= 1'b0;
      end
      if (w_cmd_fire && (w_cmd_kind == PARA_CMD_INTRA_START))
        r_intra_started <= 1'b1;
      if (w_cmd_fire && ((w_cmd_kind == PARA_CMD_INTRA_ACCEPT) ||
                         (w_cmd_kind == PARA_CMD_INTRA_REJECT)))
        r_intra_decision_issued <= 1'b1;
      if (w_evt_fire && w_has_event &&
          ((w_selected_event == 4'd3) || (w_selected_event == 4'd4)))
        r_intra_decision_issued <= 1'b0;
      if (w_fab_intra_cap_done)
        r_intra_capture_seen <= 1'b1;
      if (I_INTRA_HOLD_VALID && r_intra_started) begin
        r_intra_hold_seen <= 1'b1;
        r_intra_mode      <= I_INTRA_HOLD_MODE;
      end
      if (w_intra_event_now)
        r_intra_event_sent <= 1'b1;
    end
  end
  always_comb begin
    w_evt_kind = '0;
    unique casez (w_selected_event)
      4'd0: w_evt_kind = PARA_EVT_SETUP_DONE;
      4'd1: w_evt_kind = PARA_EVT_INTER_Y_DONE;
      4'd2: w_evt_kind = PARA_EVT_INTRA_Y_DONE;
      4'd3: w_evt_kind = PARA_EVT_ACCEPT_ACK;
      4'd4: w_evt_kind = PARA_EVT_REJECT_ACK;
      4'd5: w_evt_kind = PARA_EVT_REPLAY_DONE;
      4'd6: w_evt_kind = PARA_EVT_Y_DURABLE;
      4'd7: w_evt_kind = PARA_EVT_CB_DURABLE;
      4'd8: w_evt_kind = PARA_EVT_CR_DURABLE;
      4'd9: w_evt_kind = PARA_EVT_SCRATCH_FREED;
      4'd10: w_evt_kind = PARA_EVT_SCORE_FREED;
      default: w_evt_kind = '0;
    endcase
  end
  assign w_evt_valid        = w_has_event || I_EXT_EVT_VALID;
  assign w_evt_fire         = w_evt_valid && w_evt_ready;
  assign w_evt_epoch        = w_has_event ? w_owner_epoch : I_EXT_EVT_EPOCH;
  assign w_evt_ctu          = w_has_event ? w_owner_ctu : I_EXT_EVT_CTU_ID;
  assign w_evt_cu           = w_has_event ? w_owner_cu : I_EXT_EVT_CU_ID;
  assign w_evt_tu           = w_has_event ? w_owner_tu : I_EXT_EVT_TU_ID;
  assign w_evt_mode         = w_has_event ? r_intra_mode : I_EXT_EVT_INTRA_MODE;
  assign O_EXT_EVT_READY    = w_evt_ready && !w_has_event;

  // Do not expose a new command while the controller is in error.
  assign O_CONTROLLER_ERROR = w_controller_error || w_fab_error;
  assign O_ERROR_STICKY     = w_controller_error || w_fab_error;
  assign O_BUSY             = w_ctl_busy || w_fab_busy;

  CU_TRANSACTION_CONTROLLER u_controller (
    .I_CLK                      (I_CLK),
    .I_RESETN                   (I_RESETN),
    .I_FLUSH                    (I_FLUSH),
    .I_FATAL                    ((I_FATAL || w_fab_error)),
    .I_CU_VALID                 (I_CU_VALID),
    .O_CU_READY                 (O_CU_READY),
    .I_PICTURE_IS_I             (I_PICTURE_IS_I),
    .I_CU_W                     (I_CU_W),
    .I_CU_H                     (I_CU_H),
    .I_CU_EPOCH                 (I_CU_EPOCH),
    .I_CU_CTU_ID                (I_CU_CTU_ID),
    .I_CU_CU_ID                 (I_CU_CU_ID),
    .I_CU_TU_ID                 (I_CU_TU_ID),
    .I_BANK_SEALED              (O_BANK_SEALED),
    .I_INTRA_COST               (O_INTRA_COST),
    .I_INTER_COST               (O_INTER_COST),
    .O_CMD_VALID                (w_cmd_valid),
    .I_CMD_READY                (w_cmd_ready),
    .O_CMD_KIND                 (w_cmd_kind),
    .O_CMD_COMPONENT            (w_cmd_comp),
    .O_CMD_IS_INTER             (w_cmd_inter),
    .O_CMD_PICTURE_IS_I         (),
    .O_CMD_INTRA_MODE           (w_cmd_intra_mode),
    .O_CMD_EPOCH                (w_cmd_epoch),
    .O_CMD_CTU_ID               (w_cmd_ctu),
    .O_CMD_CU_ID                (w_cmd_cu),
    .O_CMD_TU_ID                (w_cmd_tu),
    .I_EVT_VALID                (w_evt_valid),
    .O_EVT_READY                (w_evt_ready),
    .O_BOUNDARY_EVT_MASK        (O_BOUNDARY_EVT_MASK),
    .I_EVT_KIND                 ((w_has_event ? w_evt_kind : I_EXT_EVT_KIND)),
    .I_EVT_EPOCH                (w_evt_epoch),
    .I_EVT_CTU_ID               (w_evt_ctu),
    .I_EVT_CU_ID                (w_evt_cu),
    .I_EVT_TU_ID                (w_evt_tu),
    .I_EVT_INTRA_MODE           (w_evt_mode),
    .I_JOB_VALID                (I_CJOB_VALID),
    .O_JOB_READY                (O_CJOB_READY),
    .I_JOB_COMPONENT            (I_CJOB_COMP),
    .I_JOB_EPOCH                (w_owner_epoch),
    .I_JOB_CTU_ID               (I_CJOB_CTU_ID),
    .I_JOB_CU_ID                (I_CJOB_CU_ID),
    .I_JOB_TU_ID                ((I_CJOB_TU_ID - {14'd0, I_CJOB_COMP})),
    .O_CU_RETIRE_VALID          (O_CU_RETIRE_VALID),
    .I_CU_RETIRE_READY          (I_CU_RETIRE_READY),
    .O_CU_RETIRED               (O_CU_RETIRED),
    .O_MODE_LOCKED              (O_MODE_LOCKED),
    .O_MODE_LOCK_PULSE          (),
    .O_FINAL_IS_INTER           (O_FINAL_IS_INTER),
    .O_WINNER_COST              (O_WINNER_COST),
    .O_EPOCH                    (w_owner_epoch),
    .O_CTU_ID                   (w_owner_ctu),
    .O_CU_ID                    (w_owner_cu),
    .O_TU_ID                    (w_owner_tu),
    .O_BUSY                     (w_ctl_busy),
    .O_ERROR_STICKY             (w_controller_error),
    .O_ERROR_CODE               (),
    .O_PICTURE_DISCARD_REQUIRED (O_PICTURE_DISCARD_REQUIRED)
  );

  CU_PREDICTION_FABRIC u_native_fabric (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_FLUSH                  (I_FLUSH),
    .I_SETUP_VALID            ((w_cmd_valid && w_cmd_setup && r_admit_valid)),
    .O_SETUP_READY            (w_fab_setup_ready),
    .I_CU_W                   (r_admit_width),
    .I_CU_H                   (r_admit_height),
    .I_CU_X                   (r_admit_x),
    .I_CU_Y                   (r_admit_y),
    .I_CU_EPOCH               (r_admit_epoch),
    .I_CU_CTU_ID              (r_admit_ctu),
    .I_CU_CU_ID               (r_admit_cu),
    .I_CU_TU_ID               (r_admit_tu),
    .I_CU_BRANCH_MASK         (r_admit_branch_mask),
    .I_ORIG_VALID             (I_ORIG_VALID),
    .O_ORIG_READY             (O_ORIG_READY),
    .I_ORIG_DATA              (I_ORIG_DATA),
    .I_ORIG_MASK              (I_ORIG_MASK),
    .I_ORIG_X                 (I_ORIG_X),
    .I_ORIG_Y                 (I_ORIG_Y),
    .I_ORIG_ROW_LAST          (I_ORIG_ROW_LAST),
    .I_ORIG_LAST              (I_ORIG_LAST),
    .I_ORIG_EPOCH             (I_ORIG_EPOCH),
    .I_ORIG_CTU_ID            (I_ORIG_CTU_ID),
    .I_ORIG_CU_ID             (I_ORIG_CU_ID),
    .I_ORIG_TU_ID             (I_ORIG_TU_ID),
    .O_ORIG_DONE              (w_fab_orig_done),
    .I_CAPTURE_VALID          ((w_cmd_valid && w_cmd_capture && I_EXT_CMD_READY)),
    .O_CAPTURE_READY          (w_fab_capture_ready),
    .I_CAPTURE_IS_INTER       ((w_cmd_kind == PARA_CMD_INTER_START)),
    .O_INTRA_CAPTURE_DONE     (w_fab_intra_cap_done),
    .O_INTER_CAPTURE_DONE     (w_fab_inter_cap_done),
    .I_INTER_CHROMA_CMD_VALID ((w_cmd_valid && w_cmd_inter_chroma && I_EXT_CMD_READY)),
    .O_INTER_CHROMA_CMD_READY (w_fab_inter_chroma_ready),
    .I_INTER_CHROMA_COMP      (w_cmd_comp),
    .O_INTER_CHROMA_CMD_DONE  (w_fab_inter_chroma_done),
    .I_INTER_NATIVE_VALID     (I_INTER_NATIVE_VALID),
    .O_INTER_NATIVE_READY     (O_INTER_NATIVE_READY),
    .I_INTER_NATIVE_DATA      (I_INTER_NATIVE_DATA),
    .I_INTER_NATIVE_MASK      (I_INTER_NATIVE_MASK),
    .I_INTER_NATIVE_COMP      (I_INTER_NATIVE_COMP),
    .I_INTER_NATIVE_X         (I_INTER_NATIVE_X),
    .I_INTER_NATIVE_Y         (I_INTER_NATIVE_Y),
    .I_INTER_NATIVE_LAST      (I_INTER_NATIVE_LAST),
    .I_INTRA_NATIVE_VALID     (I_INTRA_NATIVE_VALID),
    .O_INTRA_NATIVE_READY     (O_INTRA_NATIVE_READY),
    .I_INTRA_NATIVE_DATA      (I_INTRA_NATIVE_DATA),
    .I_INTRA_NATIVE_MASK      (I_INTRA_NATIVE_MASK),
    .I_INTRA_NATIVE_COMP      (I_INTRA_NATIVE_COMP),
    .I_INTRA_NATIVE_X         (I_INTRA_NATIVE_X),
    .I_INTRA_NATIVE_Y         (I_INTRA_NATIVE_Y),
    .I_INTRA_NATIVE_ROW_LAST  (I_INTRA_NATIVE_ROW_LAST),
    .I_INTRA_NATIVE_LAST      (I_INTRA_NATIVE_LAST),
    .I_INTRA_NATIVE_TU_START  (I_INTRA_NATIVE_TU_START),
    .I_INTRA_NATIVE_TU_LAST   (I_INTRA_NATIVE_TU_LAST),
    .I_INTRA_NATIVE_CTU_ID    (I_INTRA_NATIVE_CTU_ID),
    .I_INTRA_NATIVE_CU_ID     (I_INTRA_NATIVE_CU_ID),
    .I_INTRA_NATIVE_TU_ID     (I_INTRA_NATIVE_TU_ID),
    .I_INTRA_NATIVE_CU_X      (I_INTRA_NATIVE_CU_X),
    .I_INTRA_NATIVE_CU_Y      (I_INTRA_NATIVE_CU_Y),
    .O_BANK_SEALED            (O_BANK_SEALED),
    .O_INTRA_COST             (O_INTRA_COST),
    .O_INTER_COST             (O_INTER_COST),
    .I_SELECTED_INTRA_MODE    ({1'b0, w_cmd_intra_mode}),
    .I_REPLAY_CMD_VALID       ((w_cmd_valid && w_cmd_replay)),
    .O_REPLAY_CMD_READY       (w_fab_replay_ready),
    .I_REPLAY_IS_INTER        (w_cmd_inter),
    .O_REPLAY_DONE            (w_fab_replay_done),
    .O_Y_DURABLE              (w_fab_y_durable),
    .I_CHROMA_VALID           (I_CHROMA_VALID),
    .O_CHROMA_READY           (O_CHROMA_READY),
    .I_CHROMA_DATA            (I_CHROMA_DATA),
    .I_CHROMA_MASK            (I_CHROMA_MASK),
    .I_CHROMA_COMP            (I_CHROMA_COMP),
    .I_CHROMA_X               (I_CHROMA_X),
    .I_CHROMA_Y               (I_CHROMA_Y),
    .I_CHROMA_ROW_LAST        (I_CHROMA_ROW_LAST),
    .I_CHROMA_LAST            (I_CHROMA_LAST),
    .I_CHROMA_TU_START        (I_CHROMA_TU_START),
    .I_CHROMA_TU_LAST         (I_CHROMA_TU_LAST),
    .I_CHROMA_EPOCH           (I_CHROMA_EPOCH),
    .I_CHROMA_CTU_ID          (I_CHROMA_CTU_ID),
    .I_CHROMA_CU_ID           (I_CHROMA_CU_ID),
    .I_CHROMA_TU_ID           (I_CHROMA_TU_ID),
    .O_CB_DURABLE             (w_fab_cb_durable),
    .O_CR_DURABLE             (w_fab_cr_durable),
    .O_RES_VALID              (O_RES_VALID),
    .I_RES_READY              (I_RES_READY),
    .O_RES_DATA               (O_RES_DATA),
    .O_RES_MASK               (O_RES_MASK),
    .O_RES_COMP               (O_RES_COMP),
    .O_RES_X                  (O_RES_X),
    .O_RES_Y                  (O_RES_Y),
    .O_RES_ROW_LAST           (O_RES_ROW_LAST),
    .O_RES_TU_START           (O_RES_TU_START),
    .O_RES_TU_LAST            (O_RES_TU_LAST),
    .O_RES_TU_ID              (O_RES_TU_ID),
    .O_RES_CTU_ID             (O_RES_CTU_ID),
    .O_RES_CU_ID              (O_RES_CU_ID),
    .O_RES_CU_X               (O_RES_CU_X),
    .O_RES_CU_Y               (O_RES_CU_Y),
    .O_RES_TU_WIDTH_SIZE      (O_RES_TU_WIDTH_SIZE),
    .O_RES_TU_HEIGHT_SIZE     (O_RES_TU_HEIGHT_SIZE),
    .O_RES_INTRA_MODE         (O_RES_INTRA_MODE),
    .O_SELECTED_IS_INTER      (O_SELECTED_IS_INTER),
    .I_BUF_RD_REQ             (I_BUF_RD_REQ),
    .I_BUF_RD_COMP            (I_BUF_RD_COMP),
    .I_BUF_RD_X               (I_BUF_RD_X),
    .I_BUF_RD_Y               (I_BUF_RD_Y),
    .O_BUF_RD_VALID           (O_BUF_RD_VALID),
    .O_BUF_RD_DATA            (O_BUF_RD_DATA),
    .O_BUF_RD_MASK            (O_BUF_RD_MASK),
    .I_FINAL_BUFFER_RELEASE   ((w_cmd_fire && w_cmd_scratch)),
    .I_SCRATCH_RELEASE_VALID  ((w_cmd_valid && w_cmd_scratch && I_FINAL_READS_DRAINED)),
    .O_SCRATCH_RELEASE_READY  (w_fab_scratch_ready),
    .O_SCRATCH_RELEASE_DONE   (w_fab_scratch_done),
    .I_SCORE_RELEASE_VALID    ((w_cmd_valid && w_cmd_score)),
    .O_SCORE_RELEASE_READY    (w_fab_score_ready),
    .O_SCORE_RELEASE_DONE     (w_fab_score_done),
    .O_BUSY                   (w_fab_busy),
    .O_ERROR_STICKY           (w_fab_error)
  );
endmodule: CU_PREDICTION_INTEGRATION_TOP
