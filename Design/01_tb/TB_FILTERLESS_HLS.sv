`timescale 1ns/1ps
// Fixed FHD/MTS0 header regression adapted from historical HLS regression.
// New PPS expected bytes checked with independent host model and trace_headers.
// This is not a decoded-picture test.
module FILTERLESS_HLS_CASE #(
  parameter int PARA_CASE = 9,
  parameter int PARA_WIDTH = 1920,
  parameter int PARA_HEIGHT = 1080,
  parameter int PARA_MTS = 0
)(input I_CLK, output logic O_PASS);
  logic r_resetn, r_abort, r_start_valid;
  logic w_start_ready;
  logic [1:0] r_kind, w_kind;
  logic [15:0] r_pid, w_pid;
  logic [7:0] r_poc;
  logic w_valid, r_ready, w_last;
  logic [7:0] w_data;
  logic [4:0] w_type;
  logic w_done, r_done_ready, w_busy, w_error;
  integer r_cycle, r_stalls, r_headers, r_bytes;
  logic r_stall_prev;
  logic [8:0] r_payload_prev;
  HLS_WRITER_TOP #(
    .PARA_PIC_WIDTH(PARA_WIDTH), .PARA_PIC_HEIGHT(PARA_HEIGHT),
    .PARA_MTS_MODE(PARA_MTS)
  ) u_dut (
    .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_ABORT(r_abort),
    .I_START_VALID(r_start_valid), .O_START_READY(w_start_ready),
    .I_HEADER_KIND(r_kind), .I_PICTURE_ID(r_pid), .I_POC_LSB(r_poc),
    .O_RBSP_VALID(w_valid), .I_RBSP_READY(r_ready), .O_RBSP_DATA(w_data),
    .O_RBSP_LAST(w_last), .O_HEADER_KIND(w_kind), .O_PICTURE_ID(w_pid),
    .O_NAL_TYPE(w_type), .O_HEADER_DONE_VALID(w_done),
    .I_HEADER_DONE_READY(r_done_ready), .O_BUSY(w_busy), .O_ERROR(w_error)
  );
  // Drive on rising edge via NBA. Capture actual transfer at the sampling
  // edge (before NBA); assertions may examine the saved sample after #1.
  always @(posedge I_CLK) begin
    if (!r_resetn) begin
      r_cycle <= 0; r_ready <= 0; r_stalls <= 0;
      r_stall_prev <= 0; r_payload_prev <= '0;
    end else begin
      r_cycle <= r_cycle + 1;
      r_ready <= ((r_cycle % 11) >= 4);
      if (r_stall_prev && (!w_valid || {w_data,w_last} !== r_payload_prev))
        $fatal(1,"HLS stalled data changed case=%0d",PARA_CASE);
      r_stall_prev <= w_valid && !r_ready;
      r_payload_prev <= {w_data,w_last};
      if (w_valid && !r_ready) r_stalls <= r_stalls + 1;
      if (r_cycle > 30000) $fatal(1,"HLS timeout case=%0d",PARA_CASE);
    end
  end
  task automatic run_header(input logic [1:0] kind,
                            input logic [7:0] poc,
                            input int count,
                            input logic [511:0] expected);
    int seen;
    logic got, sampled_last, sampled_error;
    logic [7:0] sampled_byte;
    logic [1:0] sampled_kind;
    logic [15:0] sampled_pid;
    logic [4:0] sampled_type, exp_type;
    logic [15:0] pid;
    pid=16'(r_headers+100);
    exp_type=kind==0?5'd15:kind==1?5'd16:kind==2?5'd8:5'd0;
    @(posedge I_CLK);
    r_kind<=kind; r_pid<=pid; r_poc<=poc; r_start_valid<=1;
    do @(posedge I_CLK); while (!w_start_ready);
    r_start_valid<=0;
    seen=0;
    while(seen<count) begin
      @(posedge I_CLK);
      got=w_valid && r_ready; sampled_byte=w_data; sampled_last=w_last;
      sampled_kind=w_kind; sampled_pid=w_pid; sampled_type=w_type;
      sampled_error=w_error;
      #1;
      if(sampled_error || w_error) $fatal(1,"HLS error case=%0d",PARA_CASE);
      if(got) begin
        if(sampled_byte !== expected[(count-1-seen)*8 +: 8] ||
           sampled_last !== (seen==count-1) || sampled_kind !== kind ||
           sampled_pid !== pid || sampled_type !== exp_type)
          $fatal(1,"HLS mismatch case=%0d kind=%0d poc=%0d byte=%0d got=%h expected=%h",
                 PARA_CASE,kind,poc,seen,sampled_byte,expected[(count-1-seen)*8 +: 8]);
        seen++;
      end
    end
    do begin @(posedge I_CLK); #1; end while(!w_done && !w_error);
    repeat(3) begin
      @(posedge I_CLK); #1;
      if(!w_done || w_error || w_valid || w_pid!==pid || w_kind!==kind || w_type!==exp_type)
        $fatal(1,"HLS DONE fence case=%0d",PARA_CASE);
    end
    @(posedge I_CLK); r_done_ready<=1;
    @(posedge I_CLK); r_done_ready<=0;
    #1;
    if(w_done || w_error || !w_start_ready)
      $fatal(1,"HLS DONE retirement case=%0d",PARA_CASE);
    r_headers++; r_bytes+=count;
  endtask
  initial begin
    O_PASS=0; r_headers=0; r_bytes=0;
    @(posedge I_CLK);
    r_resetn<=0; r_abort<=0; r_start_valid<=0; r_kind<=0;
    r_pid<=0; r_poc<=0; r_done_ready<=0;
    repeat(4) @(posedge I_CLK);
    r_resetn<=1;
    @(posedge I_CLK); #1;
    case(PARA_CASE)
      9: begin // 1920x1080, MTS mode 0
        run_header(2'd0,8'd0,28,512'h000d02408000000f02004391a805c88d910a4044e8012d4020420010);
        run_header(2'd1,8'd0,12,512'h000007810021c8b809510510);
        run_header(2'd2,8'd0,3,512'hc40180);
        run_header(2'd3,8'd1,3,512'h9404ac);
        run_header(2'd3,8'd2,3,512'h9408ac);
        run_header(2'd3,8'd255,3,512'h97fcac);
        run_header(2'd3,8'd0,3,512'h9400ac);
      end
      default: $fatal(1,"Unknown case");
    endcase
    if(r_headers!=7 || r_stalls==0) $fatal(1,"Missing HLS coverage");
    $display("FILTERLESS_HLS_CASE_PASS case=%0d wh=%0dx%0d mts=%0d headers=%0d bytes=%0d stalls=%0d",
             PARA_CASE,PARA_WIDTH,PARA_HEIGHT,PARA_MTS,r_headers,r_bytes,r_stalls);
    O_PASS=1;
  end
endmodule


module TB_FILTERLESS_HLS;
  logic I_CLK=0;
  always #5 I_CLK=~I_CLK;
  wire w_pass;
  FILTERLESS_HLS_CASE u_case(.I_CLK(I_CLK),.O_PASS(w_pass));
  initial begin
    wait(w_pass);
    $display("FILTERLESS_HLS_PASS headers=7");
    $finish;
  end
  initial begin
    #400000;
    $fatal(1,"HLS global watchdog");
  end
endmodule
