//-----------------------------------------------------------
// Description: FME_QUADRATIC_COEFF_GEN is part of the SAD-only FME datapath.
// This implementation preserves the previously verified
// stage functionality and connects to IME_TOP RTL-07.
//-----------------------------------------------------------
`timescale 1ns/1ps
// -----------------------------------------------------------------------------
// FME-RTL-02: Signed integer 3x3 quadratic least-squares coefficient generator.
// Contract:
//   Input  : FME-RTL-01 C1..C9, packed LSB first; C5 is the Best IMV SAD.
//   Output : a,b,c,d,e = 12*(P1,P2,P3,P4,P5), signed 25-bit.
//   Method : SAD only, fixed add/sub/shift; NO rate, SATD, float, or divider.
//   Control: One-entry ready/valid register, no fall-through/look-ahead.
//   Error  : Even invalid packets are forwarded with JOB_ID and error flags;
//            coefficients are forced zero to prevent accidental solver use.
// NOTE: The 25-bit proof assumes 10-bit 32x32 maximum SAD = 1,047,552.
// -----------------------------------------------------------------------------
module FME_QUADRATIC_COEFF_GEN #(
  parameter int PARA_JOB_ID_WD = 16,
  parameter int PARA_COST_WD   = 32
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  // Input from the neighborhood formatter
  input                                    I_FMT_VALID,
  output logic                             O_FMT_READY,
  input               [PARA_JOB_ID_WD-1:0] I_FMT_JOB_ID,
  input        signed [5:0]                I_FMT_BEST_MV_X,
  input        signed [5:0]                I_FMT_BEST_MV_Y,
  input               [10:0]               I_FMT_BEST_ADDR,
  input               [9*PARA_COST_WD-1:0] I_FMT_C_SAD,
  input               [8:0]                I_FMT_C_VALID,
  input                                    I_FMT_ALL_NEIGHBORS_VALID,
  input                                    I_FMT_INPUT_ERROR,
  // Registered output for the Stationary Point Solver (FME-RTL-03)
  output logic                             O_COEFF_VALID,
  input                                    I_COEFF_READY,
  output logic        [PARA_JOB_ID_WD-1:0] O_COEFF_JOB_ID,
  output logic signed [5:0]                O_COEFF_BEST_MV_X,
  output logic signed [5:0]                O_COEFF_BEST_MV_Y,
  output logic        [10:0]               O_COEFF_BEST_ADDR,
  output logic signed [24:0]               O_COEFF_A,
  output logic signed [24:0]               O_COEFF_B,
  output logic signed [24:0]               O_COEFF_C,
  output logic signed [24:0]               O_COEFF_D,
  output logic signed [24:0]               O_COEFF_E,
  output logic                             O_COEFF_CAN_SOLVE,
  output logic                             O_COEFF_INPUT_ERROR,
  output logic                             O_COEFF_MISSING_NEIGHBOR
);

  localparam logic [PARA_COST_WD-1:0] PARA_MAX_SAD =
    PARA_COST_WD'(1047552);

  // Each valid 32-bit SAD is zero extended from the 20-bit payload.
  // [19:0] is safe after contract checking. Sign extension of *unsigned*
  // 20-bit SAD is NOT permitted: bit 19 can legitimately be 1.
  logic signed [24:0] w_cost [0:8];
  logic signed [24:0] w_top_row;
  logic signed [24:0] w_mid_row;
  logic signed [24:0] w_bot_row;
  logic signed [24:0] w_left_col;
  logic signed [24:0] w_mid_col;
  logic signed [24:0] w_right_col;
  logic signed [24:0] w_cross;
  logic signed [24:0] w_tmp_a;
  logic signed [24:0] w_tmp_b;
  logic signed [24:0] w_a;
  logic signed [24:0] w_b;
  logic signed [24:0] w_c;
  logic signed [24:0] w_d;
  logic signed [24:0] w_e;
  logic               w_local_input_error;
  logic               w_missing;
  logic               w_can_solve;

  for (genvar gen_idx = 0; gen_idx < 9; gen_idx++) begin : GEN_UNPACK
    assign w_cost[gen_idx] = $signed({5'b00000,
                 I_FMT_C_SAD[gen_idx*PARA_COST_WD +: 20]});
  end

  // Shared row/column sums, all signed 25-bit.


  always_comb begin
    w_top_row   = w_cost[0] + w_cost[1] + w_cost[2];
    w_mid_row   = w_cost[3] + w_cost[4] + w_cost[5];
    w_bot_row   = w_cost[6] + w_cost[7] + w_cost[8];
    w_left_col  = w_cost[0] + w_cost[3] + w_cost[6];
    w_mid_col   = w_cost[1] + w_cost[4] + w_cost[7];
    w_right_col = w_cost[2] + w_cost[5] + w_cost[8];
    w_cross     = w_cost[0] - w_cost[2] - w_cost[6] + w_cost[8];

    w_tmp_a = (w_left_col + w_right_col) - (w_mid_col <<< 1);
    w_tmp_b = (w_top_row + w_bot_row) - (w_mid_row <<< 1);

    w_a = w_tmp_a <<< 1;
    w_b = w_tmp_b <<< 1;
    w_c = (w_cross <<< 1) + w_cross;
    w_d = (w_right_col - w_left_col) <<< 1;
    w_e = (w_bot_row - w_top_row) <<< 1;
  end

  // Defense in depth: FME-RTL-01 already checks the IME packet. This stage
  // checks the formatted SAD values too so standalone stage tests are safe.
  // Invalid neighbor payloads are not examined; validity mask owns them.
  always_comb begin
    w_local_input_error = I_FMT_INPUT_ERROR;
    if (!I_FMT_C_VALID[4]) begin
      w_local_input_error = 1'b1; // center must always be present
    end
    if ((&I_FMT_C_VALID) !== I_FMT_ALL_NEIGHBORS_VALID) begin
      w_local_input_error = 1'b1;
    end
    for (int K = 0; K < 9; K++) begin
      if (I_FMT_C_VALID[K]) begin
        if (I_FMT_C_SAD[K*PARA_COST_WD +: PARA_COST_WD] > PARA_MAX_SAD) begin
          w_local_input_error = 1'b1;
        end
        if ((K != 4) &&
          (I_FMT_C_SAD[K*PARA_COST_WD +: PARA_COST_WD] <
          I_FMT_C_SAD[4*PARA_COST_WD +: PARA_COST_WD])) begin
          w_local_input_error = 1'b1;
        end
      end
    end
  end
  assign w_missing   = (I_FMT_C_VALID != 9'h1FF);
  assign w_can_solve = !(w_local_input_error || w_missing);

  // One registered packet, single owner. No concurrent dequeue/enqueue.
  assign O_FMT_READY = !O_COEFF_VALID;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      O_COEFF_VALID            <= 1'b0;
      O_COEFF_JOB_ID           <= '0;
      O_COEFF_BEST_MV_X        <= '0;
      O_COEFF_BEST_MV_Y        <= '0;
      O_COEFF_BEST_ADDR        <= '0;
      O_COEFF_A                <= '0;
      O_COEFF_B                <= '0;
      O_COEFF_C                <= '0;
      O_COEFF_D                <= '0;
      O_COEFF_E                <= '0;
      O_COEFF_CAN_SOLVE        <= 1'b0;
      O_COEFF_INPUT_ERROR      <= 1'b0;
      O_COEFF_MISSING_NEIGHBOR <= 1'b0;
    end else if (!O_COEFF_VALID) begin
      if (I_FMT_VALID && O_FMT_READY) begin
        O_COEFF_VALID            <= 1'b1;
        O_COEFF_JOB_ID           <= I_FMT_JOB_ID;
        O_COEFF_BEST_MV_X        <= I_FMT_BEST_MV_X;
        O_COEFF_BEST_MV_Y        <= I_FMT_BEST_MV_Y;
        O_COEFF_BEST_ADDR        <= I_FMT_BEST_ADDR;
        O_COEFF_CAN_SOLVE        <= w_can_solve;
        O_COEFF_INPUT_ERROR      <= w_local_input_error;
        O_COEFF_MISSING_NEIGHBOR <= w_missing;
        if (w_can_solve) begin
          O_COEFF_A <= w_a;
          O_COEFF_B <= w_b;
          O_COEFF_C <= w_c;
          O_COEFF_D <= w_d;
          O_COEFF_E <= w_e;
        end else begin
          O_COEFF_A <= '0;
          O_COEFF_B <= '0;
          O_COEFF_C <= '0;
          O_COEFF_D <= '0;
          O_COEFF_E <= '0;
        end
      end
    end else if (I_COEFF_READY) begin
      O_COEFF_VALID <= 1'b0;
    end
  end

`ifndef SYNTHESIS
  initial begin
    if (PARA_COST_WD < 20) begin
      $fatal(1, "FME-RTL-02 requires COST_W >= 20");
    end
  end
`endif
endmodule: FME_QUADRATIC_COEFF_GEN
