//-----------------------------------------------------------
// Description: This module plans partition descriptors from a normalized
// decoder-legal split mask and an explicitly resolved mode constraint.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_PARTITION_SYNTAX_DATAPATH
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input        [5:0]   I_SPLIT_MASK,
  input                I_MASK_VALID,
  input        [2:0]   I_SELECTED_SPLIT,
  input                I_MODE_CONS_VALID,
  input                I_MODE_CONS_SIGNAL,
  input                I_MODE_CONS_INTRA,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [31:0]  I_ORDINAL_BASE,
  output logic [4:0]   O_PRESENT,
  output logic [4:0]   O_VALUES,
  output logic [223:0] O_TEMPLATE,
  output logic [2:0]   O_COUNT,
  output logic [3:0]   O_ERROR_CODE
);

  localparam logic [2:0] PARA_NONE = 3'd0;
  localparam logic [2:0] PARA_QT   = 3'd1;
  localparam logic [2:0] PARA_BH   = 3'd2;
  localparam logic [2:0] PARA_BV   = 3'd3;
  localparam logic [2:0] PARA_TH   = 3'd4;
  localparam logic [2:0] PARA_TV   = 3'd5;

  logic        w_split, w_btt, w_hor, w_ver, w_vertical, w_binary;
  logic        w_selected_legal, w_geometry;
  logic [5:0]  w_width, w_height, w_end_x, w_end_y;
  logic [32:0] w_ordinal_end;

  assign w_split          = |I_SPLIT_MASK[5:1];
  assign w_btt            = |I_SPLIT_MASK[5:2];
  assign w_hor            = I_SPLIT_MASK[2] || I_SPLIT_MASK[4];
  assign w_ver            = I_SPLIT_MASK[3] || I_SPLIT_MASK[5];
  assign w_vertical       = (I_SELECTED_SPLIT == PARA_BV) || (I_SELECTED_SPLIT == PARA_TV);
  assign w_binary         = (I_SELECTED_SPLIT == PARA_BH) || (I_SELECTED_SPLIT == PARA_BV);
  assign w_selected_legal = (I_SELECTED_SPLIT <= PARA_TV) ? I_SPLIT_MASK[I_SELECTED_SPLIT] : 1'b0;
  assign w_width          = (I_LOG2_W >= 3'd3) ? (6'd1 << (I_LOG2_W - 3'd3)) : 6'd0;
  assign w_height         = (I_LOG2_H >= 3'd3) ? (6'd1 << (I_LOG2_H - 3'd3)) : 6'd0;
  assign w_end_x          = {2'b00,I_NODE_X} + w_width;
  assign w_end_y          = {2'b00,I_NODE_Y} + w_height;
  // Internal nodes may extend below the picture on the final CTU row.
  // The decoder-legal mask and actual leaf legality remain upstream duties.
  assign w_geometry       = (w_width != 0) && (w_height != 0) &&
                      (w_end_x <= 6'd16) && (w_end_y <= 6'd16) &&
                      (I_QT_DEPTH <= 3'd4) && (I_CTU_ID < 16'd135) &&
                      ((I_CTU_ID < 16'd120) || (I_NODE_Y < 4'd7));

  always_comb begin
    O_PRESENT    = '0;
    O_VALUES     = '0;
    O_PRESENT[0] = I_SPLIT_MASK[0] && w_split;
    O_VALUES[0]  = (I_SELECTED_SPLIT != PARA_NONE);
    O_PRESENT[1] = O_VALUES[0] && I_SPLIT_MASK[1] && w_btt;
    O_VALUES[1]  = (I_SELECTED_SPLIT == PARA_QT);
    if (I_SELECTED_SPLIT >= PARA_BH && I_SELECTED_SPLIT <= PARA_TV) begin
      O_PRESENT[2] = w_hor && w_ver;
      O_PRESENT[3] = w_vertical ? (I_SPLIT_MASK[3] && I_SPLIT_MASK[5]) :
                                  (I_SPLIT_MASK[2] && I_SPLIT_MASK[4]);
    end
    O_VALUES[2]  = w_vertical;
    O_VALUES[3]  = w_binary;
    O_PRESENT[4] = I_MODE_CONS_SIGNAL;
    O_VALUES[4]  = I_MODE_CONS_INTRA;
  end

  assign O_COUNT       = 3'(O_PRESENT[0]) + 3'(O_PRESENT[1]) + 3'(O_PRESENT[2]) +
                          3'(O_PRESENT[3]) + 3'(O_PRESENT[4]);
  // Reserve the all-ones ordinal as an exhaustion sentinel; never wrap.
  assign w_ordinal_end = {1'b0,I_ORDINAL_BASE} + {30'd0,O_COUNT};

  always_comb begin
    O_ERROR_CODE = 4'd0;
    if (!I_MASK_VALID || !w_selected_legal)
      O_ERROR_CODE = 4'd1;
    else if (!I_MODE_CONS_VALID || (I_MODE_CONS_SIGNAL && I_SELECTED_SPLIT == PARA_NONE))
      O_ERROR_CODE = 4'd2;
    else if (!w_geometry)
      O_ERROR_CODE = 4'd3;
    else if (w_ordinal_end[32])
      O_ERROR_CODE = 4'd4;
  end

  // The scheduler fills the value, family, syntax ID and ordinal per slot.
  always_comb begin
    O_TEMPLATE                                                      = '0;
    O_TEMPLATE[PARA_DESC_NODE_X_LSB +: PARA_DESC_NODE_X_WD]         = I_NODE_X;
    O_TEMPLATE[PARA_DESC_NODE_Y_LSB +: PARA_DESC_NODE_Y_WD]         = I_NODE_Y;
    O_TEMPLATE[PARA_DESC_LOG2_W_LSB +: PARA_DESC_LOG2_W_WD]         = I_LOG2_W;
    O_TEMPLATE[PARA_DESC_LOG2_H_LSB +: PARA_DESC_LOG2_H_WD]         = I_LOG2_H;
    O_TEMPLATE[PARA_DESC_QT_DEPTH_LSB +: PARA_DESC_QT_DEPTH_WD]     = I_QT_DEPTH;
    O_TEMPLATE[PARA_DESC_MT_DEPTH_LSB +: PARA_DESC_MT_DEPTH_WD]     = I_MT_DEPTH;
    O_TEMPLATE[PARA_DESC_SPLIT_MASK_LSB +: PARA_DESC_SPLIT_MASK_WD] = I_SPLIT_MASK;
    O_TEMPLATE[PARA_DESC_MASK_VALID_LSB]                            = I_MASK_VALID;
    O_TEMPLATE[PARA_DESC_VERTICAL_LSB]                              = w_vertical;
    O_TEMPLATE[PARA_DESC_CTU_ID_LSB +: PARA_DESC_CTU_ID_WD]         = I_CTU_ID;
    O_TEMPLATE[PARA_DESC_COMPONENT_LSB +: PARA_DESC_COMPONENT_WD]   = 2'd3;
  end
endmodule: CABAC_PARTITION_SYNTAX_DATAPATH
