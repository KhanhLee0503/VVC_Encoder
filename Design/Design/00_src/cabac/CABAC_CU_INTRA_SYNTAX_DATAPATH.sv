//-----------------------------------------------------------
// Description: This module plans CU and conventional intra prediction syntax.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CU_INTRA_SYNTAX_DATAPATH
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                I_PROFILE_VALID,
  input                I_SLICE_IS_I,
  input        [1:0]   I_MODE_TYPE,
  input                I_IS_INTRA,
  input                I_SKIP_SELECTED,
  input                I_MIP_PRESENT,
  input                I_MIP_SELECTED,
  input                I_CCLM_PRESENT,
  input                I_CCLM_SELECTED,
  input                I_MPM_VALID,
  input        [6:0]   I_LUMA_MODE,
  input        [41:0]  I_MPM_LIST,
  input                I_CHROMA_VALID,
  input        [2:0]   I_CHROMA_IDX,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [7:0]   I_CU_ID,
  input        [31:0]  I_ORDINAL_BASE,
  output logic [9:0]   O_PRESENT,
  output logic [223:0] O_TEMPLATE,
  output logic [2:0]   O_MPM_INDEX,
  output logic [6:0]   O_NON_MPM_RANK,
  output logic         O_MPM_HIT,
  output logic [3:0]   O_COUNT,
  output logic [3:0]   O_ERROR_CODE
);

  logic [6:0]  w_mpm [0:5];
  logic [2:0]  w_less;
  logic        w_list_ok, w_geometry, w_mode_ok;
  logic [4:0]  w_width, w_height, w_end_x, w_end_y;
  logic [32:0] w_ordinal_end;

  // The list is ordered by MPM index, with index zero occupying the LSBs.
  for (genvar g=0; g<6; g=g+1) begin : gen_mpm
    assign w_mpm[g] = I_MPM_LIST[g*7 +: 7];
  end

  // A valid list has six distinct conventional modes and begins with Planar.
  always_comb begin
    w_list_ok   = I_MPM_VALID && (w_mpm[0] == 7'd0) && (I_LUMA_MODE <= 7'd66);
    w_less      = '0;
    O_MPM_HIT   = 1'b0;
    O_MPM_INDEX = '0;
    for (int i=0; i<6; i=i+1) begin
      if (w_mpm[i] > 7'd66)
        w_list_ok = 1'b0;
      for (int j=0; j<6; j=j+1) begin
        if ((j < i) && (w_mpm[i] == w_mpm[j]))
          w_list_ok = 1'b0;
      end
      if (w_mpm[i] < I_LUMA_MODE)
        w_less = w_less + 3'd1;
      if (w_mpm[i] == I_LUMA_MODE) begin
        O_MPM_HIT   = 1'b1;
        O_MPM_INDEX = 3'(i);
      end
    end
  end

  // The rank is only consumed for a valid non-MPM selection.
  assign O_NON_MPM_RANK = I_LUMA_MODE - {4'd0,w_less};
  assign w_width        = 5'd1 << (I_LOG2_W - 3'd3);
  assign w_height       = 5'd1 << (I_LOG2_H - 3'd3);
  assign w_end_x        = {1'b0,I_NODE_X} + w_width;
  assign w_end_y        = {1'b0,I_NODE_Y} + w_height;
  assign w_geometry     = (I_LOG2_W >= 3'd3) && (I_LOG2_W <= 3'd5) &&
                      (I_LOG2_H >= 3'd3) && (I_LOG2_H <= 3'd5) &&
                      (w_end_x <= 5'd16) && (w_end_y <= 5'd16) &&
                      (I_QT_DEPTH <= 3'd4) && (I_CTU_ID < 16'd135) &&
                      ((I_CTU_ID < 16'd120) || (w_end_y <= 5'd7));

  // Mode type is ALL=0, INTRA=1, INTER=2. The unsupported value is rejected.
  assign w_mode_ok      = (I_MODE_TYPE != 2'd3) &&
                           (!I_SLICE_IS_I || (I_IS_INTRA && I_MODE_TYPE != 2'd2)) &&
                           ((I_MODE_TYPE != 2'd1) || I_IS_INTRA) &&
                           ((I_MODE_TYPE != 2'd2) || !I_IS_INTRA);

  // Presence is derived for the restricted profile; MIP and CCLM zero flags
  // use resolved presence supplied by the upstream header and tree adapter.
  always_comb begin
    O_PRESENT    = '0;
    O_PRESENT[0] = !I_SLICE_IS_I && (I_MODE_TYPE != 2'd1);
    O_PRESENT[1] = !I_SLICE_IS_I && (I_MODE_TYPE == 2'd0);
    if (I_IS_INTRA) begin
      O_PRESENT[2] = I_MIP_PRESENT;
      O_PRESENT[3] = 1'b1;
      O_PRESENT[4] = O_MPM_HIT;
      O_PRESENT[5] = O_MPM_HIT && (O_MPM_INDEX != 3'd0);
      O_PRESENT[6] = !O_MPM_HIT;
      O_PRESENT[7] = I_CCLM_PRESENT;
      O_PRESENT[8] = 1'b1;
      O_PRESENT[9] = (I_CHROMA_IDX != 3'd4);
    end
  end

  always_comb begin
    O_COUNT = '0;
    for (int i=0; i<10; i=i+1)
      O_COUNT = O_COUNT + 4'(O_PRESENT[i]);
  end

  // The all-ones ordinal remains an exhaustion sentinel, as in RTL-10B.
  assign w_ordinal_end = {1'b0,I_ORDINAL_BASE} + {29'd0,O_COUNT};

  always_comb begin
    O_ERROR_CODE = 4'd0;
    if (!I_PROFILE_VALID || !w_mode_ok || I_SKIP_SELECTED || I_MIP_SELECTED ||
        I_CCLM_SELECTED || (!I_IS_INTRA && (I_MIP_PRESENT || I_CCLM_PRESENT)))
      O_ERROR_CODE = 4'd1;
    else if (I_IS_INTRA && (!w_list_ok || !I_CHROMA_VALID || I_CHROMA_IDX > 3'd4))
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
endmodule: CABAC_CU_INTRA_SYNTAX_DATAPATH
