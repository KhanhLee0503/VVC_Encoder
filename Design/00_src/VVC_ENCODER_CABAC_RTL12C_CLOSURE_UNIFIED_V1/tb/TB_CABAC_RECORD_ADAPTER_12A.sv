//-----------------------------------------------------------
// Description: Directed parser/adapter tests. The command sink is modeled.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_CABAC_RECORD_ADAPTER_12A;
  logic clk=0, resetn=0, abort=0, start=0, is_i=0, profile_verified=1;
  logic signed [7:0] qp=22;
  logic valid=0, ready, event_flag=1;
  logic [1:0] class_id=0;
  logic [255:0] data=0, cmd_data;
  logic [127:0] transform=0;
  logic [15:0] ctu=0, cmd_ctu;
  logic [7:0] cu=0, cmd_cu;
  logic record_done, cmd_valid, cmd_ready=0, cmd_done=0, cabac_error=0;
  logic [2:0] cmd;
  logic busy,error,abort_request;
  logic [3:0] error_code;
  logic [63:0] tok;
  logic [255:0] held;
  integer count=0;
  always #5 clk=~clk;
  CABAC_RECORD_ADAPTER U_DUT (
    .I_CLK(clk),.I_RESETN(resetn),.I_ABORT(abort),.I_SLICE_START(start),
    .I_SLICE_IS_I(is_i),.I_SLICE_QP(qp),.I_PROFILE_VERIFIED(profile_verified),
    .I_RECORD_VALID(valid),.O_RECORD_READY(ready),.I_RECORD_IS_EVENT(event_flag),
    .I_RECORD_CLASS(class_id),.I_RECORD_DATA(data),.I_RECORD_CTU_ID(ctu),
    .I_RECORD_CU_ID(cu),.I_RECORD_TRANSFORM(transform),.O_RECORD_DONE(record_done),
    .O_CMD_VALID(cmd_valid),.I_CMD_READY(cmd_ready),.O_CMD(cmd),.O_CMD_DATA(cmd_data),
    .O_CTU_ID(cmd_ctu),.O_CU_ID(cmd_cu),.I_CMD_DONE(cmd_done),.I_CABAC_ERROR(cabac_error),
    .O_BUSY(busy),.O_ERROR(error),.O_ERROR_CODE(error_code),.O_ABORT_REQUEST(abort_request)
  );
  task tick;
    @(posedge clk); #1;
  endtask
  task restart;
    abort=1; valid=0; cmd_ready=0; cmd_done=0; cabac_error=0;
    tick(); abort=0; tick(); start=1; tick(); start=0; tick();
    if (!ready || error) $fatal(1,"restart failed");
  endtask
  task send_record;
    valid=1;
    do @(posedge clk); while (!ready);
    #1; valid=0;
  endtask
  task retire_command(input logic [2:0] exp_cmd, input logic [255:0] exp_data);
    if (!cmd_valid || cmd !== exp_cmd || cmd_data !== exp_data || cmd_ctu !== ctu || cmd_cu !== cu)
      $fatal(1,"command mismatch got=%0d/%h expected=%0d/%h",cmd,cmd_data,exp_cmd,exp_data);
    held=cmd_data;
    repeat(3) begin
      tick(); if (!cmd_valid || cmd_data !== held || record_done) $fatal(1,"hold failed");
    end
    cmd_ready=1; tick(); cmd_ready=0;
    repeat(2) begin tick(); if (record_done || cmd_valid) $fatal(1,"early done"); end
    cmd_done=1;
    tick();
    cmd_done=0;
    // Allow combinational fault/valid gating to settle after deassertion.
    // The next check must not observe the previous delta-cycle value.
    #1;
    count=count+1;
  endtask
  task expect_ack;
    // Sample ACK at its receiving clock edge, before NBA state updates.
    @(posedge clk);
    if (record_done !== 1'b1 || error !== 1'b0)
      $fatal(1,"missing record done: cmd=%0d count=%0d ack=%b err=%b code=%0d",cmd,count,record_done,error,error_code);
    #1;
    if (ready !== 1'b1 || record_done !== 1'b0 || error !== 1'b0)
      $fatal(1,"not ready after ack or duplicate ack: ready=%b ack=%b err=%b",ready,record_done,error);
  endtask
  task expect_fault(input logic [3:0] e);
    if (!error || error_code !== e || !abort_request || cmd_valid || record_done)
      $fatal(1,"fault expected=%0d got=%0d err=%0d",e,error_code,error);
    tick(); if (!error || error_code !== e) $fatal(1,"fault not sticky");
  endtask
  initial begin
    $display("CABAC_RTL12A_ACK_TB_FIX_V1");
    repeat(3) tick(); resetn=1; tick(); restart();
    data=0; send_record(); retire_command(0,0); expect_ack();
    // Leaf at (16,8), size 16x8, depths QT=2, MTT=1.
    tok='0; tok[48]=1; tok[42]=1; tok[41:40]=2'b11;
    tok[31:27]=5'd4; tok[26:22]=5'd2; tok[21:19]=3'd2;
    tok[18:16]=3'd1; tok[15:13]=3'd2; tok[12:10]=3'd1;
    data=0; data[2:0]=1; data[66:3]=tok; data[67]=1;
    send_record();
    held='0; held[5:0]=1; held[6]=1; held[10]=1; held[16:13]=2;
    held[20:17]=1; held[23:21]=4; held[26:24]=3; held[29:27]=2; held[31:30]=1;
    retire_command(6,held); if (record_done) $fatal(1,"node fence missing");
    retire_command(1,0); expect_ack();
    // Premature CU_END must fail closed.
    data=3; send_record(); expect_fault(6);
    restart(); data=0; send_record(); retire_command(0,0); expect_ack();
    // Missing mask cannot create a command.
    tok[48]=0; data=0; data[2:0]=1; data[66:3]=tok; data[67]=1;
    send_record(); expect_fault(2);
    restart(); data=0; send_record(); retire_command(0,0); expect_ack();
    // Legacy syntax class must be rejected, not reinterpreted.
    event_flag=0; class_id=1; data=0; send_record(); expect_fault(1);
    event_flag=1; class_id=0; restart();
    data=5; ctu=135; send_record(); expect_fault(6); ctu=0;
    restart(); cmd_done=1; tick(); cmd_done=0; expect_fault(9);
    restart(); cabac_error=1; tick(); cabac_error=0; expect_fault(8);
    // Bad SliceQp is rejected before accepting any record.
    abort=1; tick(); abort=0; tick(); qp=34; start=1; tick(); start=0; expect_fault(7); qp=22;
    // Full-header intra path, with explicit semantic class-2 record.
    is_i=1; restart(); data=0; send_record(); retire_command(0,0); expect_ack();
    tok[48]=1; data=0; data[2:0]=1; data[66:3]=tok; data[67]=1;
    send_record();
    held='0; held[5:0]=1; held[6]=1; held[10]=1; held[16:13]=2;
    held[20:17]=1; held[23:21]=4; held[26:24]=3; held[29:27]=2; held[31:30]=1;
    retire_command(6,held); retire_command(1,0); expect_ack();
    event_flag=0; class_id=2; data=256'h0000000000000000000000000000000000000000000000000000a04bd6044fbd;
    send_record(); expect_ack();
    event_flag=1; class_id=0; data=256'h0004122201088000000000000000000000000000004000040420408044181e0a; transform=128'h00000000090000000011800000002200;
    send_record(); retire_command(2,256'h00000000000000000000000010300000000000000897ac089f00f60953824000); expect_ack();
    transform=0; data=3; send_record(); retire_command(3,0); expect_ack();
    // New slice after abort; stale intra metadata cannot leak into it.
    is_i=0; restart(); data=0; send_record(); cmd_ready=1; tick(); cmd_ready=0;
    abort=1; cmd_done=1; tick(); abort=0; cmd_done=0; tick();
    if (error || record_done || cmd_valid || busy) $fatal(1,"abort cancellation failed");
    if (count != 10) $fatal(1,"unexpected retired command count=%0d",count);
    $display("CABAC_RTL12A_ADAPTER_PASS commands=%0d faults=7 cancels=1",count);
    $finish;
  end
  initial begin #1000000; $fatal(1,"watchdog"); end
endmodule: TB_CABAC_RECORD_ADAPTER_12A
