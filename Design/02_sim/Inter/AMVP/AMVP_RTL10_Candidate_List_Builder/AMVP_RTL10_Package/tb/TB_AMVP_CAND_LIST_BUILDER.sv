`timescale 1ns/1ps
module TB_AMVP_CAND_LIST_BUILDER;
  import AMVP_PKG::*;
  logic clk=0, resetn=0;
  bit test_pass=0;
  always #5 clk=~clk;
  logic job=0, job_ready, idle, list_valid, list_ready=0;
  logic [15:0] job_id=0, list_id;
  logic signed [11:0] cx=0, cy=0, nx, ny;
  logic [5:0] cw=8, ch=8;
  logic [2:0] count=0, sp_id, sp_rsp_id=0, h_index, h_rsp_index=0;
  logic sp_req, sp_ready=0, sp_rsp=0, sp_rsp_ready, sp_available=0;
  logic h_req, h_ready=0, h_rsp=0, h_rsp_ready, h_entry=0;
  logic signed [17:0] sp_x=0,sp_y=0,h_x=0,h_y=0,m0x,m0y,m1x,m1y;
  logic [35:0] spatial [0:4], history [0:4];
  logic [35:0] expected [0:1];
  logic [4:0] available;
  logic [4:0] history_valid;
  int sp_order[0:4], h_order[0:3];
  int jobs=0, sp_reads=0, h_reads=0, stalls=0, padded=0, spatial_dup=0;
  int unsigned rng=32'h8a23c189;
  AMVP_CAND_LIST_BUILDER U_DUT (
    .I_CLK(clk), .I_RESETN(resetn), .I_JOB_VALID(job), .O_JOB_READY(job_ready),
    .I_CU_ID(job_id), .I_CU_X(cx), .I_CU_Y(cy), .I_CU_WIDTH(cw), .I_CU_HEIGHT(ch), .I_HMVP_COUNT(count),
    .O_SP_REQ_VALID(sp_req), .I_SP_REQ_READY(sp_ready), .O_SP_CAND_ID(sp_id),
    .O_SP_NEIGHBOR_X(nx), .O_SP_NEIGHBOR_Y(ny),
    .I_SP_CAND_VALID(sp_rsp), .O_SP_CAND_READY(sp_rsp_ready), .I_SP_CAND_ID(sp_rsp_id),
    .I_SP_CAND_AVAILABLE(sp_available), .I_SP_MV_X(sp_x), .I_SP_MV_Y(sp_y),
    .O_HMVP_RD_VALID(h_req), .I_HMVP_RD_READY(h_ready), .O_HMVP_RD_INDEX(h_index),
    .I_HMVP_RSP_VALID(h_rsp), .O_HMVP_RSP_READY(h_rsp_ready), .I_HMVP_RSP_INDEX(h_rsp_index),
    .I_HMVP_ENTRY_VALID(h_entry), .I_HMVP_MV_X(h_x), .I_HMVP_MV_Y(h_y),
    .O_LIST_VALID(list_valid), .I_LIST_READY(list_ready), .O_LIST_CU_ID(list_id),
    .O_MVP0_X(m0x), .O_MVP0_Y(m0y), .O_MVP1_X(m1x), .O_MVP1_Y(m1y), .O_IDLE(idle)
  );
  function automatic int unsigned next_rng();
    rng=32'd1664525*rng+32'd1013904223; return rng;
  endfunction
  // Integer arithmetic oracle, independent of RTL sign/mask implementation.
  function automatic logic [17:0] qpel(input logic signed [17:0] mv);
    int a, b;
    a=int'(mv); b=a<0?-a:a;
    b=((b+1)/4)*4;
    if(a<0) b=-b;
    return 18'(b);
  endfunction
  function automatic logic [35:0] rounded(input logic [35:0] v);
    return {qpel($signed(v[35:18])),qpel($signed(v[17:0]))};
  endfunction
  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic run_job(input bit stress);
    int ns,nh,n,i,k,si,hi,elapsed,expected_cycles,waits,ox,oy;
    int gx,gy,w,h;
    logic [15:0] id;
    logic [35:0] v;
    bit found;
    ns=0; nh=0; n=0; expected[0]=0; expected[1]=0;
    // Reference uses two independent group searches, then concatenation.
    found=0;
    for(i=0;i<2;i++) if(!found) begin
      sp_order[ns]=i; ns++;
      if(available[i]) begin expected[n]=rounded(spatial[i]); n++; found=1; end
    end
    found=0;
    for(i=2;i<5;i++) if(!found) begin
      sp_order[ns]=i; ns++;
      if(available[i]) begin
        v=rounded(spatial[i]);
        if(n==0 || expected[0]!=v) begin expected[n]=v; n++; end
        else spatial_dup++;
        found=1;
      end
    end
    for(i=0;i<4;i++) if(i<count && n<2) begin
      h_order[nh]=i; nh++;
      if(history_valid[i]) begin expected[n]=rounded(history[i]); n++; end
    end
    if(n<2) padded++;
    expected_cycles=2*(ns+nh)+(n<2?1:0)+1; // job accept -> list accept
    gx=int'(cx); gy=int'(cy); w=int'(cw); h=int'(ch); id=job_id;
    job=1; list_ready=0; sp_ready=0; h_ready=0;
    @(posedge clk); if(!job_ready) $fatal(1,"Job not admitted"); #1; job=0;
    // Poison inputs after admission to test context latching.
    cx=-1; cy=-1; cw=0; ch=0; count=0; job_id=id+16'd123;
    si=0; hi=0; elapsed=0; waits=0;
    while(!list_valid) begin
      if(elapsed>100) $fatal(1,"Builder timeout");
      if(sp_req) begin
        if(si>=ns || sp_id!==3'(sp_order[si]) || h_req || idle || job_ready) $fatal(1,"Spatial request order");
        k=sp_order[si]; ox=gx-1; oy=gy-1;
        case(k)
          0: oy=gy+h;
          1: oy=gy+h-1;
          2: ox=gx+w;
          3: ox=gx+w-1;
          default: ;
        endcase
        if(nx!==12'(ox) || ny!==12'(oy)) $fatal(1,"Spatial coordinate mismatch");
        if(stress) begin
          waits=int'(next_rng()%4);
          repeat(waits) begin tick(); elapsed++; stalls++; if(!sp_req || sp_id!==3'(k) || nx!==12'(ox) || ny!==12'(oy)) $fatal(1,"Spatial request stall"); end
        end
        sp_ready=1; tick(); elapsed++; sp_ready=0;
        if(stress) begin waits=int'(next_rng()%4); repeat(waits) begin tick(); elapsed++; stalls++; if(sp_req || h_req || list_valid || !sp_rsp_ready) $fatal(1,"Spatial response wait"); end end
        sp_rsp=1; sp_rsp_id=3'(k); sp_available=available[k]; {sp_x,sp_y}=spatial[k];
        @(posedge clk); if(!sp_rsp_ready) $fatal(1,"Spatial response not ready"); #1;
        sp_rsp=0; si++; sp_reads++; elapsed++;
      end else if(h_req) begin
        if(si!=ns || hi>=nh || h_index!==3'(h_order[hi]) || h_index>=4) $fatal(1,"HMVP request order");
        k=h_order[hi];
        if(stress) begin waits=int'(next_rng()%4); repeat(waits) begin tick(); elapsed++; stalls++; if(!h_req || h_index!==3'(k)) $fatal(1,"HMVP request stall"); end end
        h_ready=1; tick(); elapsed++; h_ready=0;
        if(stress) begin waits=int'(next_rng()%4); repeat(waits) begin tick(); elapsed++; stalls++; if(sp_req || h_req || list_valid || !h_rsp_ready) $fatal(1,"HMVP response wait"); end end
        h_rsp=1; h_rsp_index=3'(k); h_entry=history_valid[k]; {h_x,h_y}=history[k];
        @(posedge clk); if(!h_rsp_ready) $fatal(1,"HMVP response not ready"); #1;
        h_rsp=0; hi++; h_reads++; elapsed++;
      end else begin tick(); elapsed++; end
    end
    if(si!=ns || hi!=nh || list_id!==id || {m0x,m0y}!==expected[0] || {m1x,m1y}!==expected[1]) $fatal(1,"Candidate list mismatch job=%0d",id);
    if(!stress && elapsed+1!=expected_cycles) $fatal(1,"No-stall latency mismatch");
    if(stress) begin waits=int'(next_rng()%5); repeat(waits) begin tick(); stalls++; if(!list_valid || list_id!==id || {m0x,m0y}!==expected[0] || {m1x,m1y}!==expected[1] || job_ready || idle) $fatal(1,"List stall"); end end
    list_ready=1; tick(); list_ready=0;
    if(!idle || list_valid || !job_ready) $fatal(1,"List not retired");
    jobs++;
  endtask
  initial begin
    repeat(3) tick(); resetn=1; tick();
    // Exhaustive spatial availability masks, history occupancy, and
    // distinct/equal/round-to-equal spatial values. Full history is valid.
    for(int mode=0;mode<3;mode++) for(int mask=0;mask<32;mask++) for(int c=0;c<=5;c++) begin
      job_id=16'(jobs); cx=384; cy=256; cw=32; ch=16; count=3'(c); available=5'(mask); history_valid=5'b11111;
      for(int j=0;j<5;j++) begin
        spatial[j]={18'(4*j+4),18'(-4*j-4)};
        history[j]={18'(4*j+4),18'(-4*j-4)};
        if(mode==1) spatial[j]={18'd4,18'h3fffc};
        if(mode==2) spatial[j]={18'(4+j%3-1),18'(-4-j%3+1)};
      end
      run_job(0);
    end
    $display("PASS: 576 exhaustive mask/occupancy/spatial-pruning jobs, exact no-stall latency");
    // Sparse responses deliberately stress scan limit including invalid
    // entries; real HMVP normally supplies a contiguous valid prefix.
    for(int j=0;j<10000;j++) begin
      job_id=16'(jobs); cx=12'(next_rng()%237*8); cy=12'(next_rng()%132*8); cw=8; ch=8;
      count=3'(next_rng()%6); available=5'(next_rng()); history_valid=5'(next_rng());
      for(int k=0;k<5;k++) begin
        spatial[k]={18'(next_rng()),18'(next_rng())}; history[k]={18'(next_rng()),18'(next_rng())};
        if(j%7==0) spatial[k]=0;
        if(j%11==0) history[k]=0;
      end
      run_job(1);
    end
    // Reset aborts a pending job; all producers share hardware reset.
    job=1; count=0; cx=0; cy=0; cw=8; ch=8; tick(); job=0;
    if(!sp_req) $fatal(1,"Reset test did not enter request phase");
    resetn=0; tick(); resetn=1; tick();
    if(!idle || sp_req || h_req || list_valid) $fatal(1,"Reset recovery failed");
    $display("COUNTS: jobs=%0d spatial=%0d hmvp=%0d stalls=%0d padded_jobs=%0d spatial_duplicates=%0d",jobs,sp_reads,h_reads,stalls,padded,spatial_dup);
    test_pass=1;
    $display("AMVP_RTL10_STANDALONE_ALL_TESTS_PASS"); $finish;
  end
  initial begin #100000000; $fatal(1,"RTL10 watchdog"); end
endmodule: TB_AMVP_CAND_LIST_BUILDER
