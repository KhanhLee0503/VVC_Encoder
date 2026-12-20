//-----------------------------------------------------------
// Description: This module implements the synchronous
// single-port storage for committed CABAC context states.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_STATE_RAM
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input                                    I_CLK,
  input                                    I_ENABLE,
  input                                    I_WRITE,
  input        [PARA_CTX_IDX_WD-1:0]       I_CTX_IDX,
  input        [PARA_CONTEXT_STATE_WD-1:0] I_WRITE_STATE,
  output logic [PARA_CONTEXT_STATE_WD-1:0] O_READ_STATE
);

  logic [PARA_CONTEXT_STATE_WD-1:0] r_memory [0:PARA_CONTEXT_COUNT-1];
  logic [PARA_CONTEXT_STATE_WD-1:0] r_read_state;

  // The controller guarantees an in-range address on every access.
  // The array is overwritten at slice initialization rather than reset.
  always_ff @ (posedge I_CLK) begin
    if (I_ENABLE) begin
      if (I_WRITE)
        r_memory[I_CTX_IDX] <= I_WRITE_STATE;
      else
        r_read_state <= r_memory[I_CTX_IDX];
    end
  end

  assign O_READ_STATE = r_read_state;
endmodule: CABAC_CONTEXT_STATE_RAM
