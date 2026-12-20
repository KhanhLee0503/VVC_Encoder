`timescale 1ns/1ps
// One independent differential case. All drives after posedge + #1.
module TB_TRANSFORM_ODD_CASE #(
  parameter PARA_KIND = 0, // 0 F16, 1 F32, 2 I16, 3 I32
  parameter PARA_DATA_WD = 18,
  parameter PARA_RESULT_WD = 28,
  localparam PARA_COUNT = (PARA_KIND%2 == 0) ? 8 : 16
)(
  input I_CLK,
  output logic O_DONE = 1'b0
);
  logic r_resetn = 1'b0, r_in_valid = 1'b0, r_out_ready = 1'b0;
  logic [PARA_COUNT*PARA_DATA_WD-1:0] r_data = '0;
  wire w_ready, w_valid, w_ref_ready, w_ref_valid;
  wire [PARA_COUNT*PARA_RESULT_WD-1:0] w_data, w_ref_data;
  logic [31:0] r_rng = 32'h725ACE13 + PARA_KIND + PARA_DATA_WD;
  int r_cycles=0, r_accepted=0, r_retired=0, r_aborted=0, r_stalls=0;
  int r_accept_cycle=0;
  bit r_pending=0, r_seen=0, r_in_fire=0, r_out_fire=0, r_held=0;
  logic [PARA_COUNT*PARA_RESULT_WD-1:0] r_held_data;
  generate
    if (PARA_KIND == 0) begin: gen_kind_0
      TQ_DCT2_ODD_MCM_16 #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_dut (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ready), .I_DATA(r_data), .O_DATA_VALID(w_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_data)
      );
      TQ_DCT2_ODD_MCM_16_LEGACY #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_ref (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ref_ready), .I_DATA(r_data), .O_DATA_VALID(w_ref_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_ref_data)
      );
    end else if (PARA_KIND == 1) begin: gen_kind_1
      TQ_DCT2_ODD_MCM_32 #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_dut (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ready), .I_DATA(r_data), .O_DATA_VALID(w_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_data)
      );
      TQ_DCT2_ODD_MCM_32_LEGACY #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_ref (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ref_ready), .I_DATA(r_data), .O_DATA_VALID(w_ref_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_ref_data)
      );
    end else if (PARA_KIND == 2) begin: gen_kind_2
      TQ_IDCT2_ODD_MCM_16 #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_dut (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ready), .I_DATA(r_data), .O_DATA_VALID(w_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_data)
      );
      TQ_IDCT2_ODD_MCM_16_LEGACY #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_ref (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ref_ready), .I_DATA(r_data), .O_DATA_VALID(w_ref_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_ref_data)
      );
    end else if (PARA_KIND == 3) begin: gen_kind_3
      TQ_IDCT2_ODD_MCM_32 #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_dut (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ready), .I_DATA(r_data), .O_DATA_VALID(w_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_data)
      );
      TQ_IDCT2_ODD_MCM_32_LEGACY #(.PARA_DATA_WD(PARA_DATA_WD), .PARA_RESULT_WD(PARA_RESULT_WD)) u_ref (
        .I_CLK(I_CLK), .I_RESETN(r_resetn), .I_DATA_VALID(r_in_valid),
        .O_DATA_READY(w_ref_ready), .I_DATA(r_data), .O_DATA_VALID(w_ref_valid),
        .I_DATA_READY(r_out_ready), .O_DATA(w_ref_data)
      );
    end
  endgenerate

  function automatic logic [31:0] next_random(input logic [31:0] v);
    v = v ^ (v << 13); v = v ^ (v >> 17); v = v ^ (v << 5);
    return v;
  endfunction

  task automatic compare_now;
    if (w_ready !== w_ref_ready || w_valid !== w_ref_valid)
      $fatal(1,"ODD handshake kind=%0d width=%0d cycle=%0d got=%b/%b ref=%b/%b",
             PARA_KIND,PARA_DATA_WD,r_cycles,w_ready,w_valid,w_ref_ready,w_ref_valid);
    if (w_valid && (w_data !== w_ref_data || (^w_data === 1'bx)))
      $fatal(1,"ODD arithmetic kind=%0d width=%0d cycle=%0d got=%h ref=%h",
             PARA_KIND,PARA_DATA_WD,r_cycles,w_data,w_ref_data);
  endtask

  task automatic tick;
    @(posedge I_CLK);
    r_cycles++;
    r_in_fire = 0; r_out_fire = 0;
    if (!r_resetn) begin
      if (r_pending) r_aborted++;
      r_pending=0; r_seen=0; r_held=0;
    end else begin
      compare_now();
      if (r_held && (!w_valid || w_data !== r_held_data))
        $fatal(1,"ODD stalled output changed kind=%0d",PARA_KIND);
      r_in_fire = r_in_valid && w_ready;
      r_out_fire = w_valid && r_out_ready;
      if (r_in_fire) begin
        if (r_pending) $fatal(1,"ODD more than one vector outstanding");
        r_pending=1; r_seen=0; r_accept_cycle=r_cycles; r_accepted++;
      end
      if (w_valid) begin
        if (!r_pending) $fatal(1,"ODD orphan output");
        if (!r_seen) begin
          if (r_cycles-r_accept_cycle != PARA_COUNT/4+6)
            $fatal(1,"ODD latency kind=%0d got=%0d expected=%0d",
                   PARA_KIND,r_cycles-r_accept_cycle,PARA_COUNT/4+6);
          r_seen=1;
        end
      end
      r_held = w_valid && !r_out_ready;
      if (r_held) begin r_stalls++; r_held_data=w_data; end
      if (r_out_fire) begin r_pending=0; r_retired++; end
    end
    #1;
    compare_now();
    if (!r_resetn && w_valid !== 1'b0) $fatal(1,"ODD reset valid");
  endtask

  task automatic send_vector(input int pattern, input int index);
    for (int i=0; i<PARA_COUNT; i++) begin
      case (pattern)
        0: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]='0;
        1: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]={1'b0,{(PARA_DATA_WD-1){1'b1}}};
        2: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]={1'b1,{(PARA_DATA_WD-1){1'b0}}};
        3: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]=(i%2) ? '1 : {1'b1,{(PARA_DATA_WD-1){1'b0}}};
        4: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]=(i==index) ? PARA_DATA_WD'(1) : '0;
        5: r_data[i*PARA_DATA_WD +: PARA_DATA_WD]=(i==index) ? {1'b1,{(PARA_DATA_WD-1){1'b0}}} : '0;
        default: begin
          r_rng=next_random(r_rng);
          r_data[i*PARA_DATA_WD +: PARA_DATA_WD]=PARA_DATA_WD'(r_rng);
        end
      endcase
    end
    r_in_valid=1;
    do tick(); while (!r_in_fire);
    r_in_valid=0;
  endtask

  task automatic retire_vector(input int stall_cycles);
    if (stall_cycles!=0) begin
      // Wait for valid after the settled edge, then hold for sampled edges.
      while (!w_valid) tick();
      repeat (stall_cycles) tick();
      r_out_ready=1;
    end
    do tick(); while (!r_out_fire);
  endtask

  task automatic reset_now;
    r_resetn=0; r_in_valid=0; r_out_ready=0;
    repeat (2) tick();
    r_resetn=1;
    repeat (2) tick();
  endtask

  initial begin
    reset_now();
    for (int t=0; t<4+2*PARA_COUNT+256; t++) begin
      repeat (t%3) tick();
      r_out_ready=(t%5 != 0);
      if (t<4) send_vector(t,0);
      else if (t<4+PARA_COUNT) send_vector(4,t-4);
      else if (t<4+2*PARA_COUNT) send_vector(5,t-4-PARA_COUNT);
      else send_vector(6,0);
      retire_vector((t%5==0) ? 7 : 0);
    end
    // Reset during issue, drain, and held output. Then verify fresh work.
    for (int k=0; k<3; k++) begin
      r_out_ready=0; send_vector(6,0);
      if (k==0) tick();
      else if (k==1) repeat (PARA_COUNT/4+1) tick();
      else begin while (!w_valid) tick(); repeat (3) tick(); end
      reset_now();
      r_out_ready=1; send_vector(6,0); retire_vector(0);
    end
    // Back-to-back request held while busy, earliest legal acceptance.
    r_out_ready=1; send_vector(6,0);
    // send_vector holds VALID throughout the previous vector's busy interval.
    send_vector(6,0); retire_vector(0);
    repeat (4) tick();
    if (r_pending || r_aborted!=3 || r_accepted!=r_retired+r_aborted || r_stalls==0)
      $fatal(1,"ODD count mismatch accepted=%0d retired=%0d aborted=%0d",r_accepted,r_retired,r_aborted);
    $display("TRANSFORM_ODD_CASE_PASS kind=%0d data=%0d result=%0d accepted=%0d retired=%0d aborted=%0d stalls=%0d cycles=%0d",
             PARA_KIND,PARA_DATA_WD,PARA_RESULT_WD,r_accepted,r_retired,r_aborted,r_stalls,r_cycles);
    O_DONE=1;
  end
endmodule: TB_TRANSFORM_ODD_CASE
