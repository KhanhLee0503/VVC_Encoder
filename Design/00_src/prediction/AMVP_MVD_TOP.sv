//-----------------------------------------------------------
// Description: Complete ARCH-06 motion syntax datapath S0-S3.
// One combined CU job; no overlap, stable stalled response.
// Invalid quarter-pel input: accepted error, sticky fail-stop;
// O_ERROR asserted, no syntax response, hardware reset required.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_MVD_TOP
  import AMVP_PKG::*;
(
  input                                        I_CLK,
  input                                        I_RESETN,
  input                                        I_JOB_VALID,
  output logic                                 O_JOB_READY,
  input               [PARA_CU_ID_WD-1:0]      I_CU_ID,
  input        signed [PARA_MV_WD-1:0]         I_FINAL_MV_X,
  input        signed [PARA_MV_WD-1:0]         I_FINAL_MV_Y,
  input        signed [PARA_MV_WD-1:0]         I_MVP0_X,
  input        signed [PARA_MV_WD-1:0]         I_MVP0_Y,
  input        signed [PARA_MV_WD-1:0]         I_MVP1_X,
  input        signed [PARA_MV_WD-1:0]         I_MVP1_Y,
  output logic                                 O_RSP_VALID,
  input                                        I_RSP_READY,
  output logic        [PARA_CU_ID_WD-1:0]      O_RSP_CU_ID,
  output logic                                 O_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0] O_MVD_L0_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0] O_MVD_L0_Y,
  output logic                                 O_IDLE,
  output logic                                 O_ERROR
);

  typedef enum logic [1:0] {ST_IDLE, ST_WAIT, ST_DONE, ST_ERROR} state_t;
  state_t r_state, w_state;
  logic                                 w_bad_input, w_job_fire, w_core_job_valid, w_core_job_ready;
  logic                                 w_core_rsp_valid, w_core_rsp_ready, w_core_rsp_fire, w_core_idle;
  logic        [PARA_CU_ID_WD-1:0]      w_core_cu_id, r_cu_id;
  logic signed [PARA_MV_WD:0]           w_mvd0_x, w_mvd0_y, w_mvd1_x, w_mvd1_y;
  logic        [PARA_MV_WD:0]           w_cost0, w_cost1;
  logic                                 w_flag, w_align_error, r_flag;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] w_syntax_x, w_syntax_y;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] r_syntax_x, r_syntax_y;

  // Checking operands (not just MVD) also catches cancellation of
  // fractional residues, e.g. Final=1, MVP=1 -> difference=0.
  assign w_bad_input      = |{I_FINAL_MV_X[PARA_MV_ALIGN_BITS-1:0],
                              I_FINAL_MV_Y[PARA_MV_ALIGN_BITS-1:0],
                              I_MVP0_X[PARA_MV_ALIGN_BITS-1:0],
                              I_MVP0_Y[PARA_MV_ALIGN_BITS-1:0],
                              I_MVP1_X[PARA_MV_ALIGN_BITS-1:0],
                              I_MVP1_Y[PARA_MV_ALIGN_BITS-1:0]};
  assign O_IDLE           = (r_state == ST_IDLE) && w_core_idle;
  assign O_JOB_READY      = I_RESETN && O_IDLE && w_core_job_ready;
  assign w_job_fire       = I_JOB_VALID && O_JOB_READY;
  // Core input handshake and outer input handshake coincide for legal jobs.
  assign w_core_job_valid = I_RESETN && (r_state == ST_IDLE)
                          && I_JOB_VALID && !w_bad_input;
  assign w_core_rsp_ready = I_RESETN && (r_state == ST_WAIT);
  assign w_core_rsp_fire  = w_core_rsp_valid && w_core_rsp_ready;
  assign O_RSP_VALID      = I_RESETN && (r_state == ST_DONE);
  assign O_ERROR          = I_RESETN && (r_state == ST_ERROR);
  assign O_RSP_CU_ID      = r_cu_id;
  assign O_MVP_L0_FLAG    = r_flag;
  assign O_MVD_L0_X       = r_syntax_x;
  assign O_MVD_L0_Y       = r_syntax_y;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_state <= ST_IDLE;
    else           r_state <= w_state;
  end

  always_comb begin
    w_state = r_state;
    case (r_state)
      ST_IDLE: if (w_job_fire) begin
        if (w_bad_input) w_state = ST_ERROR;
        else             w_state = ST_WAIT;
      end
      ST_WAIT: if (w_core_rsp_fire) begin
        if (w_align_error) w_state = ST_ERROR;
        else               w_state = ST_DONE;
      end
      ST_DONE: if (O_RSP_VALID && I_RSP_READY) w_state = ST_IDLE;
      ST_ERROR: w_state = ST_ERROR;
      default:  w_state = ST_ERROR;
    endcase
  end

  // Stage 3 captures the selected syntax at the RTL-11 response edge.
  // A bad job retains its CU ID for diagnostics; no valid syntax is issued.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_cu_id    <= '0;
      r_flag     <= '0;
      r_syntax_x <= '0;
      r_syntax_y <= '0;
    end else if (w_job_fire && w_bad_input) begin
      r_cu_id    <= I_CU_ID;
      r_flag     <= '0;
      r_syntax_x <= '0;
      r_syntax_y <= '0;
    end else if (w_core_rsp_fire) begin
      r_cu_id    <= w_core_cu_id;
      r_flag     <= w_flag;
      r_syntax_x <= w_syntax_x;
      r_syntax_y <= w_syntax_y;
    end
  end

  AMVP_MVD_COST_PARALLEL U_COST (
    .I_CLK        (I_CLK),
    .I_RESETN     (I_RESETN),
    .I_JOB_VALID  (w_core_job_valid),
    .O_JOB_READY  (w_core_job_ready),
    .I_CU_ID      (I_CU_ID),
    .I_FINAL_MV_X (I_FINAL_MV_X),
    .I_FINAL_MV_Y (I_FINAL_MV_Y),
    .I_MVP0_X     (I_MVP0_X),
    .I_MVP0_Y     (I_MVP0_Y),
    .I_MVP1_X     (I_MVP1_X),
    .I_MVP1_Y     (I_MVP1_Y),
    .O_RSP_VALID  (w_core_rsp_valid),
    .I_RSP_READY  (w_core_rsp_ready),
    .O_RSP_CU_ID  (w_core_cu_id),
    .O_MVD0_X     (w_mvd0_x),
    .O_MVD0_Y     (w_mvd0_y),
    .O_COST0      (w_cost0),
    .O_MVD1_X     (w_mvd1_x),
    .O_MVD1_Y     (w_mvd1_y),
    .O_COST1      (w_cost1),
    .O_IDLE       (w_core_idle)
  );

  AMVP_MVP_SELECTOR U_SELECTOR (
    .I_MVD0_X      (w_mvd0_x),
    .I_MVD0_Y      (w_mvd0_y),
    .I_COST0       (w_cost0),
    .I_MVD1_X      (w_mvd1_x),
    .I_MVD1_Y      (w_mvd1_y),
    .I_COST1       (w_cost1),
    .O_MVP_L0_FLAG (w_flag),
    .O_MVD_L0_X    (w_syntax_x),
    .O_MVD_L0_Y    (w_syntax_y),
    .O_ALIGN_ERROR (w_align_error)
  );
endmodule: AMVP_MVD_TOP
