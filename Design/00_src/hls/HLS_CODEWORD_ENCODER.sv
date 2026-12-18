// Combinational descriptor to right-aligned codeword. No persistent state.
// OP=0 fixed, 1 unsigned Exp-Golomb, 2 signed Exp-Golomb, 3 terminal alignment.
`timescale 1ns/1ps

module HLS_CODEWORD_ENCODER (
  input               I_DESC_VALID,
  output logic        O_DESC_READY,
  input        [2:0]  I_DESC_OP,
  input        [31:0] I_DESC_VALUE,
  input        [5:0]  I_DESC_WIDTH,
  input        [15:0] I_DESC_SYNTAX_ID,
  output logic        O_CODE_VALID,
  input               I_CODE_READY,
  output logic [63:0] O_CODE_BITS,
  output logic [6:0]  O_CODE_LENGTH,
  output logic [2:0]  O_CODE_OP,
  output logic [15:0] O_CODE_SYNTAX_ID,
  output logic        O_ERROR
);

  logic   [32:0] w_map;
  logic   [32:0] w_num;
  logic   [5:0]  w_log;
  logic          w_bad;
  integer        k;
  always_comb begin
    w_map         = '0;
    w_num         = '0;
    w_log         = '0;
    w_bad         = 1'b0;
    O_CODE_BITS   = '0;
    O_CODE_LENGTH = '0;
    unique casez (I_DESC_OP)
      3'd0: begin
        if ((I_DESC_WIDTH == 0) || (I_DESC_WIDTH > 32) ||
            (({32'd0,I_DESC_VALUE} >> I_DESC_WIDTH) != 0))
          w_bad = 1'b1;
        else begin
          O_CODE_BITS   = {32'd0,I_DESC_VALUE};
          O_CODE_LENGTH = {1'b0,I_DESC_WIDTH};
        end
      end
      3'd1, 3'd2: begin
        if (I_DESC_OP == 3'd1)
          w_map = {1'b0,I_DESC_VALUE};
        else if (I_DESC_VALUE[31])
          w_map = ({1'b0,(~I_DESC_VALUE)} + 33'd1) << 1;
        else if (I_DESC_VALUE != 0)
          w_map = ({1'b0,I_DESC_VALUE} << 1) - 33'd1;
        w_num = w_map + 33'd1;
        for (k = 0; k < 33; k = k+1)
          if (w_num[k]) w_log = 6'(k);
        // A 65-bit code cannot fit this contract.
        if ((I_DESC_WIDTH != 0) || (w_log > 31) || (w_num == 0))
          w_bad = 1'b1;
        else begin
          O_CODE_BITS   = {31'd0,w_num};
          O_CODE_LENGTH = ({1'b0,w_log} << 1) + 7'd1;
        end
      end
      3'd3: begin
        if ((I_DESC_WIDTH != 0) || (I_DESC_VALUE != 0))
          w_bad = 1'b1;
      end
      default: w_bad = 1'b1;
    endcase
  end
  assign O_CODE_OP        = I_DESC_OP;
  assign O_CODE_SYNTAX_ID = I_DESC_SYNTAX_ID;
  assign O_ERROR          = I_DESC_VALID && w_bad;
  assign O_CODE_VALID     = I_DESC_VALID && !w_bad;
  assign O_DESC_READY     = I_CODE_READY && !w_bad;
endmodule
