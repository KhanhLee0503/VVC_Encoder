`timescale 1ns/1ps
module TB_RECON_ABOVE_LINE_MIGRATION;
  logic I_CLK=0;
  always #5 I_CLK=~I_CLK;
  logic I_RESETN=0, I_PICTURE_START=0, I_CTU_ROW_DONE=0;
  logic I_WR_EN=0, I_RD_EN=0;
  logic [1:0] I_WR_COMPONENT_ID=0,I_RD_COMPONENT_ID=0;
  logic [9:0] I_WR_ADDR=0,I_RD_ADDR=0;
  logic [63:0] I_WR_DATA=0;
  logic new_valid, old_valid, new_row, old_row;
  logic [63:0] new_data,old_data,expected;
  logic [63:0] samples [0:1][0:2][0:1023];
  bit sel=0,row_valid=0, known_output=0;
  int cycles=0, reads=0, swaps=0;
  ABOVE_LINE_BUFFER dut (
    .O_RD_VALID(new_valid), .O_RD_DATA(new_data), .O_ROW_VALID(new_row), .*
  );
  ABOVE_LINE_BUFFER_LEGACY oracle (
    .O_RD_VALID(old_valid), .O_RD_DATA(old_data), .O_ROW_VALID(old_row), .*
  );
  function automatic int addr(input logic [1:0] c,input logic [9:0] a);
    return c==0?int'(a):(int'(a)&511);
  endfunction
  task automatic step;
    bit exp_valid;
    @(posedge I_CLK);
    cycles++;
    // Async reset is already active before this edge.
    if (!I_RESETN) begin sel=0; row_valid=0; end
    exp_valid=I_RESETN && I_RD_EN && row_valid;
    if (exp_valid) begin
      known_output=1; reads++;
      expected= I_RD_COMPONENT_ID==3 ? 64'b0 : samples[sel][I_RD_COMPONENT_ID][addr(I_RD_COMPONENT_ID,I_RD_ADDR)];
    end
    if (I_WR_EN && I_WR_COMPONENT_ID!=3)
      samples[!sel][I_WR_COMPONENT_ID][addr(I_WR_COMPONENT_ID,I_WR_ADDR)]=I_WR_DATA;
    if (!I_RESETN || I_PICTURE_START) begin sel=0; row_valid=0; end
    else if (I_CTU_ROW_DONE) begin sel=!sel; row_valid=1; swaps++; end
    #1;
    if ({new_valid,new_row} !== {exp_valid,row_valid} || {old_valid,old_row} !== {exp_valid,row_valid})
      $fatal(1,"above valid/row cycle=%0d",cycles);
    if (known_output && (new_data !== expected || old_data !== expected))
      $fatal(1,"above data cycle=%0d comp=%0d addr=%0d expected=%h new=%h old=%h",cycles,I_RD_COMPONENT_ID,I_RD_ADDR,expected,new_data,old_data);
  endtask
  initial begin
    step(); step(); I_RESETN=1;
    for (int row=0;row<9;row++) begin
      I_WR_EN=1; I_RD_EN=1;
      for (int c=0;c<3;c++)
        for (int a=0;a<(c==0?1024:512);a++) begin
          I_WR_COMPONENT_ID=2'(c); I_RD_COMPONENT_ID=2'(c);
          I_WR_ADDR=10'(a); I_RD_ADDR=10'(a);
          if (c!=0 && a%2) begin I_WR_ADDR[9]=1; I_RD_ADDR[9]=1; end
          I_WR_DATA={16'(row),16'(c),16'(a),16'(row*113+a*3+c)};
          // Final read/write uses old row polarity on the swap edge.
          I_CTU_ROW_DONE=(c==2 && a==511);
          step();
        end
      I_CTU_ROW_DONE=0; I_WR_EN=0;
      I_RD_COMPONENT_ID=3; step(); // valid-zero behavior
      I_RD_EN=0; step(); // zero must hold
      I_RD_EN=1; I_RD_COMPONENT_ID=0; I_RD_ADDR=1023; step();
    end
    // Picture start concurrent with legal old-row request, then gate read.
    I_PICTURE_START=1; I_RD_COMPONENT_ID=1; I_RD_ADDR=511; step();
    I_PICTURE_START=0; step();
    I_RESETN=0; step(); I_RESETN=1; step();
    I_RD_EN=0; step();
    if (swaps!=9 || reads<16000) $fatal(1,"above coverage");
    $display("RECON_ABOVE_LINE_MIGRATION_PASS cycles=%0d reads=%0d swaps=%0d",cycles,reads,swaps);
    $finish;
  end
  initial begin #300000; $fatal(1,"watchdog"); end
endmodule: TB_RECON_ABOVE_LINE_MIGRATION
