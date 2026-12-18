//-----------------------------------------------------------
// Description: This module selects the lower or upper interval
// for regular and termination coding before renormalization.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_INTERVAL_CODER
  import CABAC_PKG::*;
(
  input        [PARA_RANGE_WD-1:0] I_RANGE,
  input        [PARA_LOW_WD-1:0]   I_LOW,
  input        [7:0]               I_RANGE_LPS,
  input                            I_MPS,
  input                            I_BIN,
  input                            I_TERMINATION,
  output logic [PARA_RANGE_WD-1:0] O_RANGE,
  output logic [PARA_LOW_WD-1:0]   O_LOW
);

  logic [PARA_RANGE_WD-1:0] w_upper_range;
  logic [PARA_RANGE_WD-1:0] w_lower_range;
  logic                     w_select_upper;

  assign w_upper_range  = I_TERMINATION ? 9'd2 : {1'b0, I_RANGE_LPS};
  assign w_lower_range  = I_RANGE - w_upper_range;
  assign w_select_upper = I_TERMINATION ? I_BIN : (I_BIN != I_MPS);

  assign O_RANGE        = w_select_upper ? w_upper_range : w_lower_range;
  assign O_LOW          = I_LOW + (w_select_upper ? {{23{1'b0}}, w_lower_range} : 32'd0);
endmodule: CABAC_INTERVAL_CODER
