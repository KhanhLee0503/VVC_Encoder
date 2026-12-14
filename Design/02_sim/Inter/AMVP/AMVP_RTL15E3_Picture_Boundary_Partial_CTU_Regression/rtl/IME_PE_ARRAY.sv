//-----------------------------------------------------------
// Description: This module connects a fixed-size array of
// integer motion-estimation processing elements. Current
// pixels are loaded once and remain stationary while the
// reference pixels shift up, down, or left. Each row can
// be initialized independently. The extra-column pixels
// are provided by a separate companion module.
//
// Each registered AD is calculated from the current and
// reference pixels present before the same active edge.
// Row and column connections are fixed at elaboration.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_PE_ARRAY #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_CU_W     = 8,
  parameter int unsigned PARA_CU_H     = 8
)(
  input                                                         I_CLK,
  input                                                         I_RESETN,
  input                                                         I_LOAD_ROW,
  input        [((PARA_CU_H <= 1) ? 1 : $clog2(PARA_CU_H))-1:0] I_ROW_INDEX,
  input        [PARA_CU_W*PARA_PIXEL_WD-1:0]                    I_CURRENT_ROW_DATA,
  input        [PARA_CU_W*PARA_PIXEL_WD-1:0]                    I_REFERENCE_ROW_DATA,
  input                                                         I_SHIFT_UP,
  input                                                         I_SHIFT_DOWN,
  input                                                         I_SHIFT_LEFT,
  input        [PARA_CU_W*PARA_PIXEL_WD-1:0]                    I_NEW_REFERENCE_ROW_DATA,
  input        [PARA_CU_H*PARA_PIXEL_WD-1:0]                    I_EXTRA_COLUMN_DATA,
  input                                                         I_AD_ENABLE,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_CURRENT_PIXELS,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_REFERENCE_PIXELS,
  output logic [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]          O_AD_PIXELS,
  output logic                                                  O_AD_VALID
);

localparam int unsigned PARA_ROW_INDEX_WD =
  (PARA_CU_H <= 1) ? 1 : $clog2(PARA_CU_H);

logic [PARA_PIXEL_WD-1:0] w_current_pixels   [0:PARA_CU_H-1][0:PARA_CU_W-1];
logic [PARA_PIXEL_WD-1:0] w_reference_pixels [0:PARA_CU_H-1][0:PARA_CU_W-1];
logic [PARA_PIXEL_WD-1:0] w_ad_pixels        [0:PARA_CU_H-1][0:PARA_CU_W-1];
logic                     w_ad_valid         [0:PARA_CU_H-1][0:PARA_CU_W-1];

genvar row_idx;
genvar col_idx;

generate
  for (row_idx = 0; row_idx < PARA_CU_H; row_idx++) begin: GEN_ROWS
    for (col_idx = 0; col_idx < PARA_CU_W; col_idx++) begin: GEN_COLS
      localparam int unsigned PARA_FLAT_BIT =
        (row_idx*PARA_CU_W + col_idx)*PARA_PIXEL_WD;

      logic [PARA_PIXEL_WD-1:0] w_ref_above;
      logic [PARA_PIXEL_WD-1:0] w_ref_below;
      logic [PARA_PIXEL_WD-1:0] w_ref_right;
      logic                     w_load_this_row;

      assign w_load_this_row = I_LOAD_ROW &&
        (I_ROW_INDEX == PARA_ROW_INDEX_WD'(row_idx));

      if (row_idx == 0) begin: GEN_TOP_BOUNDARY
        assign w_ref_above = I_NEW_REFERENCE_ROW_DATA[
          col_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      else begin: GEN_ABOVE_NEIGHBOR
        assign w_ref_above = w_reference_pixels[row_idx-1][col_idx];
      end

      if (row_idx == PARA_CU_H-1) begin: GEN_BOTTOM_BOUNDARY
        assign w_ref_below = I_NEW_REFERENCE_ROW_DATA[
          col_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      else begin: GEN_BELOW_NEIGHBOR
        assign w_ref_below = w_reference_pixels[row_idx+1][col_idx];
      end

      if (col_idx == PARA_CU_W-1) begin: GEN_RIGHT_BOUNDARY
        assign w_ref_right = I_EXTRA_COLUMN_DATA[
          row_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end
      else begin: GEN_RIGHT_NEIGHBOR
        assign w_ref_right = w_reference_pixels[row_idx][col_idx+1];
      end

      IME_PE #(
        .PARA_PIXEL_WD(PARA_PIXEL_WD)
      ) u_pe (
        .I_CLK             (I_CLK),
        .I_RESETN          (I_RESETN),
        .I_CURRENT_LOAD    (w_load_this_row),
        .I_CURRENT_PIXEL   (I_CURRENT_ROW_DATA[
          col_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
        .I_REFERENCE_LOAD  (w_load_this_row),
        .I_REFERENCE_PIXEL (I_REFERENCE_ROW_DATA[
          col_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
        .I_SHIFT_UP        (I_SHIFT_UP),
        .I_SHIFT_DOWN      (I_SHIFT_DOWN),
        .I_SHIFT_LEFT      (I_SHIFT_LEFT),
        .I_REF_ABOVE_PIXEL (w_ref_above),
        .I_REF_BELOW_PIXEL (w_ref_below),
        .I_REF_RIGHT_PIXEL (w_ref_right),
        .I_AD_ENABLE       (I_AD_ENABLE),
        .O_CURRENT_PIXEL   (w_current_pixels[row_idx][col_idx]),
        .O_REFERENCE_PIXEL (w_reference_pixels[row_idx][col_idx]),
        .O_AD              (w_ad_pixels[row_idx][col_idx]),
        .O_AD_VALID        (w_ad_valid[row_idx][col_idx])
      );

      assign O_CURRENT_PIXELS[PARA_FLAT_BIT +: PARA_PIXEL_WD] =
        w_current_pixels[row_idx][col_idx];
      assign O_REFERENCE_PIXELS[PARA_FLAT_BIT +: PARA_PIXEL_WD] =
        w_reference_pixels[row_idx][col_idx];
      assign O_AD_PIXELS[PARA_FLAT_BIT +: PARA_PIXEL_WD] =
        w_ad_pixels[row_idx][col_idx];
    end
  end
endgenerate

// Every PE uses the same AD enable and hence the same
// registered validity. A single representative bit is used.
assign O_AD_VALID = w_ad_valid[0][0];

endmodule: IME_PE_ARRAY
