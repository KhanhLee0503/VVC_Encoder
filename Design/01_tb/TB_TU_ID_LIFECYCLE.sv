`timescale 1ns/1ps
// Real production allocator; synthetic component acknowledgements.
// No force/deposit. No picture reset during the 100000-CU stream.
module TB_TU_ID_LIFECYCLE;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn=0, leaf_valid=0, leaf_ready, job_valid, job_ready=0, job_done=0;
  logic retire_done=0, retired, error, active, first_job, last_job;
  logic [3:0] error_code;
  logic [1:0] job_comp, done_comp=0;
  logic [15:0] job_tu;
  logic [63:0] node_data=0, job_node;
  logic [8:0] ctu_id=0, job_ctu;
  logic [7:0] cu_id=0, job_cu;
  int total_cus=0, jobs=0, wraps=0, stalls=0;
  PARTITION_COMPONENT_JOB_GENERATOR dut (
    .I_CLK(clk), .I_RESETN(resetn),
    .I_LEAF_VALID(leaf_valid), .O_LEAF_READY(leaf_ready),
    .I_LEAF_CTU_ID(ctu_id), .I_LEAF_CU_ID(cu_id),
    .I_LEAF_NODE_DATA(node_data), .I_LEAF_ACTIVITY(2'd0),
    .I_LEAF_DOMINANT(1'b0), .I_LEAF_STRONG_DOMINANT(1'b0),
    .I_LEAF_DIRECTION(3'd0), .I_LEAF_SECOND_DIRECTION(3'd0),
    .I_CTU_BUFFER_ID(2'd0), .O_JOB_VALID(job_valid),
    .I_JOB_READY(job_ready), .O_JOB_COMPONENT_ID(job_comp),
    .O_JOB_TU_ID(job_tu), .O_JOB_CTU_ID(job_ctu), .O_JOB_CU_ID(job_cu),
    .O_JOB_NODE_DATA(job_node), .O_JOB_FIRST(first_job), .O_JOB_LAST(last_job),
    .I_JOB_DONE(job_done), .I_JOB_DONE_COMPONENT_ID(done_comp),
    .I_CU_RETIRE_DONE(retire_done), .O_CU_RETIRED(retired), .O_CU_ACTIVE(active),
    .O_ERROR(error), .O_ERROR_CODE(error_code)
  );
  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic check_job(input int ordinal, input int comp);
    int expected;
    expected=3*(ordinal%21845)+comp;
    if (job_valid!==1'b1 || job_comp!==2'(comp) ||
        job_tu!==16'(expected) || job_tu===16'hffff ||
        job_ctu!==ctu_id || job_cu!==cu_id || job_node!==node_data ||
        first_job!==(comp==0) || last_job!==(comp==2) ||
        active!==1'b1 || leaf_ready!==1'b0 || retired!==1'b0 || error!==1'b0)
      $fatal(1,"TU lifecycle job ordinal=%0d comp=%0d expected=%h actual=%h",ordinal,comp,expected,job_tu);
  endtask
  task automatic drive_cu(input int ordinal, input bit count_it);
    // Synthetic owner coordinates; legal leaf geometry, not a picture encoder.
    ctu_id=9'((ordinal/256)%135); cu_id=8'(ordinal%256);
    node_data[52:48]=5'((ordinal%16)*2);
    node_data[47:43]=5'(((ordinal/16)%16)*2);
    leaf_valid=1;
    @(posedge clk);
    if (leaf_ready!==1'b1 || error!==1'b0) $fatal(1,"leaf admission");
    #1; leaf_valid=0;
    for (int c=0;c<3;c++) begin
      job_ready=0;
      // Exercise stalls on every component including FFFC/0000 boundaries.
      if (ordinal%71==0 || ordinal%21845==0 || ordinal%21845==21844)
        repeat(3) begin
          @(posedge clk); check_job(ordinal,c);
          #1; if (count_it) stalls++;
        end
      job_ready=1;
      @(posedge clk); check_job(ordinal,c);
      #1; job_ready=0;
      if (count_it) jobs++;
      if (ordinal%71==0 || ordinal%21845==21844)
        repeat(2) begin
          tick(); if (job_valid || leaf_ready || retired || error) $fatal(1,"early job advance");
        end
      done_comp=2'(c); job_done=1;
      tick(); job_done=0;
      if (error) $fatal(1,"component done");
    end
    if (ordinal%71==0 || ordinal%21845==21844)
      repeat(3) begin
        tick(); if (leaf_ready || job_valid || retired || error) $fatal(1,"early retire");
      end
    retire_done=1;
    tick(); retire_done=0;
    if (retired!==1'b1 || leaf_ready!==1'b1 || error!==1'b0) $fatal(1,"retirement");
    if (count_it) begin
      total_cus++;
      if (ordinal%21845==0 && ordinal!=0) begin
        wraps++;
        $display("TU_WRAP_PASS wrap=%0d ordinal=%0d",wraps,ordinal+1);
      end
    end
  endtask
  initial begin
    node_data[42:40]=3'd1; node_data[39:37]=3'd1;
    node_data[36:29]=8'd8; node_data[28:21]=8'd8;
    repeat(4) tick(); resetn=1; tick();
    for (int n=0;n<100000;n++) drive_cu(n,1);
    if (total_cus!=100000 || jobs!=300000 || wraps!=4 || stalls==0)
      $fatal(1,"coverage counts");
    // Illegal retire in idle must fail closed (not advance allocator).
    retire_done=1; tick(); retire_done=0;
    if (!error || error_code!=4'd4 || leaf_ready || retired) $fatal(1,"bad retire fault");
    repeat(3) tick();
    if (!error || error_code!=4'd4 || leaf_ready) $fatal(1,"sticky fault");
    // Unit-only reset: no external transactions exist in this test.
    resetn=0; repeat(3) tick(); resetn=1; tick();
    drive_cu(0,0);
    // Wrong component acknowledgement (Y waiting but reports Cb).
    leaf_valid=1; tick(); leaf_valid=0;
    job_ready=1; @(posedge clk); check_job(1,0); #1; job_ready=0;
    done_comp=1; job_done=1; tick(); job_done=0;
    if (!error || error_code!=4'd3 || leaf_ready || retired) $fatal(1,"bad component fault");
    resetn=0; repeat(3) tick(); resetn=1; tick();
    drive_cu(0,0);
    $display("TU_ID_LIFECYCLE_PASS cus=%0d jobs=%0d wraps=%0d stalls=%0d fault_recovery=2",total_cus,jobs,wraps,stalls);
    $finish;
  end
  initial begin #12000000; $fatal(1,"TU lifecycle watchdog"); end
endmodule
