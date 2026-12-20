//-----------------------------------------------------------
// Description: This module implements a fixed-width left
// barrel shifter with three stages of binary multiplexers.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_LEFT_SHIFTER #(
  parameter PARA_DATA_WD = 32
)
(
  input        [PARA_DATA_WD-1:0] I_DATA,
  input        [2:0]              I_SHIFT,
  output logic [PARA_DATA_WD-1:0] O_DATA
);

  logic [PARA_DATA_WD-1:0] w_stage_one;
  logic [PARA_DATA_WD-1:0] w_stage_two;

  // All stages preserve the configured width and discard high bits.
  assign w_stage_one = I_SHIFT[0] ? (I_DATA << 1) : I_DATA;
  assign w_stage_two = I_SHIFT[1] ? (w_stage_one << 2) : w_stage_one;
  assign O_DATA      = I_SHIFT[2] ? (w_stage_two << 4) : w_stage_two;
endmodule: CABAC_LEFT_SHIFTER
