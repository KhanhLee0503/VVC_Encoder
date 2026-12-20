//-----------------------------------------------------------
// Description: Dispatch and retire inter-prediction child operations for each coding unit.
//-----------------------------------------------------------
// RTL-15C3: one CU at a time, independent child dispatch and completion.
// IF08 padded search: controller validates current CU geometry, not reference MV bounds.
// All fault recovery is coordinated global reset. No prediction sample storage.
`timescale 1ns/1ps

module INTER_PREDICTION_CTRL (
  input                      I_CLK,
  input                      I_RESETN,
  input                      I_PIC_START_VALID,
  input                      I_PIC_INTER_ENABLE,
  input               [15:0] I_PIC_REF_ID,
  input                      I_CTU_START_VALID,
  input               [3:0]  I_CTU_COL,
  input               [3:0]  I_CTU_ROW,
  input                      I_CTU_LOAD_ORIG,
  input                      I_CTU_END_VALID,
  input                      I_CTU_DONE_READY,
  input                      I_JOB_VALID,
  input               [15:0] I_JOB_ID,
  input               [15:0] I_CU_X,
  input               [15:0] I_CU_Y,
  input               [5:0]  I_CU_W,
  input               [5:0]  I_CU_H,
  input                      I_JOB_TRIAL_INTER,
  input                      I_TRIAL_READY,
  input                      I_PRED_DONE_READY,
  input                      I_PRED_CMD_VALID,
  input               [1:0]  I_PRED_CMD_COMP,
  input                      I_PRED_RELEASE_VALID,
  input               [15:0] I_PRED_RELEASE_ID,
  input                      I_FINAL_VALID,
  input               [15:0] I_FINAL_CU_ID,
  input                      I_FINAL_IS_INTER,
  input                      I_RETIRE_READY,
  output logic               O_PIC_START_READY,
  output logic               O_CTU_START_READY,
  output logic               O_CTU_END_READY,
  output logic               O_CTU_DONE_VALID,
  output logic               O_LAST_CTU,
  output logic               O_JOB_READY,
  output logic               O_TRIAL_VALID,
  output logic        [15:0] O_TRIAL_CU_ID,
  output logic               O_TRIAL_MVP_L0_FLAG,
  output logic signed [16:0] O_TRIAL_MVD_X,
  output logic signed [16:0] O_TRIAL_MVD_Y,
  output logic signed [17:0] O_TRIAL_MV_X,
  output logic signed [17:0] O_TRIAL_MV_Y,
  output logic               O_PRED_DONE_VALID,
  output logic        [15:0] O_PRED_DONE_ID,
  output logic               O_PRED_CMD_READY,
  output logic               O_PRED_RELEASE_READY,
  output logic               O_FINAL_READY,
  output logic               O_RETIRE_VALID,
  output logic        [15:0] O_RETIRE_CU_ID,
  output logic               O_RETIRE_IS_INTER,
  output logic               O_RETIRE_MVP_L0_FLAG,
  output logic signed [16:0] O_RETIRE_MVD_X,
  output logic signed [16:0] O_RETIRE_MVD_Y,
  output logic signed [17:0] O_RETIRE_MV_X,
  output logic signed [17:0] O_RETIRE_MV_Y,
  output logic               O_CU_IDLE,
  output logic               O_ERROR,
  output logic        [3:0]  O_ERROR_CODE,
  output logic        [15:0] O_CTX_CU_ID,
  output logic        [15:0] O_CTX_CU_X,
  output logic        [15:0] O_CTX_CU_Y,
  output logic        [5:0]  O_CTX_CU_W,
  output logic        [5:0]  O_CTX_CU_H,
  output logic        [15:0] O_CTX_REF_PIC_ID,
  output logic               O_CTX_TRIAL_INTER,
  output logic        [3:0]  O_CTX_CTU_COL,
  output logic        [3:0]  O_CTX_CTU_ROW,
  output logic               O_CTX_CTU_LOAD_ORIG,
  output logic               O_AMVP_PIC_START_VALID,
  output logic               O_AMVP_CTU_START_VALID,
  output logic               O_AMVP_CTU_END_VALID,
  output logic               O_AMVP_CTU_DONE_READY,
  output logic               O_AMVP_JOB_VALID,
  output logic               O_AMVP_TRIAL_READY,
  output logic               O_AMVP_FINAL_VALID,
  output logic               O_AMVP_FINAL_IS_INTER,
  output logic               O_AMVP_RETIRE_READY,
  input                      I_AMVP_PIC_START_READY,
  input                      I_AMVP_CTU_START_READY,
  input                      I_AMVP_CTU_END_READY,
  input                      I_AMVP_CTU_DONE_VALID,
  input                      I_AMVP_LAST_CTU,
  input                      I_AMVP_JOB_READY,
  input                      I_AMVP_TRIAL_VALID,
  input               [15:0] I_AMVP_TRIAL_CU_ID,
  input                      I_AMVP_TRIAL_MVP_L0_FLAG,
  input        signed [16:0] I_AMVP_TRIAL_MVD_X,
  input        signed [16:0] I_AMVP_TRIAL_MVD_Y,
  input        signed [17:0] I_AMVP_TRIAL_MV_X,
  input        signed [17:0] I_AMVP_TRIAL_MV_Y,
  input                      I_AMVP_FINAL_READY,
  input                      I_AMVP_RETIRE_VALID,
  input               [15:0] I_AMVP_RETIRE_CU_ID,
  input                      I_AMVP_RETIRE_IS_INTER,
  input                      I_AMVP_RETIRE_MVP_L0_FLAG,
  input        signed [16:0] I_AMVP_RETIRE_MVD_X,
  input        signed [16:0] I_AMVP_RETIRE_MVD_Y,
  input        signed [17:0] I_AMVP_RETIRE_MV_X,
  input        signed [17:0] I_AMVP_RETIRE_MV_Y,
  input                      I_AMVP_CU_IDLE,
  input                      I_AMVP_MEMORY_IDLE,
  input                      I_AMVP_ERROR,
  output logic               O_PRE_CTU_START_VALID,
  output logic               O_PRE_CTU_END_VALID,
  output logic               O_PRE_JOB_VALID,
  output logic               O_DIST_ACCEPT_ENABLE,
  input                      I_PRE_CTU_START_READY,
  input                      I_PRE_CTU_END_READY,
  input                      I_PRE_JOB_READY,
  input                      I_PRE_IDLE,
  input                      I_PRE_ERROR,
  input                      I_IME_BUSY,
  input                      I_IME_ERROR,
  input                      I_FME_BUSY,
  input                      I_FME_RESULT_VALID,
  input                      I_FME_RESULT_READY,
  input               [15:0] I_FME_RESULT_JOB_ID,
  input        signed [15:0] I_FME_FINAL_MV_X,
  input        signed [15:0] I_FME_FINAL_MV_Y,
  input                      I_DIST_IDLE,
  input                      I_DIST_DONE,
  input                      I_DIST_ERROR,
  input                      I_FETCH_IDLE,
  input                      I_FETCH_ERROR,
  output logic               O_MC_PRED_DONE_READY,
  output logic               O_MC_PRED_CMD_VALID,
  output logic        [1:0]  O_MC_PRED_CMD_COMP,
  output logic               O_MC_PRED_RELEASE,
  input                      I_MC_PRED_DONE_VALID,
  input               [15:0] I_MC_JOB_ID,
  input                      I_MC_BUSY,
  input                      I_MC_PRED_CMD_READY,
  input                      I_MC_PRED_RELEASE_READY
);

  typedef enum logic [3:0] {ST_PIC, ST_CTU_WAIT, ST_CTU_START, ST_CTU,
    ST_DISPATCH, ST_TRIAL, ST_FINAL, ST_DRAIN, ST_RETIRE,
    ST_CTU_END, ST_CTU_DONE, ST_ERROR} state_t;
  state_t r_current_state, w_next_state;
  logic               r_pic_inter, r_load_orig;
  logic        [15:0] r_ref_id, r_cu_id, r_cu_x, r_cu_y;
  logic        [3:0]  r_col, r_row;
  logic        [5:0]  r_w, r_h;
  logic               r_trial_inter, r_final_inter;
  // Reuse the two child dispatch flags for CTU start, CU start and CTU end.
  logic               r_amvp_sent, r_pre_sent;
  logic               r_fme_got, r_dist_done, r_trial_got, r_trial_sent;
  logic               r_mc_got, r_pred_sent, r_release_got, r_mc_released;
  logic               r_final_sent, r_amvp_retired;
  logic signed [15:0] r_fme_x, r_fme_y;
  logic               r_mvp_flag;
  logic signed [16:0] r_mvd_x, r_mvd_y;
  logic signed [17:0] r_mv_x, r_mv_y;
  logic        [3:0]  r_error_code, w_fault;
  logic               w_live, w_idle_children, w_job_ok, w_trial_phase, w_read_phase;
  logic               w_pic_fire, w_ctu_start_fire, w_ctu_end_fire, w_ctu_done_fire;
  logic               w_job_fire, w_trial_fire, w_pred_fire, w_release_fire, w_final_fire, w_retire_fire;
  logic               w_amvp_start_fire, w_pre_start_fire, w_amvp_job_fire, w_pre_job_fire;
  logic               w_amvp_end_fire, w_pre_end_fire, w_fme_fire, w_amvp_trial_fire, w_mc_done_fire;
  logic               w_amvp_final_fire, w_amvp_retire_fire, w_mc_release_fire;
  logic               w_both_start, w_both_job, w_both_end, w_trial_complete, w_retire_safe;

  function automatic logic legal_size(input logic [5:0] dim);
    legal_size = (dim == 6'd8 || dim == 6'd16 || dim == 6'd32);
  endfunction
  // No dependency on child READY for issuing child VALID. During a fatal fault
  // only global reset recovers; outstanding transactions are not rolled back.
  assign w_live                 = I_RESETN && (r_current_state != ST_ERROR);
  assign w_idle_children        = I_PRE_IDLE && !I_IME_BUSY && !I_FME_BUSY && I_DIST_IDLE &&
    I_FETCH_IDLE && !I_MC_BUSY && I_AMVP_CU_IDLE && I_AMVP_MEMORY_IDLE;
  assign w_job_ok               = legal_size(I_CU_W) && legal_size(I_CU_H) &&
    (I_CU_X[2:0] == 0) && (I_CU_Y[2:0] == 0) &&
    (I_CU_X[15:7] == {5'b0,r_col}) && (I_CU_Y[15:7] == {5'b0,r_row}) &&
    ({1'b0,I_CU_X}+{11'b0,I_CU_W} <= 17'd1920) &&
    ({1'b0,I_CU_Y}+{11'b0,I_CU_H} <= 17'd1080) &&
    ({1'b0,I_CU_X[6:0]}+{2'b0,I_CU_W} <= 8'd128) &&
    ({1'b0,I_CU_Y[6:0]}+{2'b0,I_CU_H} <= 8'd128) &&
    (!I_JOB_TRIAL_INTER || (r_pic_inter && r_load_orig));
  assign O_CTX_CU_ID            = r_cu_id;
  assign O_CTX_CU_X             = r_cu_x;
  assign O_CTX_CU_Y             = r_cu_y;
  assign O_CTX_CU_W             = r_w;
  assign O_CTX_CU_H             = r_h;
  assign O_CTX_REF_PIC_ID       = r_ref_id;
  assign O_CTX_TRIAL_INTER      = r_trial_inter;
  assign O_CTX_CTU_COL          = r_col;
  assign O_CTX_CTU_ROW          = r_row;
  assign O_CTX_CTU_LOAD_ORIG    = r_load_orig;

  // AMVP is the picture lifecycle authority. CTU start/end each have two
  // independent child handshakes; no AND-ready fanout of a common VALID.
  assign O_AMVP_PIC_START_VALID = w_live && (r_current_state == ST_PIC) && I_PIC_START_VALID;
  assign O_PIC_START_READY      = w_live && (r_current_state == ST_PIC) && I_AMVP_PIC_START_READY;
  assign O_CTU_START_READY      = w_live && (r_current_state == ST_CTU_WAIT);
  assign O_AMVP_CTU_START_VALID = w_live && (r_current_state == ST_CTU_START) && !r_amvp_sent;
  assign O_PRE_CTU_START_VALID  = w_live && (r_current_state == ST_CTU_START) && !r_pre_sent;
  assign O_CU_IDLE              = w_live && (r_current_state == ST_CTU) && w_idle_children;
  assign O_CTU_END_READY        = O_CU_IDLE;
  assign O_JOB_READY            = O_CU_IDLE && !I_CTU_END_VALID;
  assign O_AMVP_CTU_END_VALID   = w_live && (r_current_state == ST_CTU_END) && !r_amvp_sent;
  assign O_PRE_CTU_END_VALID    = w_live && (r_current_state == ST_CTU_END) && !r_pre_sent;
  assign O_CTU_DONE_VALID       = w_live && (r_current_state == ST_CTU_DONE) && I_AMVP_CTU_DONE_VALID && (I_AMVP_LAST_CTU == O_LAST_CTU);
  assign O_AMVP_CTU_DONE_READY  = w_live && (r_current_state == ST_CTU_DONE) &&
    (I_CTU_DONE_READY || (I_AMVP_CTU_DONE_VALID && (I_AMVP_LAST_CTU != O_LAST_CTU)));
  assign O_LAST_CTU             = (r_col == 4'd14) && (r_row == 4'd8);
  assign w_pic_fire             = I_PIC_START_VALID && O_PIC_START_READY;
  assign w_ctu_start_fire       = I_CTU_START_VALID && O_CTU_START_READY;
  assign w_ctu_end_fire         = I_CTU_END_VALID && O_CTU_END_READY;
  assign w_ctu_done_fire        = O_CTU_DONE_VALID && I_CTU_DONE_READY;
  assign w_amvp_start_fire      = O_AMVP_CTU_START_VALID && I_AMVP_CTU_START_READY;
  assign w_pre_start_fire       = O_PRE_CTU_START_VALID && I_PRE_CTU_START_READY;
  assign w_amvp_end_fire        = O_AMVP_CTU_END_VALID && I_AMVP_CTU_END_READY;
  assign w_pre_end_fire         = O_PRE_CTU_END_VALID && I_PRE_CTU_END_READY;
  assign w_both_start           = (r_amvp_sent || w_amvp_start_fire) && (r_pre_sent || w_pre_start_fire);
  assign w_both_end             = (r_amvp_sent || w_amvp_end_fire) && (r_pre_sent || w_pre_end_fire);

  // CU dispatch and independent trial result collectors.
  assign w_job_fire             = I_JOB_VALID && O_JOB_READY;
  assign O_AMVP_JOB_VALID       = w_live && (r_current_state == ST_DISPATCH) && !r_amvp_sent;
  assign O_PRE_JOB_VALID        = w_live && (r_current_state == ST_DISPATCH) && r_trial_inter && !r_pre_sent;
  assign w_amvp_job_fire        = O_AMVP_JOB_VALID && I_AMVP_JOB_READY;
  assign w_pre_job_fire         = O_PRE_JOB_VALID && I_PRE_JOB_READY;
  assign w_both_job             = (r_amvp_sent || w_amvp_job_fire) &&
    (!r_trial_inter || r_pre_sent || w_pre_job_fire);
  assign w_trial_phase          = w_live && (r_current_state == ST_TRIAL) && r_trial_inter;
  assign O_DIST_ACCEPT_ENABLE   = w_trial_phase && !r_fme_got;
  assign w_fme_fire             = I_FME_RESULT_VALID && I_FME_RESULT_READY && O_DIST_ACCEPT_ENABLE;
  assign O_AMVP_TRIAL_READY     = w_trial_phase && !r_trial_got && r_fme_got;
  assign O_MC_PRED_DONE_READY   = w_trial_phase && !r_mc_got && r_fme_got;
  assign w_amvp_trial_fire      = I_AMVP_TRIAL_VALID && O_AMVP_TRIAL_READY;
  assign w_mc_done_fire         = I_MC_PRED_DONE_VALID && O_MC_PRED_DONE_READY;
  assign O_TRIAL_VALID          = w_trial_phase && r_trial_got && !r_trial_sent;
  assign O_TRIAL_CU_ID          = r_cu_id;
  assign O_TRIAL_MVP_L0_FLAG    = r_mvp_flag;
  assign O_TRIAL_MVD_X          = r_mvd_x;
  assign O_TRIAL_MVD_Y          = r_mvd_y;
  assign O_TRIAL_MV_X           = r_mv_x;
  assign O_TRIAL_MV_Y           = r_mv_y;
  assign O_PRED_DONE_VALID      = w_trial_phase && r_mc_got && !r_pred_sent;
  assign O_PRED_DONE_ID         = r_cu_id;
  assign w_trial_fire           = O_TRIAL_VALID && I_TRIAL_READY;
  assign w_pred_fire            = O_PRED_DONE_VALID && I_PRED_DONE_READY;
  assign w_trial_complete       = (r_dist_done || I_DIST_DONE) &&
    (r_trial_sent || w_trial_fire) && (r_pred_sent || w_pred_fire);

  // Prediction commands may be issued during trial/final/drain, after the
  // prediction-ready notification. Data/READY connect directly at RTL-15D.
  // Release intent wins only when no command is being presented. Already
  // accepted reads keep draining; MC's RELEASE_READY is the read-idle guard.
  assign w_read_phase           = w_live && r_trial_inter && r_pred_sent &&
    ((r_current_state == ST_TRIAL) || (r_current_state == ST_FINAL) || (r_current_state == ST_DRAIN));
  assign O_MC_PRED_CMD_VALID    = w_read_phase && !r_release_got && I_PRED_CMD_VALID && (I_PRED_CMD_COMP != 2'd3);
  assign O_MC_PRED_CMD_COMP     = I_PRED_CMD_COMP;
  assign O_PRED_CMD_READY       = w_read_phase && !r_release_got && (I_MC_PRED_CMD_READY || (I_PRED_CMD_COMP == 2'd3));
  assign O_PRED_RELEASE_READY   = w_read_phase && !r_release_got && !I_PRED_CMD_VALID;
  assign w_release_fire         = I_PRED_RELEASE_VALID && O_PRED_RELEASE_READY;
  assign O_FINAL_READY          = w_live && (r_current_state == ST_FINAL);
  assign w_final_fire           = I_FINAL_VALID && O_FINAL_READY;
  assign O_AMVP_FINAL_VALID     = w_live && (r_current_state == ST_DRAIN) && !r_final_sent;
  assign O_AMVP_FINAL_IS_INTER  = r_final_inter;
  assign w_amvp_final_fire      = O_AMVP_FINAL_VALID && I_AMVP_FINAL_READY;
  assign O_AMVP_RETIRE_READY    = w_live && (r_current_state == ST_DRAIN) && r_final_sent && !r_amvp_retired;
  assign w_amvp_retire_fire     = O_AMVP_RETIRE_READY && I_AMVP_RETIRE_VALID;
  assign O_MC_PRED_RELEASE      = w_live && (r_current_state == ST_DRAIN) && r_trial_inter &&
    r_release_got && !r_mc_released;
  assign w_mc_release_fire      = O_MC_PRED_RELEASE && I_MC_PRED_RELEASE_READY;
  assign w_retire_safe          = r_amvp_retired && (!r_trial_inter || r_mc_released) && w_idle_children;
  assign O_RETIRE_VALID         = w_live && (r_current_state == ST_RETIRE);
  assign O_RETIRE_CU_ID         = r_cu_id;
  assign O_RETIRE_IS_INTER      = r_final_inter;
  assign O_RETIRE_MVP_L0_FLAG   = r_final_inter ? r_mvp_flag : 1'b0;
  assign O_RETIRE_MVD_X         = r_final_inter ? r_mvd_x : '0;
  assign O_RETIRE_MVD_Y         = r_final_inter ? r_mvd_y : '0;
  assign O_RETIRE_MV_X          = r_final_inter ? r_mv_x : '0;
  assign O_RETIRE_MV_Y          = r_final_inter ? r_mv_y : '0;
  assign w_retire_fire          = O_RETIRE_VALID && I_RETIRE_READY;
  assign O_ERROR                = (r_current_state == ST_ERROR);
  assign O_ERROR_CODE           = r_error_code;

  // Check only accepted payloads; invalid packets are never published as
  // successful external trial/retirement. Parent reset must reset all children.
  always_comb begin
    w_fault = 4'd0;
    if (I_FETCH_ERROR) w_fault = 4'd1;
    else if (I_PRE_ERROR || I_IME_ERROR) w_fault = 4'd2;
    else if (I_DIST_ERROR) w_fault = 4'd3;
    else if (I_AMVP_ERROR) w_fault = 4'd4;
    else if (w_ctu_start_fire && ((I_CTU_COL > 4'd14) || (I_CTU_ROW > 4'd8) ||
             (I_CTU_LOAD_ORIG && !r_pic_inter))) w_fault = 4'd5;
    else if (w_job_fire && !w_job_ok) w_fault = 4'd6;
    else if (w_fme_fire && (I_FME_RESULT_JOB_ID != r_cu_id)) w_fault = 4'd7;
    else if (w_amvp_trial_fire && ((I_AMVP_TRIAL_CU_ID != r_cu_id) ||
             (I_AMVP_TRIAL_MV_X != $signed({{2{r_fme_x[15]}},r_fme_x})) ||
             (I_AMVP_TRIAL_MV_Y != $signed({{2{r_fme_y[15]}},r_fme_y})))) w_fault = 4'd8;
    else if (w_mc_done_fire && (I_MC_JOB_ID != r_cu_id)) w_fault = 4'd9;
    else if (w_final_fire && ((I_FINAL_CU_ID != r_cu_id) ||
             (I_FINAL_IS_INTER && !r_trial_inter))) w_fault = 4'd10;
    else if (w_release_fire && (I_PRED_RELEASE_ID != r_cu_id)) w_fault = 4'd11;
    else if (w_amvp_retire_fire && ((I_AMVP_RETIRE_CU_ID != r_cu_id) ||
             (I_AMVP_RETIRE_IS_INTER != r_final_inter) ||
             (I_AMVP_RETIRE_MVP_L0_FLAG != O_RETIRE_MVP_L0_FLAG) ||
             (I_AMVP_RETIRE_MVD_X != O_RETIRE_MVD_X) || (I_AMVP_RETIRE_MVD_Y != O_RETIRE_MVD_Y) ||
             (I_AMVP_RETIRE_MV_X != O_RETIRE_MV_X) || (I_AMVP_RETIRE_MV_Y != O_RETIRE_MV_Y))) w_fault = 4'd12;
    else if (w_trial_phase && I_DIST_DONE && (!r_fme_got || r_dist_done)) w_fault = 4'd13;
    else if (I_AMVP_CTU_DONE_VALID && O_AMVP_CTU_DONE_READY && (I_AMVP_LAST_CTU != O_LAST_CTU)) w_fault = 4'd14;
    else if (I_PRED_CMD_VALID && O_PRED_CMD_READY && (I_PRED_CMD_COMP == 2'd3)) w_fault = 4'd15;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_PIC;
    else r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_PIC: if (w_pic_fire) w_next_state = ST_CTU_WAIT;
      ST_CTU_WAIT: if (w_ctu_start_fire) w_next_state = ST_CTU_START;
      ST_CTU_START: if (w_both_start) w_next_state = ST_CTU;
      ST_CTU: if (w_ctu_end_fire) w_next_state = ST_CTU_END;
              else if (w_job_fire) w_next_state = ST_DISPATCH;
      ST_DISPATCH: if (w_both_job) w_next_state = r_trial_inter ? ST_TRIAL : ST_FINAL;
      ST_TRIAL: if (w_trial_complete) w_next_state = ST_FINAL;
      ST_FINAL: if (w_final_fire) w_next_state = ST_DRAIN;
      ST_DRAIN: if (w_retire_safe) w_next_state = ST_RETIRE;
      ST_RETIRE: if (w_retire_fire) w_next_state = ST_CTU;
      ST_CTU_END: if (w_both_end) w_next_state = ST_CTU_DONE;
      ST_CTU_DONE: if (w_ctu_done_fire) w_next_state = O_LAST_CTU ? ST_PIC : ST_CTU_WAIT;
      ST_ERROR: w_next_state = ST_ERROR;
      default: w_next_state = ST_ERROR;
    endcase
    if ((r_current_state != ST_ERROR) && (w_fault != 0)) w_next_state = ST_ERROR;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_pic_inter    <= 0;
      r_ref_id       <= '0;
      r_load_orig    <= 0;
      r_col          <= '0;
      r_row          <= '0;
      r_cu_id        <= '0;
      r_cu_x         <= '0;
      r_cu_y         <= '0;
      r_w            <= '0;
      r_h            <= '0;
      r_trial_inter  <= 0;
      r_final_inter  <= 0;
      r_amvp_sent    <= 0;
      r_pre_sent     <= 0;
      r_fme_got      <= 0;
      r_dist_done    <= 0;
      r_trial_got    <= 0;
      r_trial_sent   <= 0;
      r_mc_got       <= 0;
      r_pred_sent    <= 0;
      r_release_got  <= 0;
      r_mc_released  <= 0;
      r_final_sent   <= 0;
      r_amvp_retired <= 0;
      r_fme_x        <= '0;
      r_fme_y        <= '0;
      r_mvp_flag     <= 0;
      r_mvd_x        <= '0;
      r_mvd_y        <= '0;
      r_mv_x         <= '0;
      r_mv_y         <= '0;
      r_error_code   <= '0;
    end else if (r_current_state != ST_ERROR) begin
      if (w_fault != 0) r_error_code <= w_fault;
      else begin
        if (w_pic_fire) begin r_pic_inter <= I_PIC_INTER_ENABLE; r_ref_id <= I_PIC_REF_ID; end
        if (w_ctu_start_fire) begin r_col <= I_CTU_COL; r_row <= I_CTU_ROW; r_load_orig <= I_CTU_LOAD_ORIG; end
        if (w_ctu_start_fire || w_job_fire || w_ctu_end_fire) begin r_amvp_sent <= 0; r_pre_sent <= 0; end
        else begin
          if (w_amvp_start_fire || w_amvp_job_fire || w_amvp_end_fire) r_amvp_sent <= 1;
          if (w_pre_start_fire || w_pre_job_fire || w_pre_end_fire) r_pre_sent <= 1;
        end
        if (w_job_fire) begin
          r_cu_id        <= I_JOB_ID;
          r_cu_x         <= I_CU_X;
          r_cu_y         <= I_CU_Y;
          r_w            <= I_CU_W;
          r_h            <= I_CU_H;
          r_trial_inter  <= I_JOB_TRIAL_INTER;
          r_final_inter  <= 0;
          r_fme_got      <= 0;
          r_dist_done    <= 0;
          r_trial_got    <= 0;
          r_trial_sent   <= 0;
          r_mc_got       <= 0;
          r_pred_sent    <= 0;
          r_release_got  <= 0;
          r_mc_released  <= 0;
          r_final_sent   <= 0;
          r_amvp_retired <= 0;
          r_fme_x        <= '0;
          r_fme_y        <= '0;
          r_mvp_flag     <= 0;
          r_mvd_x        <= '0;
          r_mvd_y        <= '0;
          r_mv_x         <= '0;
          r_mv_y         <= '0;
        end else begin
          if (w_fme_fire) begin r_fme_got <= 1; r_fme_x <= I_FME_FINAL_MV_X; r_fme_y <= I_FME_FINAL_MV_Y; end
          if (w_trial_phase && I_DIST_DONE) r_dist_done <= 1;
          if (w_amvp_trial_fire) begin
            r_trial_got <= 1;
            r_mvp_flag  <= I_AMVP_TRIAL_MVP_L0_FLAG;
            r_mvd_x     <= I_AMVP_TRIAL_MVD_X;
            r_mvd_y     <= I_AMVP_TRIAL_MVD_Y;
            r_mv_x      <= I_AMVP_TRIAL_MV_X;
            r_mv_y      <= I_AMVP_TRIAL_MV_Y;
          end
          if (w_trial_fire) r_trial_sent <= 1;
          if (w_mc_done_fire) r_mc_got <= 1;
          if (w_pred_fire) r_pred_sent <= 1;
          if (w_release_fire) r_release_got <= 1;
          if (w_final_fire) r_final_inter <= I_FINAL_IS_INTER;
          if (w_amvp_final_fire) r_final_sent <= 1;
          if (w_amvp_retire_fire) r_amvp_retired <= 1;
          if (w_mc_release_fire) r_mc_released <= 1;
        end
      end
    end
  end
endmodule: INTER_PREDICTION_CTRL
