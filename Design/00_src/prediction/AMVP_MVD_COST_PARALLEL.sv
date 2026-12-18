//-----------------------------------------------------------
// Description: Two parallel MVD/cost branches, ARCH-06 S0-S2.
// One combined job, one result slot; no inter-job overlap.
// RTL-12 consumes both internal MVD/cost pairs for selection.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_MVD_COST_PARALLEL
  import AMVP_PKG::*;
(
  input                                   I_CLK,
  input                                   I_RESETN,
  input                                   I_JOB_VALID,
  output logic                            O_JOB_READY,
  input               [PARA_CU_ID_WD-1:0] I_CU_ID,
  input        signed [PARA_MV_WD-1:0]    I_FINAL_MV_X,
  input        signed [PARA_MV_WD-1:0]    I_FINAL_MV_Y,
  input        signed [PARA_MV_WD-1:0]    I_MVP0_X,
  input        signed [PARA_MV_WD-1:0]    I_MVP0_Y,
  input        signed [PARA_MV_WD-1:0]    I_MVP1_X,
  input        signed [PARA_MV_WD-1:0]    I_MVP1_Y,
  output logic                            O_RSP_VALID,
  input                                   I_RSP_READY,
  output logic        [PARA_CU_ID_WD-1:0] O_RSP_CU_ID,
  output logic signed [PARA_MV_WD:0]      O_MVD0_X,
  output logic signed [PARA_MV_WD:0]      O_MVD0_Y,
  output logic        [PARA_MV_WD:0]      O_COST0,
  output logic signed [PARA_MV_WD:0]      O_MVD1_X,
  output logic signed [PARA_MV_WD:0]      O_MVD1_Y,
  output logic        [PARA_MV_WD:0]      O_COST1,
  output logic                            O_IDLE
);

  typedef enum logic [1:0] {ST_IDLE, ST_SUB, ST_COST, ST_DONE} state_t;
  state_t r_state, w_state;
  logic        [PARA_CU_ID_WD-1:0] r_cu_id;
  logic signed [PARA_MV_WD-1:0]    r_final_x, r_final_y;
  logic signed [PARA_MV_WD-1:0]    r_mvp0_x, r_mvp0_y;
  logic signed [PARA_MV_WD-1:0]    r_mvp1_x, r_mvp1_y;
  logic                            w_job_fire, w_rsp_fire, w_sub_en, w_cost_en;

  // State register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_state <= ST_IDLE;
    else           r_state <= w_state;
  end

  // Next-state logic.
  always_comb begin
    w_state = r_state;
    case (r_state)
      ST_IDLE: if (w_job_fire) w_state = ST_SUB;
      ST_SUB:                 w_state = ST_COST;
      ST_COST:                w_state = ST_DONE;
      ST_DONE: if (w_rsp_fire) w_state = ST_IDLE;
      default:                w_state = ST_IDLE;
    endcase
  end

  // Output decode and stage clock enables.
  assign O_IDLE      = (r_state == ST_IDLE);
  assign O_JOB_READY = I_RESETN && O_IDLE;
  assign O_RSP_VALID = I_RESETN && (r_state == ST_DONE);
  assign w_job_fire  = I_JOB_VALID && O_JOB_READY;
  assign w_rsp_fire  = O_RSP_VALID && I_RSP_READY;
  assign w_sub_en    = I_RESETN && (r_state == ST_SUB);
  assign w_cost_en   = I_RESETN && (r_state == ST_COST);
  assign O_RSP_CU_ID = r_cu_id;

  // Stage 0: single shared Final MV, two MVPs, and CU ID.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_cu_id   <= '0;
      r_final_x <= '0;
      r_final_y <= '0;
      r_mvp0_x  <= '0;
      r_mvp0_y  <= '0;
      r_mvp1_x  <= '0;
      r_mvp1_y  <= '0;
    end else if (w_job_fire) begin
      r_cu_id   <= I_CU_ID;
      r_final_x <= I_FINAL_MV_X;
      r_final_y <= I_FINAL_MV_Y;
      r_mvp0_x  <= I_MVP0_X;
      r_mvp0_y  <= I_MVP0_Y;
      r_mvp1_x  <= I_MVP1_X;
      r_mvp1_y  <= I_MVP1_Y;
    end
  end

  AMVP_MVD_COST_DATAPATH U_MVP0 (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_SUB_EN     (w_sub_en),
    .I_COST_EN    (w_cost_en),
    .I_FINAL_MV_X (r_final_x),
    .I_FINAL_MV_Y (r_final_y),
    .I_MVP_X      (r_mvp0_x),
    .I_MVP_Y      (r_mvp0_y),
    .O_MVD_X      (O_MVD0_X),
    .O_MVD_Y      (O_MVD0_Y),
    .O_COST       (O_COST0)
  );

  AMVP_MVD_COST_DATAPATH U_MVP1 (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_SUB_EN     (w_sub_en),
    .I_COST_EN    (w_cost_en),
    .I_FINAL_MV_X (r_final_x),
    .I_FINAL_MV_Y (r_final_y),
    .I_MVP_X      (r_mvp1_x),
    .I_MVP_Y      (r_mvp1_y),
    .O_MVD_X      (O_MVD1_X),
    .O_MVD_Y      (O_MVD1_Y),
    .O_COST       (O_COST1)
  );
endmodule: AMVP_MVD_COST_PARALLEL
