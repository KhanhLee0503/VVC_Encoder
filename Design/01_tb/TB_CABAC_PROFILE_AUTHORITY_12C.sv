//-----------------------------------------------------------
// Description: Directed checks of the fixed-scope authority contract.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_CABAC_PROFILE_AUTHORITY_12C;
  logic clk,resetn,start,is_i,picture_done,node_valid,cu_valid;
  logic [63:0] token;
  logic [15:0] ctu;
  logic [255:0] header;
  logic [127:0] transform_data;
  logic profile_ok,init_sel,error;
  logic [2:0] node_mode;
  logic [9:0] cu_profile;
  integer checks, faults;
  CABAC_PROFILE_AUTHORITY u_dut (
    .I_CLK(clk),.I_RESETN(resetn),.I_PICTURE_START(start),.I_PICTURE_IS_I(is_i),
    .I_PICTURE_DONE(picture_done),.I_NODE_QUERY_VALID(node_valid),
    .I_NODE_TOKEN(token),.I_NODE_CTU_ID(ctu),.I_CU_QUERY_VALID(cu_valid),
    .I_CU_HEADER(header),.I_CU_TRANSFORM(transform_data),
    .O_PROFILE_VERIFIED(profile_ok),.O_INIT_SEL(init_sel),.O_NODE_MODE(node_mode),
    .O_CU_PROFILE(cu_profile),.O_ERROR(error)
  );
  initial clk=0;
  always #5 clk=~clk;
  task tick;
    @(posedge clk); #1;
  endtask
  task reset_picture(input logic slice_i);
    resetn=0; start=0; picture_done=0; node_valid=0; cu_valid=0;
    token=0; ctu=0; header=0; transform_data=0; is_i=slice_i;
    tick(); tick(); resetn=1; tick();
    if (!profile_ok || init_sel || error) $fatal(1,"reset/config");
    start=1; tick(); start=0;
  endtask
  task set_node(input integer x4,y4,wcode,hcode,split,ctu_id);
    token='0; ctu=16'(ctu_id);
    token[48]=1; token[42+split]=1; token[41]=1; token[40]=(split==0);
    token[31:27]=5'(x4); token[26:22]=5'(y4);
    token[21:19]=3'(wcode); token[18:16]=3'(hcode); token[7:5]=3'(split);
  endtask
  task node_check(input logic expected_valid);
    node_valid=1; #1;
    if (node_mode!==(expected_valid?3'b001:3'b000)) $fatal(1,"node authority token=%h",token);
    tick(); node_valid=0; #1;
    if (error!==!expected_valid) $fatal(1,"node sticky fault expected_valid=%0d",expected_valid);
    if (expected_valid) checks=checks+1; else faults=faults+1;
  endtask
  task set_cu(input logic inter_mode,input integer w,h,x,y,ctu_id,mts);
    header='0; transform_data='0;
    header[85:77]=9'(ctu_id); header[68:62]=7'(x); header[61:55]=7'(y);
    header[54:49]=6'(w); header[48:43]=6'(h);
    header[42:35]=8'(w); header[34:27]=8'(h);
    header[26]=is_i; header[25]=inter_mode; header[22]=1;
    transform_data[14:8]=34; transform_data[53:47]=35; transform_data[92:86]=36;
    transform_data[18:16]=3'(mts);
  endtask
  task cu_check(input logic expected_valid,input logic mts_allowed);
    cu_valid=1; #1;
    if (cu_profile!==(expected_valid?(mts_allowed?10'b1111000001:10'b1110000001):10'b0))
      $fatal(1,"CU profile actual=%b",cu_profile);
    tick(); cu_valid=0; #1;
    if (error!==!expected_valid) $fatal(1,"CU sticky fault expected_valid=%0d",expected_valid);
    if (expected_valid) checks=checks+1; else faults=faults+1;
  endtask
  initial begin
    checks=0; faults=0;
    reset_picture(1);
    set_node(0,0,5,5,1,0); node_check(1);
    set_node(0,0,2,2,1,0); node_check(1);
    set_node(0,0,1,2,2,0); node_check(1);
    set_node(0,0,2,1,3,0); node_check(1);
    set_node(0,0,1,3,4,0); node_check(1);
    set_node(0,0,3,1,5,0); node_check(1);
    set_node(0,12,1,1,0,134); node_check(1);
    set_cu(0,32,8,0,48,134,0); cu_check(1,1);
    set_cu(0,16,16,0,0,0,2); cu_check(1,1);
    picture_done=1; tick(); picture_done=0;
    is_i=0; start=1; tick(); start=0;
    set_cu(0,8,8,0,0,0,0); cu_check(1,1);
    set_cu(1,8,32,0,0,0,0); cu_check(1,0);
    set_node(0,0,1,1,3,0); node_check(0);
    reset_picture(0); set_node(0,14,1,1,0,134); node_check(0);
    reset_picture(0); set_node(0,0,2,2,1,0); token[43]=0; node_check(0);
    reset_picture(1); set_cu(1,8,8,0,0,0,0); cu_check(0,0);
    reset_picture(0); set_cu(1,16,16,0,0,0,1); cu_check(0,0);
    reset_picture(1); set_cu(0,32,16,0,0,0,1); cu_check(0,0);
    reset_picture(1); set_cu(0,8,8,0,0,0,0); transform_data[14:8]=35; cu_check(0,0);
    reset_picture(1); set_cu(0,8,8,0,56,134,0); cu_check(0,0);
    if (checks!=11 || faults!=8) $fatal(1,"test count");
    $display("CABAC_RTL12C_PROFILE_PASS checks=%0d faults=%0d",checks,faults);
    $finish;
  end
  initial begin #1000000; $fatal(1,"profile watchdog"); end
endmodule: TB_CABAC_PROFILE_AUTHORITY_12C
