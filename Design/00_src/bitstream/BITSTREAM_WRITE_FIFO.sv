`timescale 1ns/1ps

module BITSTREAM_WRITE_FIFO (
  input                I_CLK, I_RESETN,
  input                I_VALID,
  output logic         O_READY,
  input        [127:0] I_DATA,
  input        [15:0]  I_STRB,
  output logic         O_VALID,
  input                I_READY,
  output logic [127:0] O_DATA,
  output logic [15:0]  O_STRB,
  output logic [6:0]   O_LEVEL
);
  // Fixed 64-entry FIFO; asynchronous head read permits LUTRAM inference.
  logic [143:0] r_mem [0:63];
  logic [5:0]   r_wr, r_rd;
  logic [6:0]   r_level;
  logic         w_push, w_pop;

  assign O_READY         = (r_level < 7'd64);
  assign O_VALID         = (r_level != 7'd0);
  assign O_LEVEL         = r_level;
  assign {O_STRB,O_DATA} = r_mem[r_rd];
  assign w_push          = I_VALID && O_READY;
  assign w_pop           = O_VALID && I_READY;

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_wr    <= '0;
      r_rd    <= '0;
      r_level <= '0;
    end else begin
      if (w_push) begin
        r_mem[r_wr] <= {I_STRB,I_DATA};
        r_wr        <= r_wr + 6'd1;
      end
      if (w_pop) r_rd <= r_rd + 6'd1;
      unique casez ({w_push,w_pop})
        2'b10: r_level <= r_level + 7'd1;
        2'b01: r_level <= r_level - 7'd1;
        default: r_level <= r_level;
      endcase
    end
  end
endmodule
