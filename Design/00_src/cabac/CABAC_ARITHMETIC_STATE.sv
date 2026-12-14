//-----------------------------------------------------------
// Description: This module stores the committed arithmetic
// state and updates it only on initialization or commit.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_ARITHMETIC_STATE
  import CABAC_PKG::*;
(
  input                                I_CLK,
  input                                I_RESETN,
  input                                I_ABORT,
  input                                I_INIT,
  input                                I_COMMIT,
  input        [PARA_RANGE_WD-1:0]     I_RANGE,
  input        [PARA_LOW_WD-1:0]       I_LOW,
  input        [PARA_BITS_LEFT_WD-1:0] I_BITS_LEFT,
  output logic [PARA_RANGE_WD-1:0]     O_RANGE,
  output logic [PARA_LOW_WD-1:0]       O_LOW,
  output logic [PARA_BITS_LEFT_WD-1:0] O_BITS_LEFT
);

  logic [PARA_RANGE_WD-1:0]     r_range;
  logic [PARA_LOW_WD-1:0]       r_low;
  logic [PARA_BITS_LEFT_WD-1:0] r_bits_left;

  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_range     <= PARA_RANGE_INIT;
      r_low       <= PARA_LOW_INIT;
      r_bits_left <= PARA_BITS_LEFT_INIT;
    end
    else if (I_ABORT || I_INIT) begin
      r_range     <= PARA_RANGE_INIT;
      r_low       <= PARA_LOW_INIT;
      r_bits_left <= PARA_BITS_LEFT_INIT;
    end
    else if (I_COMMIT) begin
      r_range     <= I_RANGE;
      r_low       <= I_LOW;
      r_bits_left <= I_BITS_LEFT;
    end
  end

  assign O_RANGE     = r_range;
  assign O_LOW       = r_low;
  assign O_BITS_LEFT = r_bits_left;
endmodule: CABAC_ARITHMETIC_STATE
