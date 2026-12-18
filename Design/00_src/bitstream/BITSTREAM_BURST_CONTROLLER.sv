`timescale 1ns/1ps

module BITSTREAM_BURST_CONTROLLER (
  input        [63:0] I_ADDR,
  input        [6:0]  I_LEVEL,
  input               I_FINAL,
  output logic        O_VALID,
  output logic [4:0]  O_BEATS
);

  logic [8:0] w_page_beats;
  logic [4:0] w_limit;

  always_comb begin
    w_page_beats = 9'd256 - {1'b0,I_ADDR[11:4]};
    w_limit      = (w_page_beats < 9'd16) ? w_page_beats[4:0] : 5'd16;
    O_BEATS      = (I_LEVEL < {2'b0,w_limit}) ? I_LEVEL[4:0] : w_limit;
    O_VALID      = (I_ADDR[3:0] == 4'd0) && (I_LEVEL != 7'd0) &&
                   ((I_LEVEL >= {2'b0,w_limit}) || I_FINAL);
  end
endmodule
