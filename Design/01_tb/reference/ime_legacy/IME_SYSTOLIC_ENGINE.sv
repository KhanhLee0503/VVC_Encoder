//-----------------------------------------------------------
// Description: This module composes a fixed-width and
// fixed-height systolic PE array with the companion extra
// column. A row loader supplies W current pixels and W+1
// reference pixels per initialization cycle. Vertical shift
// inputs supply W+1 new reference pixels in the same format.
//
// The module is a datapath and does not generate search
// coordinates or BRAM addresses. The external controller
// must issue exactly one shift direction per search step.
// A registered AD output corresponds to the reference
// position before the active edge, even when a shift is
// requested on that edge.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SYSTOLIC_ENGINE #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_CU_W     = 8,
  parameter int unsigned PARA_CU_H     = 8
)(
  input                                                         I_CLK,
  input                                                         I_RESETN,
  input                                                         I_LOAD_ROW,
  input        [((PARA_CU_H <= 1) ? 1 : $clog2(PARA_CU_H))-1:0] I_ROW_INDEX,
  input        [PARA_CU_W*PARA_PIXEL_WD-1:0]                    I_CURRENT_ROW_DATA,
  input        [(PARA_CU_W+1)*PARA_PIXEL_WD-1:0]                I_INITIAL_REFERENCE_ROW_DATA,
  input                                                         I_SHIFT_UP,
  input                                                         I_SHIFT_DOWN,
  input                                                         I_SHIFT_LEFT,
  input        [(PARA_CU_W+1)*PARA_PIXEL_WD-1:0]                I_NEW_REFERENCE_ROW_DATA,
  input                                                         I_AD_ENABLE,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_CURRENT_PIXELS,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_REFERENCE_PIXELS,
  output logic [PARA_CU_H*PARA_PIXEL_WD-1:0]                    O_EXTRA_COLUMN_PIXELS,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_AD_PIXELS,
  output logic                                                  O_AD_VALID
);

logic [PARA_CU_H*PARA_PIXEL_WD-1:0] w_extra_column_pixels;

IME_EXTRA_COLUMN #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_CU_H     (PARA_CU_H)
) u_extra_column (
  .I_CLK           (I_CLK),
  .I_RESETN        (I_RESETN),
  .I_LOAD_ROW      (I_LOAD_ROW),
  .I_ROW_INDEX     (I_ROW_INDEX),
  .I_INITIAL_PIXEL (I_INITIAL_REFERENCE_ROW_DATA[
    PARA_CU_W*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
  .I_SHIFT_UP   (I_SHIFT_UP),
  .I_SHIFT_DOWN (I_SHIFT_DOWN),
  .I_NEW_PIXEL  (I_NEW_REFERENCE_ROW_DATA[
    PARA_CU_W*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
  .O_EXTRA_COLUMN_DATA (w_extra_column_pixels)
);

IME_PE_ARRAY #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_CU_W     (PARA_CU_W),
  .PARA_CU_H     (PARA_CU_H)
) u_pe_array (
  .I_CLK                (I_CLK),
  .I_RESETN             (I_RESETN),
  .I_LOAD_ROW           (I_LOAD_ROW),
  .I_ROW_INDEX          (I_ROW_INDEX),
  .I_CURRENT_ROW_DATA   (I_CURRENT_ROW_DATA),
  .I_REFERENCE_ROW_DATA (I_INITIAL_REFERENCE_ROW_DATA[
    0 +: PARA_CU_W*PARA_PIXEL_WD]),
  .I_SHIFT_UP               (I_SHIFT_UP),
  .I_SHIFT_DOWN             (I_SHIFT_DOWN),
  .I_SHIFT_LEFT             (I_SHIFT_LEFT),
  .I_NEW_REFERENCE_ROW_DATA (I_NEW_REFERENCE_ROW_DATA[
    0 +: PARA_CU_W*PARA_PIXEL_WD]),
  .I_EXTRA_COLUMN_DATA (w_extra_column_pixels),
  .I_AD_ENABLE         (I_AD_ENABLE),
  .O_CURRENT_PIXELS    (O_CURRENT_PIXELS),
  .O_REFERENCE_PIXELS  (O_REFERENCE_PIXELS),
  .O_AD_PIXELS         (O_AD_PIXELS),
  .O_AD_VALID          (O_AD_VALID)
);

assign O_EXTRA_COLUMN_PIXELS = w_extra_column_pixels;

endmodule: IME_SYSTOLIC_ENGINE
