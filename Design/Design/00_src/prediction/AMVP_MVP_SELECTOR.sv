//-----------------------------------------------------------
// Description: ARCH-06 Stage 3 combinational selection.
// Costs are unsigned; tie selects MVP0. Syntax MVD is Q2.
// Source contract: MVDs originate from signed Q4 MV pairs.
//-----------------------------------------------------------
`timescale 1ns/1ps

module AMVP_MVP_SELECTOR
  import AMVP_PKG::*;
(
  input        signed [PARA_MV_WD:0]           I_MVD0_X,
  input        signed [PARA_MV_WD:0]           I_MVD0_Y,
  input               [PARA_MV_WD:0]           I_COST0,
  input        signed [PARA_MV_WD:0]           I_MVD1_X,
  input        signed [PARA_MV_WD:0]           I_MVD1_Y,
  input               [PARA_MV_WD:0]           I_COST1,
  output logic                                 O_MVP_L0_FLAG,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0] O_MVD_L0_X,
  output logic signed [PARA_MVD_SYNTAX_WD-1:0] O_MVD_L0_Y,
  output logic                                 O_ALIGN_ERROR
);

  logic                       w_select;
  logic signed [PARA_MV_WD:0] w_mvd_x, w_mvd_y;
  logic signed [PARA_MV_WD:0] w_shift_x, w_shift_y;

  // Both costs are unsigned. Strict comparison implements tie -> MVP0.
  assign w_select      = (I_COST1 < I_COST0);
  assign w_mvd_x       = w_select ? I_MVD1_X : I_MVD0_X;
  assign w_mvd_y       = w_select ? I_MVD1_Y : I_MVD0_Y;
  assign w_shift_x     = w_mvd_x >>> PARA_MV_ALIGN_BITS;
  assign w_shift_y     = w_mvd_y >>> PARA_MV_ALIGN_BITS;
  // Check all branches; the top also checks the original six operands.
  assign O_ALIGN_ERROR = |{I_MVD0_X[PARA_MV_ALIGN_BITS-1:0],
                           I_MVD0_Y[PARA_MV_ALIGN_BITS-1:0],
                           I_MVD1_X[PARA_MV_ALIGN_BITS-1:0],
                           I_MVD1_Y[PARA_MV_ALIGN_BITS-1:0]};
  assign O_MVP_L0_FLAG = O_ALIGN_ERROR ? 1'b0 : w_select;
  assign O_MVD_L0_X    = O_ALIGN_ERROR ? '0 : w_shift_x[PARA_MVD_SYNTAX_WD-1:0];
  assign O_MVD_L0_Y    = O_ALIGN_ERROR ? '0 : w_shift_y[PARA_MVD_SYNTAX_WD-1:0];
endmodule: AMVP_MVP_SELECTOR
