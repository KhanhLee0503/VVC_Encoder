// Description: Restricted single-tree transform syntax planning.
`timescale 1ns/1ps

module CABAC_TRANSFORM_SYNTAX_DATAPATH
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                I_PROFILE_VALID,
  input                I_SLICE_IS_I,
  input                I_IS_INTRA,
  input                I_SKIP_SELECTED,
  input                I_MERGE_SELECTED,
  input                I_TU_EQ_CU,
  input                I_CBF_VALID,
  input                I_ROOT_CBF,
  input                I_CBF_Y,
  input                I_CBF_CB,
  input                I_CBF_CR,
  input                I_JOINT_ENABLED,
  input                I_JOINT_SELECTED,
  input                I_MTS_ALLOWED,
  input        [2:0]   I_MTS_IDX,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [7:0]   I_CU_ID,
  input        [31:0]  I_ORDINAL_BASE,
  output logic [4:0]   O_PRESENT,
  output logic [4:0]   O_VALUES,
  output logic [2:0]   O_CBF_MASK,
  output logic [2:0]   O_COUNT,
  output logic [223:0] O_TEMPLATE,
  output logic [3:0]   O_ERROR_CODE
);

  logic        w_geometry, w_active;
  logic [4:0]  w_width, w_height, w_end_x, w_end_y;
  logic [32:0] w_ordinal_end;
  assign w_width    = 5'd1 << (I_LOG2_W - 3'd3);
  assign w_height   = 5'd1 << (I_LOG2_H - 3'd3);
  assign w_end_x    = {1'b0,I_NODE_X} + w_width;
  assign w_end_y    = {1'b0,I_NODE_Y} + w_height;
  assign w_geometry = (I_LOG2_W >= 3'd3) && (I_LOG2_W <= 3'd5) &&
                      (I_LOG2_H >= 3'd3) && (I_LOG2_H <= 3'd5) &&
                      (w_end_x <= 5'd16) && (w_end_y <= 5'd16) &&
                      (I_QT_DEPTH <= 3'd4) && (I_CTU_ID < 16'd135) &&
                      ((I_CTU_ID < 16'd120) || (w_end_y <= 5'd7));

  // Mask bit order: [2]=Cr, [1]=Cb, [0]=Y.
  assign O_CBF_MASK = {I_CBF_CR,I_CBF_CB,I_CBF_Y};
  assign w_active   = I_IS_INTRA || I_ROOT_CBF;
  always_comb begin
    O_PRESENT    = '0;
    O_PRESENT[0] = !I_IS_INTRA;
    O_PRESENT[1] = w_active;
    O_PRESENT[2] = w_active;
    O_PRESENT[3] = w_active && (I_IS_INTRA || I_CBF_CB || I_CBF_CR);
    O_PRESENT[4] = w_active && I_JOINT_ENABLED &&
                    ((I_IS_INTRA && (I_CBF_CB || I_CBF_CR)) || (I_CBF_CB && I_CBF_CR));
    O_VALUES     = {1'b0,I_CBF_Y,I_CBF_CR,I_CBF_CB,I_ROOT_CBF};
  end
  always_comb begin
    O_COUNT = '0;
    for (int i=0; i<5; i=i+1)
      O_COUNT = O_COUNT + 3'(O_PRESENT[i]);
  end
  assign w_ordinal_end = {1'b0,I_ORDINAL_BASE} + 33'(O_COUNT);
  always_comb begin
    O_ERROR_CODE = 4'd0;
    if (!I_PROFILE_VALID || (I_SLICE_IS_I && !I_IS_INTRA) ||
        I_SKIP_SELECTED || I_MERGE_SELECTED || !I_TU_EQ_CU || I_JOINT_SELECTED)
      O_ERROR_CODE = 4'd1;
    else if (!I_CBF_VALID || (!I_IS_INTRA && (I_ROOT_CBF != (|O_CBF_MASK))) ||
              (I_MTS_IDX > 3'd4) || ((I_MTS_IDX != 0) && (!I_CBF_Y || !I_MTS_ALLOWED)))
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
endmodule: CABAC_TRANSFORM_SYNTAX_DATAPATH
