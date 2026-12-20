//-----------------------------------------------------------
// Description: This module selects the initialization table
// for the supported I and P slice configuration.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_INIT_TYPE_SELECTOR
  import CABAC_PKG::*;
(
  input              I_SLICE_IS_I,
  input              I_CABAC_INIT_SEL,
  output logic [1:0] O_INIT_TYPE,
  output logic       O_VALID
);

  always_comb begin
    O_INIT_TYPE = INIT_INVALID;
    O_VALID     = 1'b0;

    unique casez ({I_SLICE_IS_I, I_CABAC_INIT_SEL})
      2'b00: begin
        O_INIT_TYPE = INIT_P;
        O_VALID     = 1'b1;
      end
      2'b01: begin
        O_INIT_TYPE = INIT_B;
        O_VALID     = 1'b1;
      end
      2'b10: begin
        O_INIT_TYPE = INIT_I;
        O_VALID     = 1'b1;
      end
      default: begin
        O_INIT_TYPE = INIT_INVALID;
        O_VALID     = 1'b0;
      end
    endcase
  end
endmodule: CABAC_INIT_TYPE_SELECTOR
