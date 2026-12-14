// Description: Diagnostic for simultaneous competing producer and retirement.
`timescale 1ns/1ps
module TB_CABAC_ARBITER_FAULT_COLLISION_10H;
  logic clk, resetn, abort, clear;
  logic [2:0] owner;
  logic [4:0] valid, ready, done;
  logic [4:0][223:0] payload;
  logic desc_valid, desc_ready, desc_done, outstanding, error;
  logic [223:0] descriptor;
  logic [31:0] ordinal;
  logic [4:0] edge_done;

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
  initial begin
    resetn=0; abort=0; clear=0; owner=0; valid=0; payload='0;
    desc_ready=0; desc_done=0; edge_done=0;
    tick(); tick(); resetn=1; tick();
    valid=1; desc_ready=1; tick(); valid=0; desc_ready=0;
    if (!outstanding || error || ordinal!=0) $fatal(1,"Failed to establish outstanding descriptor.");
    // Illegal competing producer arrives exactly when the accepted owner retires.
    valid=5'b00010; desc_done=1;
    @(posedge clk);
    edge_done=done;
    #1; valid=0; desc_done=0;
    if (!error || ordinal!=0 || !outstanding) $fatal(1,"Fault did not take priority in state update.");
    if (edge_done==5'b00001)
      $display("CABAC_RTL10H_KNOWN_GAP arbiter_fault_retirement_collision done=%b ordinal=%0d",edge_done,ordinal);
    else if (edge_done==0)
      $display("CABAC_RTL10H_COLLISION_CLEAN");
    else $fatal(1,"Unexpected retirement vector %b",edge_done);
    abort=1; tick(); abort=0; tick();
    if (error || outstanding || ordinal!=0 || done!=0) $fatal(1,"Abort recovery failed.");
    $display("CABAC_RTL10H_COLLISION_DIAGNOSTIC_DONE");
    $finish;
  end
  initial begin
    #10000;
    $fatal(1,"Collision watchdog timeout.");
  end
endmodule: TB_CABAC_ARBITER_FAULT_COLLISION_10H
