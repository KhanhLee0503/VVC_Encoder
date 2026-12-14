//------------------------------------------------------------------------------
// Description: Checks both three-stage FIR cores against independent vectors.
//------------------------------------------------------------------------------
`timescale 1ns/1ps
module TB_MC_FIR;
  localparam int PARA_Y_COUNT = 1980;
  localparam int PARA_C_COUNT = 3720;
  logic clk = 1'b0;
  logic resetn = 1'b0;
  logic y_valid, c_valid, y_out_valid, c_out_valid;
  logic [3:0] y_phase;
  logic [4:0] c_phase;
  logic [1:0] y_scale,c_scale;
  logic [127:0] y_data;
  logic [63:0] c_data;
  logic [15:0] y_out,c_out;
  logic [150:0] y_vec [0:PARA_Y_COUNT-1];
  logic [150:0] c_vec [0:PARA_C_COUNT-1];

  always #5 clk = ~clk;
  MC_LUMA_FIR_CORE u_y (
    .I_CLK(clk),.I_RESETN(resetn),.I_VALID(y_valid),.I_PHASE(y_phase),
    .I_SCALE_MODE(y_scale),.I_DATA(y_data),.O_VALID(y_out_valid),.O_DATA(y_out));
  MC_CHROMA_FIR_CORE u_c (
    .I_CLK(clk),.I_RESETN(resetn),.I_VALID(c_valid),.I_PHASE(c_phase),
    .I_SCALE_MODE(c_scale),.I_DATA(c_data),.O_VALID(c_out_valid),.O_DATA(c_out));

  initial begin
    y_valid=0; c_valid=0; y_phase=0; c_phase=0; y_scale=0; c_scale=0; y_data=0; c_data=0;
    $readmemh("tb/vectors/fir_y.mem",y_vec);
    $readmemh("tb/vectors/fir_c.mem",c_vec);
    repeat (3) begin @(posedge clk); #1; end
    resetn=1;
    for (int i=0;i<PARA_Y_COUNT+3;i++) begin
      y_valid=(i<PARA_Y_COUNT);
      if (y_valid) begin
        y_phase=y_vec[i][149:146]; y_scale=y_vec[i][145:144]; y_data=y_vec[i][143:16];
      end
      @(posedge clk); #1;
      if (y_out_valid !== ((i>=2)&&(i<PARA_Y_COUNT+2))) $fatal(1,"Y valid mismatch cycle %0d",i);
      if (y_out_valid && y_out !== y_vec[i-2][15:0])
        $fatal(1,"Y vector %0d got %h expected %h",i-2,y_out,y_vec[i-2][15:0]);
    end
    for (int i=0;i<PARA_C_COUNT+3;i++) begin
      c_valid=(i<PARA_C_COUNT);
      if (c_valid) begin
        c_phase=c_vec[i][150:146]; c_scale=c_vec[i][145:144]; c_data=c_vec[i][79:16];
      end
      @(posedge clk); #1;
      if (c_out_valid !== ((i>=2)&&(i<PARA_C_COUNT+2))) $fatal(1,"C valid mismatch cycle %0d",i);
      if (c_out_valid && c_out !== c_vec[i-2][15:0])
        $fatal(1,"C vector %0d got %h expected %h",i-2,c_out,c_vec[i-2][15:0]);
    end
    $display("PASS TB_MC_FIR: %0d Y and %0d C vectors",PARA_Y_COUNT,PARA_C_COUNT);
    $finish;
  end
endmodule: TB_MC_FIR
