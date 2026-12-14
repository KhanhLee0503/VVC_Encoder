`timescale 1ns/1ps
module TB_CABAC_RESIDUAL_CONTEXT_METADATA_12B;
  logic clk = 0;
  logic [79:0] neighbors;
  logic [4:0] x,y;
  logic chroma;
  logic [3:0] sig_inc;
  logic [4:0] level_inc;
  logic [5:0] sum_abs;
  integer fd,rc,n,c,px,py,es,el,ea;
  logic [79:0] data_word;
  always #5 clk = ~clk;
  CABAC_RESIDUAL_CONTEXT_METADATA U_DUT (
    .I_NEIGHBORS(neighbors),.I_X(x),.I_Y(y),.I_CHROMA(chroma),
    .O_SIG_INC(sig_inc),.O_LEVEL_INC(level_inc),.O_SUM_ABS(sum_abs)
  );
  initial begin
    neighbors=0; x=0; y=0; chroma=0;
    fd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/coefficient_12b_metadata.txt","r");
    if (fd==0) fd=$fopen("vectors/coefficient_12b_metadata.txt","r");
    if (fd==0) $fatal(1,"metadata file missing");
    rc=$fscanf(fd,"%d",n);
    if (rc!=1 || n!=4474) $fatal(1,"metadata count");
    @(posedge clk); #1;
    for (int i=0;i<n;i++) begin
      rc=$fscanf(fd,"%d %d %d %h %d %d %d",c,px,py,data_word,es,el,ea);
      if (rc!=7) $fatal(1,"metadata read %0d",i);
      neighbors=data_word; x=5'(px); y=5'(py); chroma=1'(c);
      @(posedge clk);
      if (sig_inc!==4'(es) || level_inc!==5'(el) || sum_abs!==6'(ea))
        $fatal(1,"metadata case %0d exp=%0d/%0d/%0d got=%0d/%0d/%0d",i,es,el,ea,sig_inc,level_inc,sum_abs);
      #1;
    end
    $fclose(fd);
    $display("CABAC_RTL12B_METADATA_PASS cases=%0d",n);
    $finish;
  end
endmodule: TB_CABAC_RESIDUAL_CONTEXT_METADATA_12B
