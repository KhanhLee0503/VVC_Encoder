//-----------------------------------------------------------
// Description: Distribute the final motion vector with exactly-once delivery.
//-----------------------------------------------------------
//-----------------------------------------------------------
// AMVP-RTL-15B: registered exactly-once Final MV distributor.
// IF08: padded reference search; no picture-coordinate check.
// One slot, no fall-through, no consume-and-replace.
//-----------------------------------------------------------
`timescale 1ns/1ps

module FINAL_MV_DISTRIBUTOR #(
  parameter int PARA_JOB_ID_WD = 16
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  // Parent enables admission only while expecting this CU's FME result.
  input                                    I_ACCEPT_ENABLE,
  input               [PARA_JOB_ID_WD-1:0] I_EXPECTED_JOB_ID,
  input                                    I_RESULT_VALID,
  output logic                             O_RESULT_READY,
  input               [PARA_JOB_ID_WD-1:0] I_RESULT_JOB_ID,
  input        signed [5:0]                I_RESULT_BEST_MV_X,
  input        signed [5:0]                I_RESULT_BEST_MV_Y,
  input               [10:0]               I_RESULT_BEST_ADDR,
  input        signed [15:0]               I_FINAL_MV_X_Q4,
  input        signed [15:0]               I_FINAL_MV_Y_Q4,
  input        signed [15:0]               I_OFFSET_X_Q4,
  input        signed [15:0]               I_OFFSET_Y_Q4,
  input                                    I_FALLBACK,
  input               [2:0]                I_STATUS,
  input                                    I_INPUT_ERROR,
  input                                    I_MISSING_NEIGHBOR,
  input                                    I_QUANT_CONTRACT_ERROR,
  // MC: signed 16-bit Q4, direct wiring.
  output logic                             O_MC_REQ_VALID,
  input                                    I_MC_REQ_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_MC_JOB_ID,
  output logic signed [15:0]               O_MC_MV_X_Q4,
  output logic signed [15:0]               O_MC_MV_Y_Q4,
  // AMVP: same Q4 units, sign-extended to signed 18 bits.
  output logic                             O_AMVP_FME_VALID,
  input                                    I_AMVP_FME_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_AMVP_FME_CU_ID,
  output logic signed [17:0]               O_AMVP_FME_MV_X,
  output logic signed [17:0]               O_AMVP_FME_MV_Y,
  output logic                             O_BUSY,
  output logic                             O_IDLE,
  // Combinational completion event sampled at the last delivery edge.
  output logic                             O_DONE,
  output logic                             O_ERROR,
  output logic        [2:0]                O_ERROR_CODE
);

  localparam logic [2:0] PARA_ERR_NONE   = 3'd0;
  localparam logic [2:0] PARA_ERR_ID     = 3'd1;
  localparam logic [2:0] PARA_ERR_STATUS = 3'd2;
  localparam logic [2:0] PARA_ERR_BEST   = 3'd3;
  localparam logic [2:0] PARA_ERR_OFFSET = 3'd4;
  localparam logic [2:0] PARA_ERR_FINAL  = 3'd5;

  logic                             r_busy, r_mc_sent, r_amvp_sent;
  logic        [PARA_JOB_ID_WD-1:0] r_job_id;
  logic signed [15:0]               r_mv_x, r_mv_y;
  logic        [2:0]                r_error_code, w_error_code;
  logic                             w_result_fire, w_mc_fire, w_amvp_fire;
  logic                             w_status_bad, w_best_bad, w_offset_bad, w_final_bad;
  logic signed [15:0]               w_biased_x, w_biased_y, w_best_addr;
  logic signed [16:0]               w_base_x, w_base_y, w_sum_x, w_sum_y;

  // Widen before arithmetic: no 6-bit or 16-bit wrap in validation.
  assign w_biased_x  = $signed({{10{I_RESULT_BEST_MV_X[5]}}, I_RESULT_BEST_MV_X}) + 16'sd16;
  assign w_biased_y  = $signed({{10{I_RESULT_BEST_MV_Y[5]}}, I_RESULT_BEST_MV_Y}) + 16'sd16;
  assign w_best_addr = (w_biased_y <<< 5) + w_biased_y + w_biased_x;
  assign w_base_x    = $signed({{11{I_RESULT_BEST_MV_X[5]}}, I_RESULT_BEST_MV_X}) <<< 4;
  assign w_base_y    = $signed({{11{I_RESULT_BEST_MV_Y[5]}}, I_RESULT_BEST_MV_Y}) <<< 4;
  assign w_sum_x     = w_base_x + $signed({I_OFFSET_X_Q4[15], I_OFFSET_X_Q4});
  assign w_sum_y     = w_base_y + $signed({I_OFFSET_Y_Q4[15], I_OFFSET_Y_Q4});

  always_comb begin
    w_status_bad = I_INPUT_ERROR || I_QUANT_CONTRACT_ERROR;
    case (I_STATUS)
      3'd0: w_status_bad = w_status_bad || I_FALLBACK || I_MISSING_NEIGHBOR;
      3'd2: w_status_bad = w_status_bad || !I_FALLBACK || !I_MISSING_NEIGHBOR;
      3'd3, 3'd4: w_status_bad = w_status_bad || !I_FALLBACK || I_MISSING_NEIGHBOR;
      default: w_status_bad = 1'b1;
    endcase
  end

  assign w_best_bad =
    (I_RESULT_BEST_MV_X < -6'sd16) || (I_RESULT_BEST_MV_X > 6'sd16) ||
    (I_RESULT_BEST_MV_Y < -6'sd16) || (I_RESULT_BEST_MV_Y > 6'sd16) ||
    (w_best_addr < 16'sd0) || (w_best_addr > 16'sd1088) ||
    (I_RESULT_BEST_ADDR != w_best_addr[10:0]) ||
    // Search-edge winner lacks a complete 3x3 neighborhood in existing IME.
    ((I_STATUS == 3'd0) &&
      ((I_RESULT_BEST_MV_X == -6'sd16) || (I_RESULT_BEST_MV_X == 6'sd16) ||
       (I_RESULT_BEST_MV_Y == -6'sd16) || (I_RESULT_BEST_MV_Y == 6'sd16)));

  assign w_offset_bad =
    (I_OFFSET_X_Q4[1:0] != 2'b00) || (I_OFFSET_Y_Q4[1:0] != 2'b00) ||
    (I_OFFSET_X_Q4 < -16'sd16) || (I_OFFSET_X_Q4 > 16'sd16) ||
    (I_OFFSET_Y_Q4 < -16'sd16) || (I_OFFSET_Y_Q4 > 16'sd16) ||
    (I_FALLBACK && ((I_OFFSET_X_Q4 != 16'sd0) || (I_OFFSET_Y_Q4 != 16'sd0)));

  assign w_final_bad =
    (I_FINAL_MV_X_Q4[1:0] != 2'b00) || (I_FINAL_MV_Y_Q4[1:0] != 2'b00) ||
    (I_FINAL_MV_X_Q4 < -16'sd256) || (I_FINAL_MV_X_Q4 > 16'sd256) ||
    (I_FINAL_MV_Y_Q4 < -16'sd256) || (I_FINAL_MV_Y_Q4 > 16'sd256) ||
    ($signed({I_FINAL_MV_X_Q4[15], I_FINAL_MV_X_Q4}) != w_sum_x) ||
    ($signed({I_FINAL_MV_Y_Q4[15], I_FINAL_MV_Y_Q4}) != w_sum_y);

  always_comb begin
    w_error_code = PARA_ERR_NONE;
    if (I_RESULT_JOB_ID != I_EXPECTED_JOB_ID) w_error_code = PARA_ERR_ID;
    else if (w_status_bad) w_error_code = PARA_ERR_STATUS;
    else if (w_best_bad) w_error_code = PARA_ERR_BEST;
    else if (w_offset_bad) w_error_code = PARA_ERR_OFFSET;
    else if (w_final_bad) w_error_code = PARA_ERR_FINAL;
  end

  assign O_ERROR_CODE     = r_error_code;
  assign O_ERROR          = (r_error_code != PARA_ERR_NONE);
  assign O_BUSY           = r_busy;
  assign O_IDLE           = I_RESETN && !r_busy && !O_ERROR;
  assign O_RESULT_READY   = O_IDLE && I_ACCEPT_ENABLE;
  assign O_MC_REQ_VALID   = I_RESETN && r_busy && !r_mc_sent;
  assign O_AMVP_FME_VALID = I_RESETN && r_busy && !r_amvp_sent;
  assign w_result_fire    = I_RESULT_VALID && O_RESULT_READY;
  assign w_mc_fire        = O_MC_REQ_VALID && I_MC_REQ_READY;
  assign w_amvp_fire      = O_AMVP_FME_VALID && I_AMVP_FME_READY;
  assign O_DONE           = I_RESETN && r_busy &&
    (r_mc_sent || w_mc_fire) && (r_amvp_sent || w_amvp_fire);

  assign O_MC_JOB_ID      = r_job_id;
  assign O_MC_MV_X_Q4     = r_mv_x;
  assign O_MC_MV_Y_Q4     = r_mv_y;
  assign O_AMVP_FME_CU_ID = r_job_id;
  assign O_AMVP_FME_MV_X  = $signed({{2{r_mv_x[15]}}, r_mv_x});
  assign O_AMVP_FME_MV_Y  = $signed({{2{r_mv_y[15]}}, r_mv_y});

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_busy       <= 1'b0;
      r_mc_sent    <= 1'b0;
      r_amvp_sent  <= 1'b0;
      r_job_id     <= '0;
      r_mv_x       <= '0;
      r_mv_y       <= '0;
      r_error_code <= PARA_ERR_NONE;
    end else if (w_result_fire) begin
      if (w_error_code != PARA_ERR_NONE) begin
        r_error_code <= w_error_code;
      end else begin
        r_busy      <= 1'b1;
        r_mc_sent   <= 1'b0;
        r_amvp_sent <= 1'b0;
        r_job_id    <= I_RESULT_JOB_ID;
        r_mv_x      <= I_FINAL_MV_X_Q4;
        r_mv_y      <= I_FINAL_MV_Y_Q4;
      end
    end else if (r_busy) begin
      if (O_DONE) begin
        r_busy      <= 1'b0;
        r_mc_sent   <= 1'b0;
        r_amvp_sent <= 1'b0;
      end else begin
        if (w_mc_fire) r_mc_sent <= 1'b1;
        if (w_amvp_fire) r_amvp_sent <= 1'b1;
      end
    end
  end
endmodule: FINAL_MV_DISTRIBUTOR
