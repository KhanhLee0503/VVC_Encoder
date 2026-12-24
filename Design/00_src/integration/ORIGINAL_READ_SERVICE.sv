//-----------------------------------------------------------
// Description: Arbitrate the two phase-exclusive original-sample read clients.
//-----------------------------------------------------------
// Two phase-exclusive synchronous original memory clients; no request READY.
// Native client A passes raw descriptors. Legacy client B is translated once.
`timescale 1ns/1ps

module ORIGINAL_READ_SERVICE (
  input        I_CLK, input I_RESETN,
  input        I_A_VALID, input [1:0] I_A_BUFFER, input [1:0] I_A_PLANE, input [16:0] I_A_ADDR,
  output logic O_A_VALID, output logic [511:0] O_A_DATA,
  input        I_B_VALID, input [1:0] I_B_BUFFER, input [1:0] I_B_PLANE, input [15:0] I_B_ADDR,
  output logic O_B_VALID, output logic [127:0] O_B_DATA,
  output logic O_RD_VALID, output logic [1:0] O_RD_BUFFER, output logic [1:0] O_RD_PLANE, output logic [16:0] O_RD_ADDR,
  input        I_RD_DATA_VALID, input [511:0] I_RD_DATA, output logic O_ERROR
);

  logic r_pending;
  logic r_owner_b;
  logic r_error;
  logic w_request_error;
  logic w_response_error;
  logic [16:0] w_legacy_desc;

  assign w_legacy_desc = (I_B_PLANE == 2'd0) ?
    {3'b110, I_B_ADDR[10:4], I_B_ADDR[3:0], 3'b000} :
    {3'b110, 1'b0, I_B_ADDR[8:3], 1'b0, I_B_ADDR[2:0], 3'b000};
  assign w_request_error = (I_A_VALID && I_B_VALID) ||
    (I_B_VALID && ((I_B_PLANE == 2'd3) ||
     ((I_B_PLANE == 2'd0) && (I_B_ADDR >= 16'd2048)) ||
     ((I_B_PLANE != 2'd0) && (I_B_ADDR >= 16'd512))));
  assign w_response_error = (I_RD_DATA_VALID != r_pending);
  assign O_ERROR     = r_error;
  assign O_RD_VALID  = I_RESETN && (I_A_VALID || I_B_VALID) &&
                       !w_request_error && !w_response_error && !r_error;
  assign O_RD_BUFFER = I_B_VALID ? I_B_BUFFER : I_A_BUFFER;
  assign O_RD_PLANE  = I_B_VALID ? I_B_PLANE : I_A_PLANE;
  assign O_RD_ADDR   = I_B_VALID ? w_legacy_desc : I_A_ADDR;
  assign O_A_VALID   = I_RD_DATA_VALID && r_pending && !r_owner_b && !r_error;
  assign O_B_VALID   = I_RD_DATA_VALID && r_pending && r_owner_b && !r_error;
  assign O_A_DATA    = O_A_VALID ? I_RD_DATA : '0;
  assign O_B_DATA    = O_B_VALID ? I_RD_DATA[127:0] : '0;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_pending <= 1'b0;
      r_owner_b <= 1'b0;
      r_error   <= 1'b0;
    end
    else begin
      r_pending <= O_RD_VALID;
      if (O_RD_VALID)
        r_owner_b <= I_B_VALID;
      if (w_request_error || w_response_error)
        r_error <= 1'b1;
    end
  end
endmodule: ORIGINAL_READ_SERVICE
