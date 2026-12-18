//-----------------------------------------------------------
// Description: Arbitrate the two phase-exclusive original-sample read clients.
//-----------------------------------------------------------
// Two phase-exclusive synchronous original memory clients; no request READY.
// Concurrent requests or a missing response followed by another request are fatal.
`timescale 1ns/1ps

module ORIGINAL_READ_SERVICE (
  input        I_CLK, input I_RESETN,
  input        I_A_VALID, input [1:0] I_A_BUFFER, input [1:0] I_A_PLANE, input [15:0] I_A_ADDR,
  output logic O_A_VALID, output logic [127:0] O_A_DATA,
  input        I_B_VALID, input [1:0] I_B_BUFFER, input [1:0] I_B_PLANE, input [15:0] I_B_ADDR,
  output logic O_B_VALID, output logic [127:0] O_B_DATA,
  output logic O_RD_VALID, output logic [1:0] O_RD_BUFFER, output logic [1:0] O_RD_PLANE, output logic [15:0] O_RD_ADDR,
  input        I_RD_DATA_VALID, input [127:0] I_RD_DATA, output logic O_ERROR
);

  logic r_pending, r_owner_b, r_error;
  assign O_ERROR     = r_error;
  assign O_RD_VALID  = (I_A_VALID ^ I_B_VALID) && (!r_pending || I_RD_DATA_VALID) && !r_error;
  assign O_RD_BUFFER = I_B_VALID ? I_B_BUFFER : I_A_BUFFER;
  assign O_RD_PLANE  = I_B_VALID ? I_B_PLANE : I_A_PLANE;
  assign O_RD_ADDR   = I_B_VALID ? I_B_ADDR : I_A_ADDR;
  assign O_A_VALID   = I_RD_DATA_VALID && r_pending && !r_owner_b && !r_error;
  assign O_B_VALID   = I_RD_DATA_VALID && r_pending && r_owner_b && !r_error;
  assign O_A_DATA    = I_RD_DATA;
  assign O_B_DATA    = I_RD_DATA;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin r_pending<=0; r_owner_b<=0; r_error<=0; end
    else begin
      if ((I_A_VALID && I_B_VALID) || (I_RD_DATA_VALID && !r_pending) ||
          ((I_A_VALID || I_B_VALID) && r_pending && !I_RD_DATA_VALID)) r_error<=1;
      if (I_RD_DATA_VALID) r_pending<=0;
      if (O_RD_VALID) begin r_pending<=1; r_owner_b<=I_B_VALID; end
    end
  end
endmodule: ORIGINAL_READ_SERVICE
