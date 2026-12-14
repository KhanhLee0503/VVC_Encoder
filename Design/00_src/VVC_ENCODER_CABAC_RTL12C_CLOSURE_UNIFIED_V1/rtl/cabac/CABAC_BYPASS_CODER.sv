//-----------------------------------------------------------
// Description: This module codes one equiprobable bin by
// shifting the low register and conditionally adding range.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_BYPASS_CODER
  import CABAC_PKG::*;
(
  input        [PARA_RANGE_WD-1:0] I_RANGE,
  input        [PARA_LOW_WD-1:0]   I_LOW,
  input                            I_BIN,
  output logic [PARA_RANGE_WD-1:0] O_RANGE,
  output logic [PARA_LOW_WD-1:0]   O_LOW
);

  logic [PARA_LOW_WD-1:0] w_shifted_low;

  assign w_shifted_low = {I_LOW[30:0], 1'b0};
  assign O_RANGE       = I_RANGE;
  assign O_LOW         = w_shifted_low + (I_BIN ? {{23{1'b0}}, I_RANGE} : 32'd0);
endmodule: CABAC_BYPASS_CODER
