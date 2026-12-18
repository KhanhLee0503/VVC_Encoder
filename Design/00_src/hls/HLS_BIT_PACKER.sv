// One-bit-per-cycle serial packer. OP3 appends one and enough zeros to
// reach the next byte boundary, even when already aligned.
`timescale 1ns/1ps

module HLS_BIT_PACKER (
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_CODE_VALID,
  output logic        O_CODE_READY,
  input        [63:0] I_CODE_BITS,
  input        [6:0]  I_CODE_LENGTH,
  input        [2:0]  I_CODE_OP,
  output logic        O_RBSP_VALID,
  input               I_RBSP_READY,
  output logic [7:0]  O_RBSP_DATA,
  output logic        O_RBSP_LAST,
  output logic        O_ERROR
);

  logic [63:0] r_bits;
  logic [6:0]  r_left;
  logic [7:0]  r_byte;
  logic [2:0]  r_fill;
  logic        r_terminal, r_error;
  logic        w_bad, w_next_bit;
  logic [6:0]  w_align_len;
  assign w_align_len  = 7'd8 - {4'd0,r_fill};
  assign w_bad        = (I_CODE_OP > 3) ||
    ((I_CODE_OP == 3) ? ((I_CODE_LENGTH != 0) || (I_CODE_BITS != 0)) :
      ((I_CODE_LENGTH == 0) || (I_CODE_LENGTH > 63) ||
       ((I_CODE_BITS >> I_CODE_LENGTH) != 0)));
  assign O_CODE_READY = I_RESETN && !I_ABORT && !r_error &&
    (r_left == 0) && !O_RBSP_VALID;
  assign O_ERROR      = r_error;
  assign w_next_bit   = r_bits[6'(r_left - 7'd1)];
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_bits       <= '0;
      r_left       <= '0;
      r_byte       <= '0;
      r_fill       <= '0;
      r_terminal   <= 1'b0;
      r_error      <= 1'b0;
      O_RBSP_VALID <= 1'b0;
      O_RBSP_DATA  <= '0;
      O_RBSP_LAST  <= 1'b0;
    end else if (I_ABORT) begin
      r_left       <= '0;
      r_fill       <= '0;
      r_terminal   <= 1'b0;
      r_error      <= 1'b1;
      O_RBSP_VALID <= 1'b0;
      O_RBSP_LAST  <= 1'b0;
    end else if (!r_error) begin
      if (O_RBSP_VALID && I_RBSP_READY) begin
        O_RBSP_VALID <= 1'b0;
        O_RBSP_LAST  <= 1'b0;
      end
      if (I_CODE_VALID && O_CODE_READY) begin
        if (w_bad) r_error <= 1'b1;
        else begin
          r_terminal <= (I_CODE_OP == 3);
          if (I_CODE_OP == 3) begin
            r_left <= w_align_len;
            r_bits <= 64'd1 << (w_align_len - 7'd1);
          end else begin
            r_left <= I_CODE_LENGTH;
            r_bits <= I_CODE_BITS;
          end
        end
      end else if ((r_left != 0) && !O_RBSP_VALID) begin
        r_byte <= {r_byte[6:0],w_next_bit};
        r_left <= r_left - 7'd1;
        if (r_fill == 7) begin
          r_fill       <= '0;
          O_RBSP_DATA  <= {r_byte[6:0],w_next_bit};
          O_RBSP_VALID <= 1'b1;
          O_RBSP_LAST  <= r_terminal && (r_left == 1);
        end else r_fill <= r_fill + 3'd1;
      end
    end
  end
endmodule
