//-----------------------------------------------------------
// Description: This module maps selected CU metadata to syntax
// elements for the fixed-QP single-tree I/P AMVP subset.
// Context derivation and binarization are downstream functions.
//-----------------------------------------------------------
`timescale 1ns/1ps
module CU_SYNTAX_GENERATOR #(
  parameter logic [6:0] PARA_QP_Y_PRIME  = 7'd127,
  parameter logic [6:0] PARA_QP_CB_PRIME = 7'd127,
  parameter logic [6:0] PARA_QP_CR_PRIME = 7'd127
)(
  input        [255:0] I_CU_METADATA,
  input        [127:0] I_TRANSFORM_METADATA,
  input        [4:0]   I_STEP,
  output logic         O_PROFILE_OK,
  output logic         O_PRESENT,
  output logic [7:0]   O_SE_ID,
  output logic [31:0]  O_SE_VALUE,
  output logic [1:0]   O_AXIS,
  output logic [2:0]   O_CBF,
  output logic         O_IS_INTER
);
  localparam logic [7:0] PARA_SE_SKIP     = 8'd0;
  localparam logic [7:0] PARA_SE_PRED     = 8'd1;
  localparam logic [7:0] PARA_SE_MERGE    = 8'd2;
  localparam logic [7:0] PARA_SE_MVD_GT0  = 8'd3;
  localparam logic [7:0] PARA_SE_MVD_GT1  = 8'd4;
  localparam logic [7:0] PARA_SE_MVD_REM  = 8'd5;
  localparam logic [7:0] PARA_SE_MVD_SIGN = 8'd6;
  localparam logic [7:0] PARA_SE_MVP     = 8'd7;
  localparam logic [7:0] PARA_SE_CODED   = 8'd8;
  localparam logic [7:0] PARA_SE_CBF_CB  = 8'd9;
  localparam logic [7:0] PARA_SE_CBF_CR  = 8'd10;
  localparam logic [7:0] PARA_SE_CBF_Y   = 8'd11;
  localparam logic [7:0] PARA_SE_MTS     = 8'd12;

  logic        w_is_i;
  logic        w_mvp;
  logic [5:0]  w_width;
  logic [5:0]  w_height;
  logic [16:0] w_mvd_x;
  logic [16:0] w_mvd_y;
  logic [17:0] w_abs_x;
  logic [17:0] w_abs_y;
  logic [38:0] w_y;
  logic [38:0] w_cb;
  logic [38:0] w_cr;
  logic        w_has_residual;
  logic        w_mts_present;
  logic        w_size_ok;
  logic [3:0]  w_expected_mode;

  assign w_is_i      = I_CU_METADATA[26];
  assign O_IS_INTER  = I_CU_METADATA[25];
  assign O_CBF       = I_CU_METADATA[24:22];
  assign w_width     = I_CU_METADATA[54:49];
  assign w_height    = I_CU_METADATA[48:43];
  assign w_mvp       = I_CU_METADATA[191];
  assign w_mvd_x     = I_CU_METADATA[190:174];
  assign w_mvd_y     = I_CU_METADATA[173:157];
  // Extend before negation: the minimum signed 17-bit value is legal.
  assign w_abs_x = w_mvd_x[16] ? (~{1'b1,w_mvd_x} + 18'd1) : {1'b0,w_mvd_x};
  assign w_abs_y = w_mvd_y[16] ? (~{1'b1,w_mvd_y} + 18'd1) : {1'b0,w_mvd_y};
  assign w_y  = I_TRANSFORM_METADATA[38:0];
  assign w_cb = I_TRANSFORM_METADATA[77:39];
  assign w_cr = I_TRANSFORM_METADATA[116:78];
  assign w_has_residual = |O_CBF;
  assign w_size_ok = (w_width==6'd8 || w_width==6'd16 || w_width==6'd32) &&
                     (w_height==6'd8 || w_height==6'd16 || w_height==6'd32);
  // Both explicit MTS SPS flags are enabled. The coefficient analyzer
  // computes zero-out eligibility for BOTH DCT-II and MTS branches.
  // Do not use the candidate/precheck-dependent syntax-present hint.
  assign w_mts_present = O_CBF[0] && !w_y[3] && w_y[2];

  always_comb begin
    w_expected_mode = 4'b0000;
    unique casez (w_y[18:16])
      3'd0: w_expected_mode = 4'b0000;
      3'd1: w_expected_mode = 4'b0101;
      3'd2: w_expected_mode = 4'b1001;
      3'd3: w_expected_mode = 4'b0110;
      3'd4: w_expected_mode = 4'b1010;
      default: w_expected_mode = 4'b1111;
    endcase
  end

  // Fixed, externally verified QP mapping; no CU QP delta is coded.
  // Guard the existing scan engine's selected-MTS 32-point crop until
  // decoder-equivalent scan order is verified. Reject rather than hide.
  assign O_PROFILE_OK = w_size_ok && !(w_is_i && O_IS_INTER) &&
    (I_CU_METADATA[42:35] == {2'd0,w_width}) &&
    (I_CU_METADATA[34:27] == {2'd0,w_height}) &&
    (O_IS_INTER ? I_CU_METADATA[21:19]==3'd0 : (I_CU_METADATA[21:19]!=3'd0 && I_CU_METADATA[21:19]<=3'd5)) &&
    (PARA_QP_Y_PRIME <= 7'd75) && (PARA_QP_CB_PRIME <= 7'd75) && (PARA_QP_CR_PRIME <= 7'd75) &&
    (w_y[14:8] == PARA_QP_Y_PRIME) && (w_cb[14:8] == PARA_QP_CB_PRIME) &&
    (w_cr[14:8] == PARA_QP_CR_PRIME) &&
    (w_y[18:16] <= 3'd4) && (w_y[7:4] == w_expected_mode) &&
    (w_cb[18:16] == 3'd0) && (w_cr[18:16] == 3'd0) &&
    (w_cb[7:4] == 4'd0) && (w_cr[7:4] == 4'd0) &&
    ((w_y[18:16] == 3'd0) || (w_mts_present && w_width!=6'd32 && w_height!=6'd32));

  // Fixed ordinal slots: absent syntax consumes no output transfer.
  // Slots 0..11: prediction; 12..15: residual presence; 16: post residual MTS.
  always_comb begin
    O_PRESENT  = 1'b0;
    O_SE_ID    = '0;
    O_SE_VALUE = '0;
    O_AXIS     = '0;
    if (O_PROFILE_OK) begin
      unique casez (I_STEP)
        5'd0: begin
          O_PRESENT = !w_is_i;
          O_SE_ID = PARA_SE_SKIP;
        end
        5'd1: begin
          O_PRESENT = !w_is_i;
          O_SE_ID = PARA_SE_PRED;
          O_SE_VALUE = {31'd0,!O_IS_INTER};
        end
        5'd2: begin
          O_PRESENT = O_IS_INTER;
          O_SE_ID = PARA_SE_MERGE;
        end
        5'd3: begin
          O_PRESENT = O_IS_INTER;
          O_SE_ID = PARA_SE_MVD_GT0;
          O_SE_VALUE = {31'd0,w_abs_x != 18'd0};
        end
        5'd4: begin
          O_PRESENT = O_IS_INTER;
          O_SE_ID = PARA_SE_MVD_GT0;
          O_SE_VALUE = {31'd0,w_abs_y != 18'd0};
          O_AXIS = 2'd1;
        end
        5'd5: begin
          O_PRESENT = O_IS_INTER && w_abs_x != 18'd0;
          O_SE_ID = PARA_SE_MVD_GT1;
          O_SE_VALUE = {31'd0,w_abs_x > 18'd1};
        end
        5'd6: begin
          O_PRESENT = O_IS_INTER && w_abs_y != 18'd0;
          O_SE_ID = PARA_SE_MVD_GT1;
          O_SE_VALUE = {31'd0,w_abs_y > 18'd1};
          O_AXIS = 2'd1;
        end
        5'd7: begin
          O_PRESENT = O_IS_INTER && w_abs_x > 18'd1;
          O_SE_ID = PARA_SE_MVD_REM;
          O_SE_VALUE = {14'd0,w_abs_x}-32'd2;
        end
        5'd8: begin
          O_PRESENT = O_IS_INTER && w_abs_x != 18'd0;
          O_SE_ID = PARA_SE_MVD_SIGN;
          O_SE_VALUE = {31'd0,w_mvd_x[16]};
        end
        5'd9: begin
          O_PRESENT = O_IS_INTER && w_abs_y > 18'd1;
          O_SE_ID = PARA_SE_MVD_REM;
          O_SE_VALUE = {14'd0,w_abs_y}-32'd2;
          O_AXIS = 2'd1;
        end
        5'd10: begin
          O_PRESENT = O_IS_INTER && w_abs_y != 18'd0;
          O_SE_ID = PARA_SE_MVD_SIGN;
          O_SE_VALUE = {31'd0,w_mvd_y[16]};
          O_AXIS = 2'd1;
        end
        5'd11: begin
          O_PRESENT = O_IS_INTER;
          O_SE_ID = PARA_SE_MVP;
          O_SE_VALUE = {31'd0,w_mvp};
        end
        5'd12: begin
          O_PRESENT = O_IS_INTER;
          O_SE_ID = PARA_SE_CODED;
          O_SE_VALUE = {31'd0,w_has_residual};
        end
        5'd13: begin
          O_PRESENT = !O_IS_INTER || w_has_residual;
          O_SE_ID = PARA_SE_CBF_CB;
          O_SE_VALUE = {31'd0,O_CBF[1]};
        end
        5'd14: begin
          O_PRESENT = !O_IS_INTER || w_has_residual;
          O_SE_ID = PARA_SE_CBF_CR;
          O_SE_VALUE = {31'd0,O_CBF[2]};
        end
        5'd15: begin
          O_PRESENT = !O_IS_INTER || (|O_CBF[2:1]);
          O_SE_ID = PARA_SE_CBF_Y;
          O_SE_VALUE = {31'd0,O_CBF[0]};
        end
        5'd16: begin
          O_PRESENT = w_mts_present;
          O_SE_ID = PARA_SE_MTS;
          O_SE_VALUE = {29'd0,w_y[18:16]};
        end
        default: begin end
      endcase
    end
  end
endmodule: CU_SYNTAX_GENERATOR
