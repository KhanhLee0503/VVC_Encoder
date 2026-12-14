//------------------------------------------------------------------------------
// Description: Implements MC_REF_LOAD_ARBITER for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_REF_LOAD_ARBITER (
  input        I_Y_REQ,
  input        I_C_REQ,
  input        I_LOADER_READY,
  output logic O_REQ,
  output logic O_SELECT_C,
  output logic O_Y_READY,
  output logic O_C_READY
);

// Chroma wins the initial simultaneous request; the loader owns a full component.
assign O_REQ      = I_Y_REQ || I_C_REQ;
assign O_SELECT_C = I_C_REQ;
assign O_Y_READY  = I_LOADER_READY && I_Y_REQ && !I_C_REQ;
assign O_C_READY  = I_LOADER_READY && I_C_REQ;

endmodule: MC_REF_LOAD_ARBITER
