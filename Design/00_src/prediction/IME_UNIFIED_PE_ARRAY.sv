//-----------------------------------------------------------
// Description: One physical 32x32 PE fabric with runtime
// active rectangle in 8x8 tile units. Only the bottom and
// right seams at 7/15 need dynamic boundary selection.
// All other neighbor paths are fixed at elaboration.
//-----------------------------------------------------------
`timescale 1ns/1ps
module IME_UNIFIED_PE_ARRAY #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                               I_CLK,
  input                               I_RESETN,
  input        [3:0]                  I_ACTIVE_ROWS,
  input        [3:0]                  I_ACTIVE_COLS,
  input                               I_LOAD_ROW,
  input        [4:0]                  I_ROW_INDEX,
  input        [32*PARA_PIXEL_WD-1:0] I_CURRENT_ROW_DATA,
  input        [32*PARA_PIXEL_WD-1:0] I_REFERENCE_ROW_DATA,
  input                               I_SHIFT_UP,
  input                               I_SHIFT_DOWN,
  input                               I_SHIFT_LEFT,
  input        [32*PARA_PIXEL_WD-1:0] I_NEW_REFERENCE_ROW_DATA,
  input        [32*PARA_PIXEL_WD-1:0] I_EXTRA_COLUMN_DATA,
  input                               I_AD_ENABLE,
  output logic [1024*PARA_PIXEL_WD-1:0] O_AD_PIXELS
);
  logic [PARA_PIXEL_WD-1:0] w_current_pixels [0:31][0:31];
  logic [PARA_PIXEL_WD-1:0] w_reference_pixels [0:31][0:31];
  logic [PARA_PIXEL_WD-1:0] w_ad_pixels [0:31][0:31];

  for (genvar r = 0; r < 32; r++) begin : GEN_ROWS
    logic w_load_this_row;
    assign w_load_this_row = I_LOAD_ROW && (I_ROW_INDEX == 5'(r));

    for (genvar c = 0; c < 32; c++) begin : GEN_COLS
      logic w_active;
      logic [PARA_PIXEL_WD-1:0] w_ref_above;
      logic [PARA_PIXEL_WD-1:0] w_ref_below;
      logic [PARA_PIXEL_WD-1:0] w_ref_right;

      // Static tile membership; shared CE, no gated clocks.
      assign w_active = I_ACTIVE_ROWS[r/8] && I_ACTIVE_COLS[c/8];

      if (r == 0) begin : GEN_TOP
        assign w_ref_above = I_NEW_REFERENCE_ROW_DATA[c*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end else begin : GEN_ABOVE
        assign w_ref_above = w_reference_pixels[r-1][c];
      end

      if (r == 31) begin : GEN_BOTTOM
        assign w_ref_below = I_NEW_REFERENCE_ROW_DATA[c*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end else if ((r == 7) || (r == 15)) begin : GEN_BOTTOM_SEAM
        assign w_ref_below = I_ACTIVE_ROWS[(r+1)/8]
          ? w_reference_pixels[r+1][c]
          : I_NEW_REFERENCE_ROW_DATA[c*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end else begin : GEN_BELOW
        assign w_ref_below = w_reference_pixels[r+1][c];
      end

      if (c == 31) begin : GEN_RIGHT
        assign w_ref_right = I_EXTRA_COLUMN_DATA[r*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end else if ((c == 7) || (c == 15)) begin : GEN_RIGHT_SEAM
        assign w_ref_right = I_ACTIVE_COLS[(c+1)/8]
          ? w_reference_pixels[r][c+1]
          : I_EXTRA_COLUMN_DATA[r*PARA_PIXEL_WD +: PARA_PIXEL_WD];
      end else begin : GEN_NEXT
        assign w_ref_right = w_reference_pixels[r][c+1];
      end

      IME_PE #(
        .PARA_PIXEL_WD (PARA_PIXEL_WD)
      ) u_pe (
        .I_CLK              (I_CLK),
        .I_RESETN           (I_RESETN),
        .I_CURRENT_LOAD     (w_load_this_row && w_active),
        .I_CURRENT_PIXEL    (I_CURRENT_ROW_DATA[c*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
        .I_REFERENCE_LOAD   (w_load_this_row && w_active),
        .I_REFERENCE_PIXEL  (I_REFERENCE_ROW_DATA[c*PARA_PIXEL_WD +: PARA_PIXEL_WD]),
        .I_SHIFT_UP         (I_SHIFT_UP && w_active),
        .I_SHIFT_DOWN       (I_SHIFT_DOWN && w_active),
        .I_SHIFT_LEFT       (I_SHIFT_LEFT && w_active),
        .I_REF_ABOVE_PIXEL  (w_ref_above),
        .I_REF_BELOW_PIXEL  (w_ref_below),
        .I_REF_RIGHT_PIXEL  (w_ref_right),
        .I_AD_ENABLE        (I_AD_ENABLE && w_active),
        .O_CURRENT_PIXEL    (w_current_pixels[r][c]),
        .O_REFERENCE_PIXEL  (w_reference_pixels[r][c]),
        .O_AD               (w_ad_pixels[r][c]),
        .O_AD_VALID         ()
      );

      assign O_AD_PIXELS[(r*32+c)*PARA_PIXEL_WD +: PARA_PIXEL_WD] =
        w_ad_pixels[r][c];
    end
  end
endmodule: IME_UNIFIED_PE_ARRAY
