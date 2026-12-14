//-----------------------------------------------------------
// Description: Exclusive owner, context hold, retirement and fault regression.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_CABAC_DESCRIPTOR_ARBITER;
  logic clk, resetn, abort, clear;
  logic [2:0] owner;
  logic [4:0] valid, ready, done;
  logic [4:0][223:0] payload;
  logic desc_valid, desc_ready, desc_done, outstanding, error;
  logic [223:0] descriptor, held;
  logic [31:0] ordinal;
  integer retire_count, faults;

  CABAC_DESCRIPTOR_ARBITER dut (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort), .I_CLEAR(clear),
    .I_OWNER(owner), .I_VALID(valid), .I_DESC(payload),
    .O_READY(ready), .O_DONE(done), .O_DESC_VALID(desc_valid),
    .I_DESC_READY(desc_ready), .O_DESC(descriptor), .I_DESC_DONE(desc_done),
    .O_OUTSTANDING(outstanding), .O_ORDINAL(ordinal), .O_ERROR(error)
  );
  initial clk=0;
  always #5 clk=~clk;
  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  task automatic issue(input integer own, input integer seed);
    owner=3'(own); valid=5'd1<<own; desc_ready=0;
    payload[own]={7{32'(seed)}};
    payload[own][210:179]=ordinal;
    held=payload[own];
    repeat (3) begin
      tick();
      if (!desc_valid || ready!=0 || outstanding || descriptor!==held || error)
        $fatal(1,"Descriptor acceptance stall violated.");
    end
    desc_ready=1; tick(); valid=0; desc_ready=0;
    if (!outstanding || desc_valid || descriptor!==held || error) $fatal(1,"Capture failure.");
    // The consumer must use the captured metadata, not a live producer bus.
    payload[own]=~held;
    repeat (4) begin
      tick();
      if (descriptor!==held || !outstanding || done!=0 || ready!=0 || error)
        $fatal(1,"Descriptor retirement hold violated.");
    end
  endtask

  task automatic retire(input integer own);
    logic [31:0] before_ordinal;
    before_ordinal=ordinal; desc_done=1;
    // Check the combinational routed pulse at the acceptance edge.
    @(posedge clk);
    if (done!==(5'd1<<own)) $fatal(1,"Wrong retirement route.");
    #1; desc_done=0;
    if (outstanding || ordinal!=before_ordinal+1 || error) $fatal(1,"Retirement accounting failure.");
    retire_count=retire_count+1;
    tick();
    if (done!=0) $fatal(1,"Retirement repeated.");
  endtask

  task automatic recover;
    valid=0; desc_done=0; owner=7; desc_ready=0; abort=1;
    tick(); abort=0; tick();
    if (error || outstanding || ordinal!=0 || desc_valid || done!=0) $fatal(1,"Abort recovery failure.");
  endtask

  task automatic expect_error;
    tick();
    if (!error || desc_valid) $fatal(1,"Expected sticky arbitration error.");
    faults=faults+1;
    tick();
    if (!error) $fatal(1,"Fault not sticky.");
    recover();
  endtask

  initial begin
    resetn=0; abort=0; clear=0; owner=7; valid=0; payload='0;
    desc_ready=0; desc_done=0; retire_count=0; faults=0;
    tick(); tick(); resetn=1; tick();
    for (integer j=0;j<25;j++) begin
      issue(j%5,j+1); retire(j%5);
    end
    if (ordinal!=25) $fatal(1,"Expected 25 retirements.");
    clear=1; tick(); clear=0; tick();
    if (ordinal!=0 || error) $fatal(1,"Slice clear failed.");
    // Spurious done, wrong ordinal, wrong owner, competing producers.
    desc_done=1; expect_error();
    owner=0; valid=1; payload[0]='0; payload[0][210:179]=32'd1; expect_error();
    owner=7; valid=1; payload[0]='0; expect_error();
    owner=1; valid=5'b00011; payload[1]='0; expect_error();
    // Owner cannot change while metadata is outstanding.
    issue(2,99); owner=3; expect_error();
    // Explicit cancellation without a retirement.
    issue(4,77); recover();
    issue(3,123); retire(3);
    if (retire_count!=26 || faults!=5 || ordinal!=1) $fatal(1,"Final coverage mismatch.");
    $display("CABAC_RTL10G_ARBITER_PASS retired=26 faults=5 canceled=1");
    $finish;
  end
  initial begin
    #1000000;
    $fatal(1,"Arbiter watchdog timeout.");
  end
endmodule: TB_CABAC_DESCRIPTOR_ARBITER
