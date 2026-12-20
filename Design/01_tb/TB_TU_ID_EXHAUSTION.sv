`timescale 1ns/1ps
// Non-pixel, legal handshake witness using the unmodified production allocator.
// This test EXPECTS the known exhaustion defect; it is NOT a functional PASS.
module TB_TU_ID_EXHAUSTION;
  logic clk = 0;
  always #5 clk = ~clk;
  logic resetn=0, leaf_valid=0, leaf_ready, job_valid, job_done=0;
  logic retire_done=0, retired, error;
  logic [3:0] error_code;
  logic [1:0] job_comp, done_comp=0;
  logic [15:0] job_tu;
  logic [63:0] node_data;
  logic [8:0] ctu_id=0;
  logic [7:0] cu_id=0;
  integer idx, comp, expected_id;
  PARTITION_COMPONENT_JOB_GENERATOR dut (
    .I_CLK(clk), .I_RESETN(resetn),
    .I_LEAF_VALID(leaf_valid), .O_LEAF_READY(leaf_ready),
    .I_LEAF_CTU_ID(ctu_id), .I_LEAF_CU_ID(cu_id),
    .I_LEAF_NODE_DATA(node_data), .I_LEAF_ACTIVITY(2'd0),
    .I_LEAF_DOMINANT(1'b0), .I_LEAF_STRONG_DOMINANT(1'b0),
    .I_LEAF_DIRECTION(3'd0), .I_LEAF_SECOND_DIRECTION(3'd0),
    .I_CTU_BUFFER_ID(2'd0), .O_JOB_VALID(job_valid),
    .I_JOB_READY(1'b1), .O_JOB_COMPONENT_ID(job_comp),
    .O_JOB_TU_ID(job_tu), .I_JOB_DONE(job_done),
    .I_JOB_DONE_COMPONENT_ID(done_comp),
    .I_CU_RETIRE_DONE(retire_done), .O_CU_RETIRED(retired),
    .O_ERROR(error), .O_ERROR_CODE(error_code)
  );
  task automatic tick;
    @(posedge clk); #1;
  endtask
  initial begin
    node_data='0;
    node_data[42:40]=3'd1; node_data[39:37]=3'd1;
    node_data[36:29]=8'd8; node_data[28:21]=8'd8;
    repeat(4) tick();
    resetn=1;
    tick();
    // No force, deposit, or reset between synthetic CU transactions.
    for (idx=0;idx<=21845;idx=idx+1) begin
      ctu_id=9'((idx/128)%135); cu_id=8'(idx%128);
      leaf_valid=1;
      @(posedge clk);
      if (leaf_ready!==1'b1 || error!==1'b0)
        $fatal(1,"leaf handshake failed idx=%0d code=%0d",idx,error_code);
      #1; leaf_valid=0;
      for (comp=0;comp<3;comp=comp+1) begin
        expected_id=3*idx+comp;
        @(posedge clk);
        if (job_valid!==1'b1 || job_comp!==2'(comp) ||
            job_tu!==16'(expected_id) || error!==1'b0)
          $fatal(1,"unexpected allocator transaction idx=%0d comp=%0d TU=%h",idx,comp,job_tu);
        // Direct comparison with the CURRENT residual admission predicate.
        // This is a model of that predicate, not an instance of residual RTL.
        if (comp==0 && idx<21845 && job_tu>16'hfffd)
          $fatal(1,"premature exhaustion idx=%0d",idx);
        if (idx==21845 && comp==0) begin
          if (job_tu!==16'hffff || !(job_tu>16'hfffd))
            $fatal(1,"expected boundary witness missing");
          $display("TU_ID_EXHAUSTION_REPRODUCED retired_cus=%0d next_base=%h limit=fffd allocator_error=%b",idx,job_tu,error);
          $finish;
        end
        #1;
        done_comp=2'(comp); job_done=1;
        tick(); job_done=0;
      end
      retire_done=1;
      tick(); retire_done=0;
      if (retired!==1'b1 || error!==1'b0)
        $fatal(1,"retire failed idx=%0d code=%0d",idx,error_code);
      if (idx==21844)
        $display("LAST_LEGAL_CU_RETIRED ordinal=%0d base=fffc",idx+1);
    end
    $fatal(1,"witness not reached");
  end
  initial begin
    #3000000;
    $fatal(1,"unit test watchdog");
  end
endmodule
