//-----------------------------------------------------------
// Description: One shared 32-entry extra column. The active
// height selects a dynamic bottom seam. A horizontal shift
// consumes the old column but never modifies these registers.
//-----------------------------------------------------------
`timescale 1ns/1ps
module IME_UNIFIED_EXTRA_COLUMN #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                               I_CLK,
  input                               I_RESETN,
  input        [3:0]                  I_ACTIVE_ROWS,
  input                               I_LOAD_ROW,
  input        [4:0]                  I_ROW_INDEX,
  input        [PARA_PIXEL_WD-1:0]    I_INITIAL_PIXEL,
  input                               I_SHIFT_UP,
  input                               I_SHIFT_DOWN,
  input        [PARA_PIXEL_WD-1:0]    I_NEW_PIXEL,
  output logic [32*PARA_PIXEL_WD-1:0] O_EXTRA_COLUMN_DATA
);
  logic [PARA_PIXEL_WD-1:0] r_extra_pixels [0:31];

  for (genvar r = 0; r < 32; r++) begin : GEN_EXTRA_ROWS
    logic [PARA_PIXEL_WD-1:0] w_up_source;
    logic [PARA_PIXEL_WD-1:0] w_down_source;

    if (r == 31) begin : GEN_BOTTOM
      assign w_up_source = I_NEW_PIXEL;
    end else if ((r == 7) || (r == 15)) begin : GEN_BOTTOM_SEAM
      assign w_up_source = I_ACTIVE_ROWS[(r+1)/8] ? r_extra_pixels[r+1] : I_NEW_PIXEL;
    end else begin : GEN_BELOW
      assign w_up_source = r_extra_pixels[r+1];
    end

    if (r == 0) begin : GEN_TOP
      assign w_down_source = I_NEW_PIXEL;
    end else begin : GEN_ABOVE
      assign w_down_source = r_extra_pixels[r-1];
    end

    always_ff @(posedge I_CLK) begin
      if (I_RESETN && I_ACTIVE_ROWS[r/8]) begin
        if (I_LOAD_ROW && (I_ROW_INDEX == 5'(r)))
          r_extra_pixels[r] <= I_INITIAL_PIXEL;
        else if (I_SHIFT_UP)
          r_extra_pixels[r] <= w_up_source;
        else if (I_SHIFT_DOWN)
          r_extra_pixels[r] <= w_down_source;
      end
    end

    assign O_EXTRA_COLUMN_DATA[r*PARA_PIXEL_WD +: PARA_PIXEL_WD] = r_extra_pixels[r];
  end
endmodule: IME_UNIFIED_EXTRA_COLUMN
