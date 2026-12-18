`timescale 1ns/1ps
module TB_TRANSFORM_2D_DSP;
  logic I_CLK=0;
  always #5 I_CLK=~I_CLK;
  wire [1:0] w_done;
  TB_TRANSFORM_STREAM_CASE #(.PARA_KIND(2)) u_forward(I_CLK,w_done[0]);
  TB_TRANSFORM_STREAM_CASE #(.PARA_KIND(3)) u_inverse(I_CLK,w_done[1]);
  initial begin
    wait (&w_done);
    $display("TRANSFORM_2D_DSP_PASS");
    $finish;
  end
  initial begin
    repeat (1000000) @(posedge I_CLK);
    $fatal(1,"Transform 2D watchdog");
  end
endmodule: TB_TRANSFORM_2D_DSP
