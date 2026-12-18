//-----------------------------------------------------------
// Description: This processing element stores one 10-bit
// current luma pixel and one reference luma pixel for
// integer motion estimation. The current pixel remains
// unchanged during full search unless explicitly reloaded.
// The reference pixel supports initial loading and shifts
// up, down, or left through the systolic array. A registered
// absolute difference is produced when enabled.
//
// An enabled absolute-difference calculation uses the pixel
// register values that existed before the active clock edge.
// Therefore, calculation and reference shifting may occur
// on the same edge without mixing adjacent search locations.
// The array controller must initialize both pixel registers
// before asserting I_AD_ENABLE.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_PE #(
  parameter int unsigned PARA_PIXEL_WD = 10
)(
  input                            I_CLK,
  input                            I_RESETN,
  input                            I_CURRENT_LOAD,
  input        [PARA_PIXEL_WD-1:0] I_CURRENT_PIXEL,
  input                            I_REFERENCE_LOAD,
  input        [PARA_PIXEL_WD-1:0] I_REFERENCE_PIXEL,
  input                            I_SHIFT_UP,
  input                            I_SHIFT_DOWN,
  input                            I_SHIFT_LEFT,
  input        [PARA_PIXEL_WD-1:0] I_REF_ABOVE_PIXEL,
  input        [PARA_PIXEL_WD-1:0] I_REF_BELOW_PIXEL,
  input        [PARA_PIXEL_WD-1:0] I_REF_RIGHT_PIXEL,
  input                            I_AD_ENABLE,
  output logic [PARA_PIXEL_WD-1:0] O_CURRENT_PIXEL,
  output logic [PARA_PIXEL_WD-1:0] O_REFERENCE_PIXEL,
  output logic [PARA_PIXEL_WD-1:0] O_AD,
  output logic                     O_AD_VALID
);

logic [PARA_PIXEL_WD-1:0] r_current_pixel;
logic [PARA_PIXEL_WD-1:0] r_reference_pixel;
logic [PARA_PIXEL_WD-1:0] r_ad;
logic                     r_ad_valid;
logic [PARA_PIXEL_WD-1:0] w_abs_difference;

// Unsigned magnitude subtraction covers the full pixel
// range without signed overflow or accidental truncation.
assign w_abs_difference = (r_current_pixel >= r_reference_pixel)
                        ? (r_current_pixel - r_reference_pixel)
                        : (r_reference_pixel - r_current_pixel);

// Current pixels are loaded once and held for every
// integer motion-vector candidate in the full search.
always_ff @(posedge I_CLK) begin
  if (I_RESETN && I_CURRENT_LOAD)
    r_current_pixel <= I_CURRENT_PIXEL;
end

// Reference loading has priority over shifts. The shift
// inputs must be mutually exclusive during normal use.
// Shift-up takes the pixel from the PE below, shift-down
// takes the pixel from above, and shift-left takes right.
always_ff @(posedge I_CLK) begin
  if (I_RESETN) begin
    if (I_REFERENCE_LOAD)
      r_reference_pixel <= I_REFERENCE_PIXEL;
    else if (I_SHIFT_UP)
      r_reference_pixel <= I_REF_BELOW_PIXEL;
    else if (I_SHIFT_DOWN)
      r_reference_pixel <= I_REF_ABOVE_PIXEL;
    else if (I_SHIFT_LEFT)
      r_reference_pixel <= I_REF_RIGHT_PIXEL;
  end
end

// A registered AD corresponds to the reference pixel
// that was present immediately before this clock edge.
// The output payload is meaningful only when valid is high.
always_ff @(posedge I_CLK) begin
  if (I_RESETN && I_AD_ENABLE)
    r_ad <= w_abs_difference;
end

// Reset only the valid control, not the wide datapath.
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_ad_valid <= 1'b0;
  else
    r_ad_valid <= I_AD_ENABLE;
end

assign O_CURRENT_PIXEL   = r_current_pixel;
assign O_REFERENCE_PIXEL = r_reference_pixel;
assign O_AD              = r_ad;
assign O_AD_VALID        = r_ad_valid;

endmodule: IME_PE
