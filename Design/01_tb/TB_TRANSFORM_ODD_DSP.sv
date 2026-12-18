`timescale 1ns/1ps
module TB_TRANSFORM_ODD_DSP;
  logic I_CLK=0;
  always #5 I_CLK=~I_CLK;
  wire [5:0] w_done;
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(0),.PARA_DATA_WD(18)) u_f16(I_CLK,w_done[0]);
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(1),.PARA_DATA_WD(17)) u_f32(I_CLK,w_done[1]);
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(2),.PARA_DATA_WD(16)) u_i16(I_CLK,w_done[2]);
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(3),.PARA_DATA_WD(16)) u_i32(I_CLK,w_done[3]);
  // Verify modular truncation and width-triggered legacy fallback.
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(1),.PARA_DATA_WD(17),.PARA_RESULT_WD(12)) u_narrow(I_CLK,w_done[4]);
  TB_TRANSFORM_ODD_CASE #(.PARA_KIND(2),.PARA_DATA_WD(28),.PARA_RESULT_WD(36)) u_wide(I_CLK,w_done[5]);
  initial begin
    wait (&w_done);
    $display("TRANSFORM_ODD_DSP_PASS cases=6");
    $finish;
  end
  initial begin
    repeat (100000) @(posedge I_CLK);
    $fatal(1,"ODD DSP watchdog");
  end
endmodule: TB_TRANSFORM_ODD_DSP
