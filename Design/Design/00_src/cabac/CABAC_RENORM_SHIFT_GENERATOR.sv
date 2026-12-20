//-----------------------------------------------------------
// Description: This module derives the renormalization shift
// using a leading-one detector and coding-mode selection.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_RENORM_SHIFT_GENERATOR
  import CABAC_PKG::*;
(
  input        [PARA_RANGE_WD-1:0] I_RANGE,
  input        [1:0]               I_MODE,
  input                            I_TERMINAL,
  output logic [2:0]               O_SHIFT,
  output logic [2:0]               O_BITS_CONSUMED
);

  logic [2:0] w_lod_shift;

  // Range zero and one are rejected by the datapath domain guard.
  always_comb begin
    unique casez (I_RANGE)
      9'b1????????: w_lod_shift = 3'd0;
      9'b01???????: w_lod_shift = 3'd1;
      9'b001??????: w_lod_shift = 3'd2;
      9'b0001?????: w_lod_shift = 3'd3;
      9'b00001????: w_lod_shift = 3'd4;
      9'b000001???: w_lod_shift = 3'd5;
      9'b0000001??: w_lod_shift = 3'd6;
      9'b00000001?: w_lod_shift = 3'd7;
      default:      w_lod_shift = 3'd0;
    endcase
  end

  always_comb begin
    O_SHIFT         = 3'd0;
    O_BITS_CONSUMED = 3'd0;

    unique casez (I_MODE)
      MODE_REGULAR: begin
        O_SHIFT         = w_lod_shift;
        O_BITS_CONSUMED = w_lod_shift;
      end
      MODE_BYPASS: begin
        // The arithmetic encoder already shifted Low by one bit.
        O_BITS_CONSUMED = 3'd1;
      end
      MODE_TERMINATION: begin
        O_SHIFT         = I_TERMINAL ? 3'd7 : w_lod_shift;
        O_BITS_CONSUMED = I_TERMINAL ? 3'd7 : w_lod_shift;
      end
      default: begin
        O_SHIFT         = 3'd0;
        O_BITS_CONSUMED = 3'd0;
      end
    endcase
  end
endmodule: CABAC_RENORM_SHIFT_GENERATOR
