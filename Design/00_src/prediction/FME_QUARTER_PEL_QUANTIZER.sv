//-----------------------------------------------------------
// Description: FME_QUARTER_PEL_QUANTIZER is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// -----------------------------------------------------------------------------
// FME-RTL-04 — Divider-Free Quarter-Pel Quantizer + Final MV Generator
// Frozen contract:
//   - Solver inputs DET, NX, NY are signed 64-bit, delta = N / DET.
//   - Valid domain: DET > 0, |NX| <= DET and |NY| <= DET.
//   - Quantize nearest 1/4 luma sample, exact midpoint TIES TOWARD ZERO.
//   - Four comparator thresholds: 8*|N| > {1,3,5,7}*DET.
//   - Best IMV from IME is signed integer-pel [5:0], NOT already Q4.
//   - Output MV Q4 uses 1/16 luma sample; offsets multiples of 4.
//   - No divider, floating-point, SATD, rate estimation, interpolation.
//   - Exactly one registered result; no fall-through/same-edge replacement.
//   - Solver errors propagate, with fallback to Best integer MV.
//   - Status 5 is reserved for inconsistent/invalid RTL03->RTL04 contract.
// -----------------------------------------------------------------------------
module FME_QUARTER_PEL_QUANTIZER #(
  parameter int PARA_JOB_ID_WD = 16
)(
  input                                    I_CLK,
  input                                    I_RESETN,

  input                                    I_SOLVE_VALID,
  output logic                             O_SOLVE_READY,
  input               [PARA_JOB_ID_WD-1:0] I_SOLVE_JOB_ID,
  input        signed [5:0]                I_SOLVE_BEST_MV_X,
  input        signed [5:0]                I_SOLVE_BEST_MV_Y,
  input               [10:0]               I_SOLVE_BEST_ADDR,
  input        signed [63:0]               I_SOLVE_DET,
  input        signed [63:0]               I_SOLVE_NX,
  input        signed [63:0]               I_SOLVE_NY,
  input                                    I_SOLVE_CAN_QUANTIZE,
  input                                    I_SOLVE_FALLBACK,
  input                                    I_SOLVE_INPUT_ERROR,
  input                                    I_SOLVE_MISSING_NEIGHBOR,
  input               [2:0]                I_SOLVE_STATUS,

  output logic                             O_RESULT_VALID,
  input                                    I_RESULT_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_RESULT_JOB_ID,
  output logic signed [5:0]                O_RESULT_BEST_MV_X,
  output logic signed [5:0]                O_RESULT_BEST_MV_Y,
  output logic        [10:0]               O_RESULT_BEST_ADDR,
  output logic signed [15:0]               O_FINAL_MV_X_Q4,
  output logic signed [15:0]               O_FINAL_MV_Y_Q4,
  output logic signed [15:0]               O_OFFSET_X_Q4,
  output logic signed [15:0]               O_OFFSET_Y_Q4,
  output logic                             O_FALLBACK,
  output logic        [2:0]                O_STATUS,
  output logic                             O_INPUT_ERROR,
  output logic                             O_MISSING_NEIGHBOR,
  output logic                             O_QUANT_CONTRACT_ERROR,
  output logic                             O_BUSY
);

  localparam logic [2:0] PARA_STATUS_OK               = 3'd0;
  localparam logic [2:0] PARA_STATUS_INPUT_ERROR      = 3'd1;
  localparam logic [2:0] PARA_STATUS_MISSING_NEIGHBOR = 3'd2;
  localparam logic [2:0] PARA_STATUS_INVALID_HESSIAN  = 3'd3;
  localparam logic [2:0] PARA_STATUS_OUT_OF_DOMAIN    = 3'd4;
  localparam logic [2:0] PARA_STATUS_QUANT_CONTRACT   = 3'd5;

  // Conservative 67-bit unsigned comparisons also protect standalone tests
  // against arbitrary full-width 64-bit inputs. No shifted signed 64-bit
  // comparator and no abs(-2^63) signed overflow.
  logic        [63:0] w_abs_nx;
  logic        [63:0] w_abs_ny;
  logic        [66:0] w_det_u;
  logic        [66:0] w_mag_x8;
  logic        [66:0] w_mag_y8;
  logic        [66:0] w_t1;
  logic        [66:0] w_t3;
  logic        [66:0] w_t5;
  logic        [66:0] w_t7;
  logic        [2:0]  w_qx, w_qy;
  logic signed [5:0]  w_step_x, w_step_y;
  logic signed [15:0] w_offset_x, w_offset_y;
  logic signed [15:0] w_base_x, w_base_y;
  logic               w_solve_good;
  logic               w_status_known;
  logic               w_status_inconsistent;
  logic               w_det_domain_bad;
  logic        [2:0]  w_effective_status;

  assign w_abs_nx = I_SOLVE_NX[63]                          ? (~$unsigned(I_SOLVE_NX) + 64'd1)
             :  $unsigned(I_SOLVE_NX);
  assign w_abs_ny = I_SOLVE_NY[63]                          ? (~$unsigned(I_SOLVE_NY) + 64'd1)
             :  $unsigned(I_SOLVE_NY);
  assign w_det_u  = {3'b000, $unsigned(I_SOLVE_DET)};
  assign w_mag_x8 = {w_abs_nx,3'b000};
  assign w_mag_y8 = {w_abs_ny,3'b000};
  assign w_t1     = w_det_u;
  assign w_t3     = (w_det_u << 1) + w_det_u;
  assign w_t5     = (w_det_u << 2) + w_det_u;
  assign w_t7     = (w_det_u << 3) - w_det_u;

  // Unsigned [2:0] number of quarter-pel steps, 0..4.
  always_comb begin
    w_qx = 3'd0;
    w_qy = 3'd0;
    if (w_mag_x8 > w_t1) w_qx = 3'd1;
    if (w_mag_x8 > w_t3) w_qx = 3'd2;
    if (w_mag_x8 > w_t5) w_qx = 3'd3;
    if (w_mag_x8 > w_t7) w_qx = 3'd4;
    if (w_mag_y8 > w_t1) w_qy = 3'd1;
    if (w_mag_y8 > w_t3) w_qy = 3'd2;
    if (w_mag_y8 > w_t5) w_qy = 3'd3;
    if (w_mag_y8 > w_t7) w_qy = 3'd4;
  end


  // The domain is rechecked defensively; properly functioning RTL03 already
  // validates it. STATUS != OK remains the upstream fallback reason.
  assign w_det_domain_bad = (I_SOLVE_DET <= 64'sd0) ||
               (w_abs_nx > $unsigned(I_SOLVE_DET)) ||
               (w_abs_ny > $unsigned(I_SOLVE_DET));
  assign w_status_known   = (I_SOLVE_STATUS <= PARA_STATUS_OUT_OF_DOMAIN);
  assign w_status_inconsistent =
    !w_status_known ||
    ((I_SOLVE_STATUS == PARA_STATUS_OK) &&
      (!I_SOLVE_CAN_QUANTIZE || I_SOLVE_FALLBACK ||
      I_SOLVE_INPUT_ERROR || I_SOLVE_MISSING_NEIGHBOR)) ||
    ((I_SOLVE_STATUS != PARA_STATUS_OK) &&
      (I_SOLVE_CAN_QUANTIZE || !I_SOLVE_FALLBACK)) ||
    ((I_SOLVE_STATUS == PARA_STATUS_INPUT_ERROR) && !I_SOLVE_INPUT_ERROR) ||
    ((I_SOLVE_STATUS == PARA_STATUS_MISSING_NEIGHBOR) &&
      (!I_SOLVE_MISSING_NEIGHBOR || I_SOLVE_INPUT_ERROR)) ||
    ((I_SOLVE_STATUS == PARA_STATUS_INVALID_HESSIAN ||
     I_SOLVE_STATUS == PARA_STATUS_OUT_OF_DOMAIN) &&
      (I_SOLVE_INPUT_ERROR || I_SOLVE_MISSING_NEIGHBOR));

  assign w_solve_good       = (I_SOLVE_STATUS == PARA_STATUS_OK) &&
             !w_status_inconsistent && !w_det_domain_bad;
  assign w_effective_status = w_status_inconsistent ||
      ((I_SOLVE_STATUS == PARA_STATUS_OK) && w_det_domain_bad)
      ? PARA_STATUS_QUANT_CONTRACT : I_SOLVE_STATUS;

  always_comb begin
    w_step_x = $signed({3'b000,w_qx});
    w_step_y = $signed({3'b000,w_qy});
    if (I_SOLVE_NX[63]) w_step_x = -w_step_x;
    if (I_SOLVE_NY[63]) w_step_y = -w_step_y;
    // Exact signed-extend before shifting; range [-16,+16] fits.
    w_offset_x = $signed({{10{w_step_x[5]}},w_step_x}) <<< 2;
    w_offset_y = $signed({{10{w_step_y[5]}},w_step_y}) <<< 2;
    w_base_x   = $signed({{10{I_SOLVE_BEST_MV_X[5]}},I_SOLVE_BEST_MV_X}) <<< 4;
    w_base_y   = $signed({{10{I_SOLVE_BEST_MV_Y[5]}},I_SOLVE_BEST_MV_Y}) <<< 4;
  end

  assign O_SOLVE_READY = !O_RESULT_VALID;
  assign O_BUSY        = O_RESULT_VALID;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      O_RESULT_VALID         <= 1'b0;
      O_RESULT_JOB_ID        <= '0;
      O_RESULT_BEST_MV_X     <= '0;
      O_RESULT_BEST_MV_Y     <= '0;
      O_RESULT_BEST_ADDR     <= '0;
      O_FINAL_MV_X_Q4        <= '0;
      O_FINAL_MV_Y_Q4        <= '0;
      O_OFFSET_X_Q4          <= '0;
      O_OFFSET_Y_Q4          <= '0;
      O_FALLBACK             <= 1'b0;
      O_STATUS               <= PARA_STATUS_OK;
      O_INPUT_ERROR          <= 1'b0;
      O_MISSING_NEIGHBOR     <= 1'b0;
      O_QUANT_CONTRACT_ERROR <= 1'b0;
    end else if (!O_RESULT_VALID) begin
      if (I_SOLVE_VALID && O_SOLVE_READY) begin
        O_RESULT_VALID         <= 1'b1;
        O_RESULT_JOB_ID        <= I_SOLVE_JOB_ID;
        O_RESULT_BEST_MV_X     <= I_SOLVE_BEST_MV_X;
        O_RESULT_BEST_MV_Y     <= I_SOLVE_BEST_MV_Y;
        O_RESULT_BEST_ADDR     <= I_SOLVE_BEST_ADDR;
        O_INPUT_ERROR          <= I_SOLVE_INPUT_ERROR;
        O_MISSING_NEIGHBOR     <= I_SOLVE_MISSING_NEIGHBOR;
        O_QUANT_CONTRACT_ERROR <= (w_effective_status == PARA_STATUS_QUANT_CONTRACT);
        O_STATUS               <= w_effective_status;
        O_FALLBACK             <= !w_solve_good;
        O_OFFSET_X_Q4          <= w_solve_good ? w_offset_x : 16'sd0;
        O_OFFSET_Y_Q4          <= w_solve_good ? w_offset_y : 16'sd0;
        O_FINAL_MV_X_Q4        <= w_base_x +
                    (w_solve_good ? w_offset_x : 16'sd0);
        O_FINAL_MV_Y_Q4        <= w_base_y +
                    (w_solve_good ? w_offset_y : 16'sd0);
      end
    end else if (I_RESULT_READY) begin
      O_RESULT_VALID <= 1'b0;
    end
  end
endmodule: FME_QUARTER_PEL_QUANTIZER
