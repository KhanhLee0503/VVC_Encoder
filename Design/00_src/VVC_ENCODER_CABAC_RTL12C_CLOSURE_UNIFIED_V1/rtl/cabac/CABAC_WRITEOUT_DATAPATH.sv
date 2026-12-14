//-----------------------------------------------------------
// Description: This module extracts the lead byte and derives
// the arithmetic feedback for a single write-out operation.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_WRITEOUT_DATAPATH (
  input        [31:0] I_LOW,
  input        [4:0]  I_BITS_LEFT,
  output logic [8:0]  O_LEAD_BYTE,
  output logic [31:0] O_LOW,
  output logic [4:0]  O_BITS_LEFT,
  output logic        O_ERROR
);

  logic [31:0] w_lead;
  logic [31:0] w_mask;
  logic        w_valid;

  // Only seven fixed extraction and masking positions are needed.
  always_comb begin
    w_lead  = '0;
    w_mask  = '0;
    w_valid = 1'b1;

    unique casez (I_BITS_LEFT)
      5'd5: begin
        w_lead = I_LOW >> 19;
        w_mask = 32'h0007FFFF;
      end
      5'd6: begin
        w_lead = I_LOW >> 18;
        w_mask = 32'h0003FFFF;
      end
      5'd7: begin
        w_lead = I_LOW >> 17;
        w_mask = 32'h0001FFFF;
      end
      5'd8: begin
        w_lead = I_LOW >> 16;
        w_mask = 32'h0000FFFF;
      end
      5'd9: begin
        w_lead = I_LOW >> 15;
        w_mask = 32'h00007FFF;
      end
      5'd10: begin
        w_lead = I_LOW >> 14;
        w_mask = 32'h00003FFF;
      end
      5'd11: begin
        w_lead = I_LOW >> 13;
        w_mask = 32'h00001FFF;
      end
      default: w_valid = 1'b0;
    endcase
  end

  assign O_ERROR     = !w_valid || (|w_lead[31:9]);
  assign O_LEAD_BYTE = O_ERROR ? '0 : w_lead[8:0];
  assign O_LOW       = O_ERROR ? '0 : I_LOW & w_mask;
  assign O_BITS_LEFT = O_ERROR ? '0 : I_BITS_LEFT + 5'd8;
endmodule: CABAC_WRITEOUT_DATAPATH
