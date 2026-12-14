//-----------------------------------------------------------
// Description: One AMVP MVD/cost branch (ARCH-06 stages 1/2).
// External controller supplies a stage-0 registered MV pair,
// and mutually exclusive stage enables. No selector here.
//-----------------------------------------------------------
`timescale 1ns/1ps
module AMVP_MVD_COST_DATAPATH
  import AMVP_PKG::*;
(
  input                                     I_CLK,
  input                                     I_RESETN,
  input                                     I_SUB_EN,
  input                                     I_COST_EN,
  input signed [PARA_MV_WD-1:0]            I_FINAL_MV_X,
  input signed [PARA_MV_WD-1:0]            I_FINAL_MV_Y,
  input signed [PARA_MV_WD-1:0]            I_MVP_X,
  input signed [PARA_MV_WD-1:0]            I_MVP_Y,
  output logic signed [PARA_MV_WD:0]       O_MVD_X,
  output logic signed [PARA_MV_WD:0]       O_MVD_Y,
  output logic [PARA_MV_WD:0]              O_COST
);
  localparam int PARA_MVD_WD = PARA_MV_WD + 1;
  logic signed [PARA_MVD_WD-1:0] w_mvd_x, w_mvd_y;
  logic signed [PARA_MVD_WD-1:0] r_mvd_x, r_mvd_y;
  logic [PARA_MVD_WD-1:0] w_abs_ext_x, w_abs_ext_y;
  logic [PARA_MV_WD-1:0] w_abs_x, w_abs_y;
  logic [PARA_MV_WD:0] w_cost, r_cost;

  // Stage 1: explicitly extend both signed operands before subtracting.
  assign w_mvd_x = $signed({I_FINAL_MV_X[PARA_MV_WD-1], I_FINAL_MV_X})
                 - $signed({I_MVP_X[PARA_MV_WD-1], I_MVP_X});
  assign w_mvd_y = $signed({I_FINAL_MV_Y[PARA_MV_WD-1], I_FINAL_MV_Y})
                 - $signed({I_MVP_Y[PARA_MV_WD-1], I_MVP_Y});

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_mvd_x <= '0;
      r_mvd_y <= '0;
    end else if (I_SUB_EN) begin
      r_mvd_x <= w_mvd_x;
      r_mvd_y <= w_mvd_y;
    end
  end

  // Stage 2: magnitude is unsigned. The signed-19 minimum (-262144)
  // is unreachable from the difference of two signed-18 operands.
  // Thus the extended magnitude's MSB is always zero after subtraction.
  assign w_abs_ext_x = r_mvd_x[PARA_MVD_WD-1]
                     ? $unsigned(-r_mvd_x) : $unsigned(r_mvd_x);
  assign w_abs_ext_y = r_mvd_y[PARA_MVD_WD-1]
                     ? $unsigned(-r_mvd_y) : $unsigned(r_mvd_y);
  assign w_abs_x = w_abs_ext_x[PARA_MV_WD-1:0];
  assign w_abs_y = w_abs_ext_y[PARA_MV_WD-1:0];
  // Zero extend before addition; do not interpret magnitude as signed.
  assign w_cost = {1'b0, w_abs_x} + {1'b0, w_abs_y};

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_cost <= '0;
    end else if (I_COST_EN) begin
      r_cost <= w_cost;
    end
  end

  // Non-overlapping jobs: stage-1 registers remain held throughout
  // stage 2 and the result handshake, so no MVD copy is necessary.
  assign O_MVD_X = r_mvd_x;
  assign O_MVD_Y = r_mvd_y;
  assign O_COST  = r_cost;
endmodule: AMVP_MVD_COST_DATAPATH
