//-----------------------------------------------------------
// Description: This module resolves the final carry and packs
// the remaining arithmetic bits with a stop bit and zero padding.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_FINISH_DATAPATH (
  input        [31:0] I_LOW,
  input        [4:0]  I_BITS_LEFT,
  output logic        O_CARRY,
  output logic [31:0] O_LOW,
  output logic [15:0] O_TAIL_WORD,
  output logic        O_TWO_BYTES,
  output logic        O_ERROR
);

  logic [31:0] w_carry_mask;
  logic [31:0] w_carry_value;
  logic [31:0] w_adjusted_low;
  logic [2:0]  w_pad;
  logic        w_two_bytes;
  logic        w_valid;
  logic [15:0] w_tail;
  logic [15:0] w_packed_tail;

  // The valid post-write-out BitsLeft domain is twelve to twenty-three.
  always_comb begin
    w_carry_mask  = '0;
    w_carry_value = '0;
    w_pad         = '0;
    w_two_bytes   = 1'b0;
    w_valid       = 1'b1;

    unique casez (I_BITS_LEFT)
      5'd12: begin
        w_carry_mask  = 32'h00100000;
        w_carry_value = I_LOW >> 20;
        w_pad         = 3'd3;
        w_two_bytes   = 1'b1;
      end
      5'd13: begin
        w_carry_mask  = 32'h00080000;
        w_carry_value = I_LOW >> 19;
        w_pad         = 3'd4;
        w_two_bytes   = 1'b1;
      end
      5'd14: begin
        w_carry_mask  = 32'h00040000;
        w_carry_value = I_LOW >> 18;
        w_pad         = 3'd5;
        w_two_bytes   = 1'b1;
      end
      5'd15: begin
        w_carry_mask  = 32'h00020000;
        w_carry_value = I_LOW >> 17;
        w_pad         = 3'd6;
        w_two_bytes   = 1'b1;
      end
      5'd16: begin
        w_carry_mask  = 32'h00010000;
        w_carry_value = I_LOW >> 16;
        w_pad         = 3'd7;
        w_two_bytes   = 1'b1;
      end
      5'd17: begin
        w_carry_mask  = 32'h00008000;
        w_carry_value = I_LOW >> 15;
        w_pad         = 3'd0;
        w_two_bytes   = 1'b0;
      end
      5'd18: begin
        w_carry_mask  = 32'h00004000;
        w_carry_value = I_LOW >> 14;
        w_pad         = 3'd1;
        w_two_bytes   = 1'b0;
      end
      5'd19: begin
        w_carry_mask  = 32'h00002000;
        w_carry_value = I_LOW >> 13;
        w_pad         = 3'd2;
        w_two_bytes   = 1'b0;
      end
      5'd20: begin
        w_carry_mask  = 32'h00001000;
        w_carry_value = I_LOW >> 12;
        w_pad         = 3'd3;
        w_two_bytes   = 1'b0;
      end
      5'd21: begin
        w_carry_mask  = 32'h00000800;
        w_carry_value = I_LOW >> 11;
        w_pad         = 3'd4;
        w_two_bytes   = 1'b0;
      end
      5'd22: begin
        w_carry_mask  = 32'h00000400;
        w_carry_value = I_LOW >> 10;
        w_pad         = 3'd5;
        w_two_bytes   = 1'b0;
      end
      5'd23: begin
        w_carry_mask  = 32'h00000200;
        w_carry_value = I_LOW >> 9;
        w_pad         = 3'd6;
        w_two_bytes   = 1'b0;
      end
      default: w_valid = 1'b0;
    endcase
  end

  assign O_ERROR        = !w_valid || (|w_carry_value[31:1]);
  assign O_CARRY        = !O_ERROR && w_carry_value[0];
  assign w_adjusted_low = I_LOW - (O_CARRY ? w_carry_mask : 32'd0);
  // The subtraction removes the carry, leaving at most twelve tail bits.
  assign w_tail         = {4'd0, w_adjusted_low[19:8]};
  assign w_packed_tail  = ((w_tail << 1) | 16'd1) << w_pad;
  assign O_LOW          = O_ERROR ? '0 : w_adjusted_low;
  assign O_TAIL_WORD    = O_ERROR ? '0 : w_packed_tail;
  assign O_TWO_BYTES    = !O_ERROR && w_two_bytes;
endmodule: CABAC_FINISH_DATAPATH
