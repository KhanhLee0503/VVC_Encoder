//-----------------------------------------------------------
// Description: One-CU AMVP transaction scheduler. Trial derivation
// is read-only; final mode decision authorizes spatial commit,
// then history update, then retirement. No lifecycle ownership.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_MAIN_CTRL
  import AMVP_PKG::*;
(
  input                                          I_CLK,
  input                                          I_RESETN,
  input                                          I_CU_START_ALLOW,
  input                                          I_CTU_ACTIVE,
  input                                          I_SPATIAL_IDLE,
  input                                          I_SPATIAL_ERROR,
  input                                          I_HMVP_IDLE,
  input                                          I_BUILDER_IDLE,
  input                                          I_MVD_IDLE,
  input                                          I_MVD_ERROR,
  input               [3:0]                      I_CTU_COL,
  input               [3:0]                      I_CTU_ROW,
  input                                          I_JOB_VALID,
  input                                          I_JOB_TRIAL_INTER,
  output logic                                   O_JOB_READY,
  input               [PARA_CU_ID_WD-1:0]        I_CU_ID,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_Y,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]      I_CU_HEIGHT,
  output logic                                   O_BUILDER_JOB_VALID,
  input                                          I_BUILDER_JOB_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_BUILDER_CU_ID,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_BUILDER_CU_X,
  output logic signed [PARA_GLOBAL_COORD_WD-1:0] O_BUILDER_CU_Y,
  output logic        [PARA_CU_SIZE_WD-1:0]      O_BUILDER_CU_WIDTH,
  output logic        [PARA_CU_SIZE_WD-1:0]      O_BUILDER_CU_HEIGHT,
  input                                          I_LIST_VALID,
  output logic                                   O_LIST_READY,
  input               [PARA_CU_ID_WD-1:0]        I_LIST_CU_ID,
  input        signed [PARA_MV_WD-1:0]           I_MVP0_X,
  input        signed [PARA_MV_WD-1:0]           I_MVP0_Y,
  input        signed [PARA_MV_WD-1:0]           I_MVP1_X,
  input        signed [PARA_MV_WD-1:0]           I_MVP1_Y,
  input                                          I_FME_VALID,
  output logic                                   O_FME_READY,
  input               [PARA_CU_ID_WD-1:0]        I_FME_CU_ID,
  input        signed [PARA_MV_WD-1:0]           I_FME_MV_X,
  input        signed [PARA_MV_WD-1:0]           I_FME_MV_Y,
  output logic                                   O_MVD_JOB_VALID,
  input                                          I_MVD_JOB_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_MVD_CU_ID,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_FINAL_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_FINAL_MV_Y,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_MVP0_X,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_MVP0_Y,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_MVP1_X,
  output logic signed [PARA_MV_WD-1:0]           O_MVD_MVP1_Y,
  input                                          I_MVD_RSP_VALID,
  output logic                                   O_MVD_RSP_READY,
  input               [PARA_CU_ID_WD-1:0]        I_MVD_RSP_CU_ID,
  input                                          I_MVD_MVP_L0_FLAG,
  input        signed [PARA_MVD_SYNTAX_WD-1:0]   I_MVD_L0_X,
  input        signed [PARA_MVD_SYNTAX_WD-1:0]   I_MVD_L0_Y,
  output logic                                   O_TRIAL_VALID,
  input                                          I_TRIAL_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_TRIAL_CU_ID,
  output logic                                   O_TRIAL_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_TRIAL_MVD_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_TRIAL_MVD_Y,
  output logic signed [PARA_MV_WD-1:0]           O_TRIAL_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_TRIAL_MV_Y,
  input                                          I_FINAL_VALID,
  output logic                                   O_FINAL_READY,
  input               [PARA_CU_ID_WD-1:0]        I_FINAL_CU_ID,
  input                                          I_FINAL_IS_INTER,
  output logic                                   O_COMMIT_VALID,
  input                                          I_COMMIT_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_COMMIT_CU_ID,
  output logic        [PARA_LOCAL_COORD_WD-1:0]  O_COMMIT_LOCAL_X,
  output logic        [PARA_LOCAL_COORD_WD-1:0]  O_COMMIT_LOCAL_Y,
  output logic        [PARA_CU_SIZE_WD-1:0]      O_COMMIT_WIDTH,
  output logic        [PARA_CU_SIZE_WD-1:0]      O_COMMIT_HEIGHT,
  output logic                                   O_COMMIT_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]           O_COMMIT_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_COMMIT_MV_Y,
  input                                          I_COMMIT_DONE_VALID,
  output logic                                   O_COMMIT_DONE_READY,
  input               [PARA_CU_ID_WD-1:0]        I_COMMIT_DONE_CU_ID,
  input                                          I_COMMIT_DONE_ERROR,
  output logic                                   O_HMVP_UPDATE_VALID,
  input                                          I_HMVP_UPDATE_READY,
  output logic                                   O_HMVP_UPDATE_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]           O_HMVP_UPDATE_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_HMVP_UPDATE_MV_Y,
  output logic                                   O_RETIRE_VALID,
  input                                          I_RETIRE_READY,
  output logic        [PARA_CU_ID_WD-1:0]        O_RETIRE_CU_ID,
  output logic                                   O_RETIRE_IS_INTER,
  output logic                                   O_RETIRE_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_RETIRE_MVD_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0]   O_RETIRE_MVD_Y,
  output logic signed [PARA_MV_WD-1:0]           O_RETIRE_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_RETIRE_MV_Y,
  output logic                                   O_CU_IDLE,
  output logic                                   O_DERIVATION_IDLE,
  output logic                                   O_ERROR,
  output logic        [3:0]                      O_ERROR_CODE
);

  typedef enum logic [3:0] {
    ST_IDLE, ST_DERIVE, ST_MVD_REQ, ST_MVD_WAIT, ST_TRIAL,
    ST_FINAL, ST_SP_REQ, ST_SP_WAIT, ST_HMVP, ST_RETIRE, ST_ERROR
  } state_t;
  state_t r_state, w_state;
  localparam logic [3:0] ERR_GEOMETRY = 4'd1, ERR_FME = 4'd2,
    ERR_LIST = 4'd3, ERR_MVD = 4'd4, ERR_FINAL = 4'd5,
    ERR_COMMIT = 4'd6, ERR_SPATIAL = 4'd7, ERR_CONTEXT = 4'd8;
  logic        [3:0]                      r_error_code, w_fault;
  logic        [PARA_CU_ID_WD-1:0]        r_cu_id;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] r_cu_x, r_cu_y;
  logic        [PARA_CU_SIZE_WD-1:0]      r_cu_width, r_cu_height;
  logic        [3:0]                      r_ctu_col, r_ctu_row;
  logic                                   r_trial_inter, r_builder_sent, r_list_got, r_fme_got, r_final_inter;
  logic signed [PARA_MV_WD-1:0]           r_mv_x, r_mv_y;
  logic signed [PARA_MV_WD-1:0]           r_mvp0_x, r_mvp0_y, r_mvp1_x, r_mvp1_y;
  logic                                   r_mvp_flag;
  logic signed [PARA_MVD_SYNTAX_WD-1:0]   r_mvd_x, r_mvd_y;
  logic                                   w_geometry_ok, w_live, w_job_fire, w_builder_fire, w_list_fire, w_fme_fire;
  logic                                   w_mvd_job_fire, w_mvd_rsp_fire, w_trial_fire, w_final_fire;
  logic                                   w_commit_fire, w_commit_done_fire, w_hmvp_fire, w_retire_fire;
  logic        [12:0]                     w_end_x, w_end_y, w_local_end_x, w_local_end_y;

  // Unsigned arithmetic only after signed nonnegative checks.
  assign w_end_x             = {1'b0, $unsigned(I_CU_X)} + {7'b0, I_CU_WIDTH};
  assign w_end_y             = {1'b0, $unsigned(I_CU_Y)} + {7'b0, I_CU_HEIGHT};
  assign w_local_end_x       = {6'b0, I_CU_X[6:0]} + {7'b0, I_CU_WIDTH};
  assign w_local_end_y       = {6'b0, I_CU_Y[6:0]} + {7'b0, I_CU_HEIGHT};
  assign w_geometry_ok       = !I_CU_X[11] && !I_CU_Y[11] &&
    (I_CU_X[2:0] == 3'b0) && (I_CU_Y[2:0] == 3'b0) &&
    is_cu_size_supported(I_CU_WIDTH) && is_cu_size_supported(I_CU_HEIGHT) &&
    (I_CTU_COL < 4'd15) && (I_CTU_ROW < 4'd9) &&
    (I_CU_X[10:7] == I_CTU_COL) && (I_CU_Y[10:7] == I_CTU_ROW) &&
    (w_end_x <= 13'd1920) && (w_end_y <= 13'd1080) &&
    (w_local_end_x <= 13'd128) && (w_local_end_y <= 13'd128);

  // Lifecycle is owned by parent. START_ALLOW must exclude a competing
  // CTU-end handshake in the same cycle. Once accepted, CU cannot be aborted
  // except by global reset; loss/change of active CTU is a fatal contract error.
  assign w_live              = I_RESETN && (r_state != ST_ERROR) && !I_SPATIAL_ERROR &&
    !I_MVD_ERROR && ((r_state == ST_IDLE) ||
    (I_CTU_ACTIVE && I_CTU_COL == r_ctu_col && I_CTU_ROW == r_ctu_row));
  assign O_CU_IDLE           = w_live && (r_state == ST_IDLE);
  // Do NOT depend on commit ready/done; Spatial Top uses this to admit writes.
  assign O_DERIVATION_IDLE   = w_live && I_BUILDER_IDLE && I_MVD_IDLE &&
    (r_state != ST_DERIVE) && (r_state != ST_MVD_REQ) && (r_state != ST_MVD_WAIT);
  assign O_ERROR             = I_RESETN && (r_state == ST_ERROR);
  assign O_ERROR_CODE        = r_error_code;

  // Moore outputs / independent input collectors. FME can arrive before
  // Builder accepts its job. List is accepted only after Builder dispatch.
  assign O_JOB_READY         = O_CU_IDLE && I_CU_START_ALLOW && I_CTU_ACTIVE &&
    I_SPATIAL_IDLE && I_HMVP_IDLE && I_BUILDER_IDLE && I_MVD_IDLE;
  assign O_BUILDER_JOB_VALID = w_live && (r_state == ST_DERIVE) && !r_builder_sent;
  assign O_LIST_READY        = w_live && (r_state == ST_DERIVE) && r_builder_sent && !r_list_got;
  assign O_FME_READY         = w_live && (r_state == ST_DERIVE) && !r_fme_got;
  assign O_MVD_JOB_VALID     = w_live && (r_state == ST_MVD_REQ);
  assign O_MVD_RSP_READY     = w_live && (r_state == ST_MVD_WAIT);
  assign O_TRIAL_VALID       = w_live && (r_state == ST_TRIAL);
  assign O_FINAL_READY       = w_live && (r_state == ST_FINAL);
  assign O_COMMIT_VALID      = w_live && (r_state == ST_SP_REQ);
  assign O_COMMIT_DONE_READY = w_live && (r_state == ST_SP_WAIT);
  assign O_HMVP_UPDATE_VALID = w_live && (r_state == ST_HMVP);
  assign O_RETIRE_VALID      = w_live && (r_state == ST_RETIRE);

  assign w_job_fire          = I_JOB_VALID && O_JOB_READY;
  assign w_builder_fire      = O_BUILDER_JOB_VALID && I_BUILDER_JOB_READY;
  assign w_list_fire         = I_LIST_VALID && O_LIST_READY;
  assign w_fme_fire          = I_FME_VALID && O_FME_READY;
  assign w_mvd_job_fire      = O_MVD_JOB_VALID && I_MVD_JOB_READY;
  assign w_mvd_rsp_fire      = I_MVD_RSP_VALID && O_MVD_RSP_READY;
  assign w_trial_fire        = O_TRIAL_VALID && I_TRIAL_READY;
  assign w_final_fire        = I_FINAL_VALID && O_FINAL_READY;
  assign w_commit_fire       = O_COMMIT_VALID && I_COMMIT_READY;
  assign w_commit_done_fire  = I_COMMIT_DONE_VALID && O_COMMIT_DONE_READY;
  assign w_hmvp_fire         = O_HMVP_UPDATE_VALID && I_HMVP_UPDATE_READY;
  assign w_retire_fire       = O_RETIRE_VALID && I_RETIRE_READY;

  // Validate transaction identities and the input precision, even if an
  // incorrect pair would cancel residues in MVD. Fatal errors require reset.
  always_comb begin
    w_fault = 4'd0;
    if (I_SPATIAL_ERROR) w_fault = ERR_SPATIAL;
    else if (I_MVD_ERROR) w_fault = ERR_MVD;
    else if ((r_state != ST_IDLE) && (r_state != ST_ERROR) &&
             (!I_CTU_ACTIVE || I_CTU_COL != r_ctu_col || I_CTU_ROW != r_ctu_row))
      w_fault = ERR_CONTEXT;
    else if (w_job_fire && !w_geometry_ok) w_fault = ERR_GEOMETRY;
    else if (w_fme_fire && ((I_FME_CU_ID != r_cu_id) ||
             (|{I_FME_MV_X[1:0], I_FME_MV_Y[1:0]}))) w_fault = ERR_FME;
    else if (w_list_fire && ((I_LIST_CU_ID != r_cu_id) ||
             (|{I_MVP0_X[1:0], I_MVP0_Y[1:0], I_MVP1_X[1:0], I_MVP1_Y[1:0]})))
      w_fault = ERR_LIST;
    else if (w_mvd_rsp_fire && (I_MVD_RSP_CU_ID != r_cu_id)) w_fault = ERR_MVD;
    else if (w_final_fire && ((I_FINAL_CU_ID != r_cu_id) ||
             (I_FINAL_IS_INTER && !r_trial_inter))) w_fault = ERR_FINAL;
    else if (w_commit_done_fire && (I_COMMIT_DONE_ERROR || I_COMMIT_DONE_CU_ID != r_cu_id))
      w_fault = ERR_COMMIT;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_state <= ST_IDLE;
    else           r_state <= w_state;
  end

  always_comb begin
    w_state = r_state;
    if (r_state == ST_ERROR) w_state = ST_ERROR;
    else if (w_fault != 4'd0) w_state = ST_ERROR;
    else begin
      case (r_state)
        ST_IDLE: if (w_job_fire) begin
          if (I_JOB_TRIAL_INTER) w_state = ST_DERIVE;
          else                   w_state = ST_FINAL;
        end
        ST_DERIVE: if ((r_list_got || w_list_fire) && (r_fme_got || w_fme_fire))
          w_state = ST_MVD_REQ;
        ST_MVD_REQ:  if (w_mvd_job_fire)    w_state = ST_MVD_WAIT;
        ST_MVD_WAIT: if (w_mvd_rsp_fire)    w_state = ST_TRIAL;
        ST_TRIAL:    if (w_trial_fire)      w_state = ST_FINAL;
        ST_FINAL:    if (w_final_fire)      w_state = ST_SP_REQ;
        ST_SP_REQ:   if (w_commit_fire)     w_state = ST_SP_WAIT;
        ST_SP_WAIT:  if (w_commit_done_fire) w_state = ST_HMVP;
        ST_HMVP:     if (w_hmvp_fire)       w_state = ST_RETIRE;
        ST_RETIRE:   if (w_retire_fire)     w_state = ST_IDLE;
        default: w_state = ST_ERROR;
      endcase
    end
  end

  // One owner of each register; no trial motion state is committed here.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_error_code   <= '0;
      r_cu_id        <= '0;
      r_cu_x         <= '0;
      r_cu_y         <= '0;
      r_cu_width     <= '0;
      r_cu_height    <= '0;
      r_ctu_col      <= '0;
      r_ctu_row      <= '0;
      r_trial_inter  <= 1'b0;
      r_builder_sent <= 1'b0;
      r_list_got     <= 1'b0;
      r_fme_got      <= 1'b0;
      r_final_inter  <= 1'b0;
      r_mv_x         <= '0;
      r_mv_y         <= '0;
      r_mvp0_x       <= '0;
      r_mvp0_y       <= '0;
      r_mvp1_x       <= '0;
      r_mvp1_y       <= '0;
      r_mvp_flag     <= 1'b0;
      r_mvd_x        <= '0;
      r_mvd_y        <= '0;
    end else if (r_state != ST_ERROR) begin
      if (w_fault != 4'd0) r_error_code <= w_fault;
      else if (w_job_fire) begin
        r_cu_id        <= I_CU_ID;
        r_cu_x         <= I_CU_X;
        r_cu_y         <= I_CU_Y;
        r_cu_width     <= I_CU_WIDTH;
        r_cu_height    <= I_CU_HEIGHT;
        r_ctu_col      <= I_CTU_COL;
        r_ctu_row      <= I_CTU_ROW;
        r_trial_inter  <= I_JOB_TRIAL_INTER;
        r_builder_sent <= 1'b0;
        r_list_got     <= 1'b0;
        r_fme_got      <= 1'b0;
        r_final_inter  <= 1'b0;
        r_mv_x         <= '0;
        r_mv_y         <= '0;
        r_mvp0_x       <= '0;
        r_mvp0_y       <= '0;
        r_mvp1_x       <= '0;
        r_mvp1_y       <= '0;
        r_mvp_flag     <= 1'b0;
        r_mvd_x        <= '0;
        r_mvd_y        <= '0;
      end else begin
        if (w_builder_fire) r_builder_sent <= 1'b1;
        if (w_list_fire) begin
          r_list_got <= 1'b1;
          r_mvp0_x   <= I_MVP0_X;
          r_mvp0_y   <= I_MVP0_Y;
          r_mvp1_x   <= I_MVP1_X;
          r_mvp1_y   <= I_MVP1_Y;
        end
        if (w_fme_fire) begin
          r_fme_got <= 1'b1;
          r_mv_x    <= I_FME_MV_X;
          r_mv_y    <= I_FME_MV_Y;
        end
        if (w_mvd_rsp_fire) begin
          r_mvp_flag <= I_MVD_MVP_L0_FLAG;
          r_mvd_x    <= I_MVD_L0_X;
          r_mvd_y    <= I_MVD_L0_Y;
        end
        if (w_final_fire) r_final_inter <= I_FINAL_IS_INTER;
      end
    end
  end

  assign O_BUILDER_CU_ID        = r_cu_id;
  assign O_BUILDER_CU_X         = r_cu_x;
  assign O_BUILDER_CU_Y         = r_cu_y;
  assign O_BUILDER_CU_WIDTH     = r_cu_width;
  assign O_BUILDER_CU_HEIGHT    = r_cu_height;
  assign O_MVD_CU_ID            = r_cu_id;
  assign O_MVD_FINAL_MV_X       = r_mv_x;
  assign O_MVD_FINAL_MV_Y       = r_mv_y;
  assign O_MVD_MVP0_X           = r_mvp0_x;
  assign O_MVD_MVP0_Y           = r_mvp0_y;
  assign O_MVD_MVP1_X           = r_mvp1_x;
  assign O_MVD_MVP1_Y           = r_mvp1_y;
  assign O_TRIAL_CU_ID          = r_cu_id;
  assign O_TRIAL_MVP_L0_FLAG    = r_mvp_flag;
  assign O_TRIAL_MVD_X          = r_mvd_x;
  assign O_TRIAL_MVD_Y          = r_mvd_y;
  assign O_TRIAL_MV_X           = r_mv_x;
  assign O_TRIAL_MV_Y           = r_mv_y;
  assign O_COMMIT_CU_ID         = r_cu_id;
  assign O_COMMIT_LOCAL_X       = r_cu_x[PARA_LOCAL_COORD_WD-1:0];
  assign O_COMMIT_LOCAL_Y       = r_cu_y[PARA_LOCAL_COORD_WD-1:0];
  assign O_COMMIT_WIDTH         = r_cu_width;
  assign O_COMMIT_HEIGHT        = r_cu_height;
  assign O_COMMIT_IS_INTER      = r_final_inter;
  assign O_COMMIT_MV_X          = r_final_inter ? r_mv_x : '0;
  assign O_COMMIT_MV_Y          = r_final_inter ? r_mv_y : '0;
  assign O_HMVP_UPDATE_IS_INTER = r_final_inter;
  assign O_HMVP_UPDATE_MV_X     = O_COMMIT_MV_X;
  assign O_HMVP_UPDATE_MV_Y     = O_COMMIT_MV_Y;
  assign O_RETIRE_CU_ID         = r_cu_id;
  assign O_RETIRE_IS_INTER      = r_final_inter;
  assign O_RETIRE_MVP_L0_FLAG   = r_final_inter ? r_mvp_flag : 1'b0;
  assign O_RETIRE_MVD_X         = r_final_inter ? r_mvd_x : '0;
  assign O_RETIRE_MVD_Y         = r_final_inter ? r_mvd_y : '0;
  assign O_RETIRE_MV_X          = O_COMMIT_MV_X;
  assign O_RETIRE_MV_Y          = O_COMMIT_MV_Y;
endmodule: AMVP_MAIN_CTRL
