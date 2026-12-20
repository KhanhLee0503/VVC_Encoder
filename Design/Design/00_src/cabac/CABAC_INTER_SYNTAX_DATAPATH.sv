//-----------------------------------------------------------
// Description: This module plans restricted Inter AMVP syntax.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_INTER_SYNTAX_DATAPATH
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                       I_PROFILE_VALID,
  input                       I_SLICE_IS_I,
  input                       I_IS_INTRA,
  input                       I_SKIP_SELECTED,
  input                       I_MERGE_SELECTED,
  input                       I_L0_ONLY,
  input                       I_SINGLE_L0,
  input               [3:0]   I_REF_IDX,
  input                       I_AMVR_ENABLED,
  input                       I_AFFINE_ENABLED,
  input                       I_MVD_VALID,
  input                       I_MVD_INTERNAL,
  input        signed [19:0]  I_MVD_X,
  input        signed [19:0]  I_MVD_Y,
  input               [1:0]   I_MVP_IDX,
  input               [3:0]   I_NODE_X,
  input               [3:0]   I_NODE_Y,
  input               [2:0]   I_LOG2_W,
  input               [2:0]   I_LOG2_H,
  input               [2:0]   I_QT_DEPTH,
  input               [1:0]   I_MT_DEPTH,
  input               [15:0]  I_CTU_ID,
  input               [7:0]   I_CU_ID,
  input               [31:0]  I_ORDINAL_BASE,
  output logic        [9:0]   O_PRESENT,
  output logic        [223:0] O_TEMPLATE,
  output logic        [17:0]  O_ABS_X,
  output logic        [17:0]  O_ABS_Y,
  output logic                O_SIGN_X,
  output logic                O_SIGN_Y,
  output logic        [3:0]   O_COUNT,
  output logic        [3:0]   O_ERROR_CODE
);

  logic signed [19:0] w_coded_x, w_coded_y;
  logic               w_precision_ok, w_range_ok, w_geometry, w_profile_ok;
  logic        [4:0]  w_width, w_height, w_end_x, w_end_y;
  logic        [32:0] w_ordinal_end;

  // Upstream supplies the already-derived MVD, not MV or unrounded MVP.
  // Internal precision is permitted only when exactly quarter-pel aligned.
  assign w_coded_x      = I_MVD_INTERNAL ? ($signed(I_MVD_X) >>> 2) : $signed(I_MVD_X);
  assign w_coded_y      = I_MVD_INTERNAL ? ($signed(I_MVD_Y) >>> 2) : $signed(I_MVD_Y);
  assign w_precision_ok = !I_MVD_INTERNAL || ((I_MVD_X[1:0] == 0) && (I_MVD_Y[1:0] == 0));
  assign w_range_ok     = (w_coded_x >= -20'sd131072) && (w_coded_x <= 20'sd131071) &&
                      (w_coded_y >= -20'sd131072) && (w_coded_y <= 20'sd131071);
  assign O_SIGN_X       = w_coded_x[19];
  assign O_SIGN_Y       = w_coded_y[19];
  // Unsigned 18-bit magnitude represents abs(-131072) without overflow.
  assign O_ABS_X        = O_SIGN_X ? 18'(-w_coded_x) : 18'(w_coded_x);
  assign O_ABS_Y        = O_SIGN_Y ? 18'(-w_coded_y) : 18'(w_coded_y);
  assign w_profile_ok   = I_PROFILE_VALID && !I_SLICE_IS_I && !I_IS_INTRA &&
                          !I_SKIP_SELECTED && !I_MERGE_SELECTED && I_L0_ONLY && I_SINGLE_L0 &&
                          (I_REF_IDX == 4'd0) && !I_AMVR_ENABLED && !I_AFFINE_ENABLED;
  assign w_width        = 5'd1 << (I_LOG2_W - 3'd3);
  assign w_height       = 5'd1 << (I_LOG2_H - 3'd3);
  assign w_end_x        = {1'b0,I_NODE_X} + w_width;
  assign w_end_y        = {1'b0,I_NODE_Y} + w_height;
  assign w_geometry     = (I_LOG2_W >= 3'd3) && (I_LOG2_W <= 3'd5) &&
                          (I_LOG2_H >= 3'd3) && (I_LOG2_H <= 3'd5) &&
                          (w_end_x <= 5'd16) && (w_end_y <= 5'd16) &&
                          (I_QT_DEPTH <= 3'd4) && (I_CTU_ID < 16'd135) &&
                          ((I_CTU_ID < 16'd120) || (w_end_y <= 5'd7));

  // Slots follow syntax order: both gt0, both gt1, X remainder/sign,
  // Y remainder/sign, then MVP. MergeFlag is always explicitly zero.
  always_comb begin
    O_PRESENT    = '0;
    O_PRESENT[0] = 1'b1;
    O_PRESENT[1] = 1'b1;
    O_PRESENT[2] = 1'b1;
    O_PRESENT[3] = (O_ABS_X != 0);
    O_PRESENT[4] = (O_ABS_Y != 0);
    O_PRESENT[5] = (O_ABS_X > 18'd1);
    O_PRESENT[6] = (O_ABS_X != 0);
    O_PRESENT[7] = (O_ABS_Y > 18'd1);
    O_PRESENT[8] = (O_ABS_Y != 0);
    O_PRESENT[9] = 1'b1;
  end
  always_comb begin
    O_COUNT = '0;
    for (int i=0; i<10; i=i+1)
      O_COUNT = O_COUNT + 4'(O_PRESENT[i]);
  end
  assign w_ordinal_end = {1'b0,I_ORDINAL_BASE} + {29'd0,O_COUNT};
  always_comb begin
    O_ERROR_CODE = 4'd0;
    if (!w_profile_ok)
      O_ERROR_CODE = 4'd1;
    else if (!I_MVD_VALID || !w_precision_ok || !w_range_ok || (I_MVP_IDX > 2'd1))
      O_ERROR_CODE = 4'd2;
    else if (!w_geometry)
      O_ERROR_CODE = 4'd3;
    else if (w_ordinal_end[32])
      O_ERROR_CODE = 4'd4;
  end
  always_comb begin
    O_TEMPLATE                                                    = '0;
    O_TEMPLATE[PARA_DESC_NODE_X_LSB +: PARA_DESC_NODE_X_WD]       = I_NODE_X;
    O_TEMPLATE[PARA_DESC_NODE_Y_LSB +: PARA_DESC_NODE_Y_WD]       = I_NODE_Y;
    O_TEMPLATE[PARA_DESC_LOG2_W_LSB +: PARA_DESC_LOG2_W_WD]       = I_LOG2_W;
    O_TEMPLATE[PARA_DESC_LOG2_H_LSB +: PARA_DESC_LOG2_H_WD]       = I_LOG2_H;
    O_TEMPLATE[PARA_DESC_QT_DEPTH_LSB +: PARA_DESC_QT_DEPTH_WD]   = I_QT_DEPTH;
    O_TEMPLATE[PARA_DESC_MT_DEPTH_LSB +: PARA_DESC_MT_DEPTH_WD]   = I_MT_DEPTH;
    O_TEMPLATE[PARA_DESC_CTU_ID_LSB +: PARA_DESC_CTU_ID_WD]       = I_CTU_ID;
    O_TEMPLATE[PARA_DESC_CU_ID_LSB +: PARA_DESC_CU_ID_WD]         = I_CU_ID;
    O_TEMPLATE[PARA_DESC_COMPONENT_LSB +: PARA_DESC_COMPONENT_WD] = 2'd3;
  end
endmodule: CABAC_INTER_SYNTAX_DATAPATH
