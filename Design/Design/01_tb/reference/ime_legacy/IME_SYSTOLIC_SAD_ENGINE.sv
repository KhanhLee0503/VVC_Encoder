//-----------------------------------------------------------
// Description: This integration wrapper connects the
// registered AD outputs of IME_SYSTOLIC_ENGINE to the
// pipelined IME_SAD_TREE without modifying the verified
// systolic-array and extra-column datapaths. One valid
// AD vector generates one valid SAD after the configured
// reduction latency. This wrapper does not generate MV
// coordinates or store SAD values for later FME processing.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SYSTOLIC_SAD_ENGINE #(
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
  output logic                                                  O_AD_VALID,
  output logic [PARA_PIXEL_WD+$clog2(PARA_CU_W*PARA_CU_H)-1:0]  O_SAD,
  output logic                                                  O_SAD_VALID
);

IME_SYSTOLIC_ENGINE #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_CU_W     (PARA_CU_W),
  .PARA_CU_H     (PARA_CU_H)
) u_systolic_engine (
  .I_CLK                        (I_CLK),
  .I_RESETN                     (I_RESETN),
  .I_LOAD_ROW                   (I_LOAD_ROW),
  .I_ROW_INDEX                  (I_ROW_INDEX),
  .I_CURRENT_ROW_DATA           (I_CURRENT_ROW_DATA),
  .I_INITIAL_REFERENCE_ROW_DATA (I_INITIAL_REFERENCE_ROW_DATA),
  .I_SHIFT_UP                   (I_SHIFT_UP),
  .I_SHIFT_DOWN                 (I_SHIFT_DOWN),
  .I_SHIFT_LEFT                 (I_SHIFT_LEFT),
  .I_NEW_REFERENCE_ROW_DATA     (I_NEW_REFERENCE_ROW_DATA),
  .I_AD_ENABLE                  (I_AD_ENABLE),
  .O_CURRENT_PIXELS             (O_CURRENT_PIXELS),
  .O_REFERENCE_PIXELS           (O_REFERENCE_PIXELS),
  .O_EXTRA_COLUMN_PIXELS        (O_EXTRA_COLUMN_PIXELS),
  .O_AD_PIXELS                  (O_AD_PIXELS),
  .O_AD_VALID                   (O_AD_VALID)
);

IME_SAD_TREE #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_CU_W     (PARA_CU_W),
  .PARA_CU_H     (PARA_CU_H)
) u_sad_tree (
  .I_CLK       (I_CLK),
  .I_RESETN    (I_RESETN),
  .I_AD_PIXELS (O_AD_PIXELS),
  .I_AD_VALID  (O_AD_VALID),
  .O_SAD       (O_SAD),
  .O_SAD_VALID (O_SAD_VALID)
);

endmodule: IME_SYSTOLIC_SAD_ENGINE
