//-----------------------------------------------------------
// Description: This module stores a fixed-height extra
// reference column for vertical-snake integer ME. During
// initialization, one pixel is written per row. When the
// reference block moves down, stored pixels shift up and
// one new bottom pixel is inserted. When the reference block
// moves up, stored pixels shift down and one new top pixel
// is inserted. A horizontal PE-array shift consumes the
// prepared column without modifying these registers.
//
// A new extra-column x coordinate is prefetched on the
// vertical traversal following each horizontal transition.
// The search controller must ensure that traversal is long
// enough to replace all old extra-column entries before
// the next horizontal transition.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_EXTRA_COLUMN #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_CU_H     = 8
)(
  input                                                         I_CLK,
  input                                                         I_RESETN,
  input                                                         I_LOAD_ROW,
  input        [((PARA_CU_H <= 1) ? 1 : $clog2(PARA_CU_H))-1:0] I_ROW_INDEX,
  input        [PARA_PIXEL_WD-1:0]                              I_INITIAL_PIXEL,
  input                                                         I_SHIFT_UP,
  input                                                         I_SHIFT_DOWN,
  input        [PARA_PIXEL_WD-1:0]                              I_NEW_PIXEL,
  output logic [PARA_CU_H*PARA_PIXEL_WD-1:0]                    O_EXTRA_COLUMN_DATA
);

localparam int unsigned PARA_ROW_INDEX_WD =
  (PARA_CU_H <= 1) ? 1 : $clog2(PARA_CU_H);

logic [PARA_PIXEL_WD-1:0] r_extra_pixels [0:PARA_CU_H-1];

genvar row_idx;

generate
  for (row_idx = 0; row_idx < PARA_CU_H; row_idx++) begin: GEN_EXTRA_ROWS
    logic [PARA_PIXEL_WD-1:0] w_shift_up_source;
    logic [PARA_PIXEL_WD-1:0] w_shift_down_source;

    if (row_idx == PARA_CU_H-1) begin: GEN_BOTTOM_PIXEL
      assign w_shift_up_source = I_NEW_PIXEL;
    end
    else begin: GEN_LOWER_NEIGHBOR
      assign w_shift_up_source = r_extra_pixels[row_idx+1];
    end

    if (row_idx == 0) begin: GEN_TOP_PIXEL
      assign w_shift_down_source = I_NEW_PIXEL;
    end
    else begin: GEN_UPPER_NEIGHBOR
      assign w_shift_down_source = r_extra_pixels[row_idx-1];
    end

    always_ff @(posedge I_CLK) begin
      if (I_RESETN) begin
        if (I_LOAD_ROW && (I_ROW_INDEX == PARA_ROW_INDEX_WD'(row_idx)))
          r_extra_pixels[row_idx] <= I_INITIAL_PIXEL;
        else if (I_SHIFT_UP)
          r_extra_pixels[row_idx] <= w_shift_up_source;
        else if (I_SHIFT_DOWN)
          r_extra_pixels[row_idx] <= w_shift_down_source;
      end
    end

    assign O_EXTRA_COLUMN_DATA[
      row_idx*PARA_PIXEL_WD +: PARA_PIXEL_WD] = r_extra_pixels[row_idx];
  end
endgenerate

endmodule: IME_EXTRA_COLUMN
