`timescale 1ns/1ps
module TB_AMVP_HMVP_TABLE;
  import AMVP_PKG::*;
  logic clk=0, resetn=0, clear_req=0, init_ready, idle;
  logic upd_valid=0, upd_ready, upd_inter=0;
  logic signed [17:0] upd_x=0, upd_y=0;
  logic [2:0] count;
  logic rd_allow=1, rd_valid=0, rd_ready;
  logic [2:0] rd_index=0, rsp_index;
  logic rsp_valid, rsp_ready=1, entry_valid;
  logic signed [17:0] mv_x,mv_y;
  logic [35:0] golden[0:4];
  int n=0, cycles=0, updates=0, inserts=0, intra=0, duplicates=0, evicts=0;
  int clears=0, reqs=0, responses=0, stalls=0, replacements=0, aborts=0;
  int dup_hits[0:4];
  bit pending=0, expected_valid=0, test_pass=0;
  logic [2:0] expected_index=0;
  logic [35:0] expected_data=0;
  bit last_rd=0,last_upd=0;
  int unsigned rng=32'h29a761bc;
  always #5 clk=~clk;
  AMVP_HMVP_TABLE U_DUT (
    .I_CLK(clk), .I_RESETN(resetn), .I_RESET_REQ(clear_req),
    .O_INIT_READY(init_ready), .O_IDLE(idle), .I_UPDATE_VALID(upd_valid),
    .O_UPDATE_READY(upd_ready), .I_UPDATE_IS_INTER(upd_inter),
    .I_UPDATE_MV_X(upd_x), .I_UPDATE_MV_Y(upd_y), .O_COUNT(count),
    .I_RD_ALLOW(rd_allow), .I_RD_VALID(rd_valid), .O_RD_READY(rd_ready),
    .I_RD_INDEX(rd_index), .O_RSP_VALID(rsp_valid), .I_RSP_READY(rsp_ready),
    .O_RSP_INDEX(rsp_index), .O_ENTRY_VALID(entry_valid), .O_MV_X(mv_x), .O_MV_Y(mv_y)
  );
  function automatic int unsigned next_rng();
    rng=rng^(rng<<13); rng=rng^(rng>>17); rng=rng^(rng<<5);
    return rng;
  endfunction
  // Independent compact-list reference (not the DUT shift-select network).
  task automatic ref_update(input logic [35:0] data);
    logic [35:0] tmp[0:4];
    int k;
    k=0;
    for(int i=0;i<n;i++) begin
      if(golden[i]===data) begin duplicates++; dup_hits[i]++; end
      else begin tmp[k]=golden[i]; k++; end
    end
    if(k==5) begin
      evicts++;
      for(int i=0;i<4;i++) tmp[i]=tmp[i+1];
      k=4;
    end
    tmp[k]=data; k++;
    n=k;
    for(int i=0;i<n;i++) golden[i]=tmp[i];
  endtask
  task automatic check_outputs;
    if(count!==3'(n) || rsp_valid!==pending ||
       entry_valid!==(pending&&expected_valid) ||
       rsp_index!==(pending?expected_index:3'b0) ||
       {mv_x,mv_y}!==((pending&&expected_valid)?expected_data:36'b0))
      $fatal(1,"HMVP scoreboard mismatch cycle=%0d count=%0d expected=%0d idx=%0d",cycles,count,n,expected_index);
  endtask
  // All stimulus is driven after a previous posedge + #1. Handshake
  // sampled at the next posedge; registered results checked at +1ns.
  task automatic step;
    bit er,eu,ei,old_pending;
    @(posedge clk); cycles++; last_rd=0; last_upd=0;
    if(!resetn) begin
      if(pending) aborts++;
      pending=0; n=0; expected_valid=0;
    end else begin
      check_outputs();
      old_pending=pending;
      ei=!pending;
      eu=ei && !clear_req;
      er=rd_allow && !clear_req && !upd_valid && (!pending || rsp_ready);
      if(init_ready!==ei || idle!==(ei&&!upd_valid) || upd_ready!==eu || rd_ready!==er)
        $fatal(1,"Admission mismatch cycle=%0d",cycles);
      if(pending && !rsp_ready) stalls++;
      if(pending && rsp_ready) begin pending=0; responses++; end
      if(clear_req) begin
        if(!ei) $fatal(1,"Test driver clear before drain");
        n=0; clears++;
      end else if(upd_valid && upd_ready) begin
        last_upd=1; updates++;
        if(upd_inter) begin inserts++; ref_update({upd_x,upd_y}); end
        else intra++;
      end
      if(rd_valid && rd_ready) begin
        last_rd=1; reqs++;
        if(old_pending) replacements++;
        pending=1; expected_index=rd_index;
        expected_valid=(int'(rd_index)<n);
        expected_data='0;
        if(expected_valid) expected_data=golden[rd_index];
      end
    end
    #1; check_outputs();
  endtask
  task automatic clear_history;
    clear_req=1; step(); clear_req=0;
  endtask
  task automatic update(input logic signed [17:0] x,y,input bit inter_en);
    upd_x=x; upd_y=y; upd_inter=inter_en; upd_valid=1;
    step(); if(!last_upd) $fatal(1,"Unexpected update stall");
    upd_valid=0;
  endtask
  task automatic scan_all;
    rsp_ready=1; rd_valid=1;
    for(int j=0;j<8;j++) begin
      rd_index=3'(j); step();
      if(!last_rd) $fatal(1,"Read II must be 1");
    end
    rd_valid=0; step();
    if(!idle) $fatal(1,"Scan did not drain");
  endtask
  initial begin : RUN
    int unsigned u;
    for(int i=0;i<5;i++) dup_hits[i]=0;
    repeat(3) step(); resetn=1; step(); scan_all();
    // Exhaust every duplicate position at every occupied depth.
    for(int depth=1;depth<=5;depth++) begin
      for(int d=0;d<depth;d++) begin
        clear_history();
        for(int i=0;i<depth;i++) update(18'(4*i),18'(-4*i),1);
        scan_all();
        update(18'(4*d),18'(-4*d),1); scan_all();
        if(n!=depth) $fatal(1,"Duplicate changed count");
      end
    end
    clear_history();
    for(int i=0;i<7;i++) begin update(18'(i*4),18'(-i*4),1); scan_all(); end
    update(18'sh20000,18'sd131068,1); scan_all();
    update(18'sd131068,18'sh20000,1); scan_all();
    update(18'sd0,18'sd0,1); scan_all();
    // Equal X alone or equal Y alone must NOT count as a duplicate.
    clear_history();
    update(18'sd4,18'sd8,1); update(18'sd4,18'sd12,1);
    update(18'sd16,18'sd8,1); scan_all();
    if(n!=3) $fatal(1,"Both MV components must match");
    update(18'sd4,18'sd8,1); scan_all();
    update(18'sd12,18'sd16,0); scan_all();
    $display("PASS: empty, all duplicate positions, full eviction, intra, signed extrema and zero MV");
    // Hold an existing response, then disable read admission and present
    // a pending update. It must wait until response has drained.
    rd_index=0; rd_valid=1; rsp_ready=0; step(); rd_valid=0;
    rd_allow=0; upd_valid=1; upd_inter=1; upd_x=44; upd_y=-44;
    repeat(7) begin step(); if(last_upd || init_ready || idle) $fatal(1,"Early update/reset readiness"); end
    rsp_ready=1; step(); if(last_upd) $fatal(1,"Update on drain edge");
    step(); if(!last_upd) $fatal(1,"Update did not resume"); upd_valid=0; rd_allow=1;
    scan_all();
    // Competing update/read: update wins, read request held and then accepted.
    upd_valid=1; upd_x=48; upd_y=-48; rd_valid=1; rd_index=2;
    step(); if(!last_upd || last_rd) $fatal(1,"Update priority");
    upd_valid=0; step(); if(!last_rd) $fatal(1,"Read did not resume"); rd_valid=0; step();
    // Reset event wins over pending update and read (both held).
    clear_req=1; upd_valid=1; upd_x=52; upd_y=-52; rd_valid=1; rd_index=0;
    step(); if(last_upd || last_rd || count!=0) $fatal(1,"Clear priority");
    clear_req=0; step(); if(!last_upd || last_rd) $fatal(1,"Update after clear");
    upd_valid=0; step(); if(!last_rd) $fatal(1,"Read after update"); rd_valid=0; step();
    $display("PASS: read II=1, response stall, read-disable drain and lifecycle priority");
    for(int epoch=0;epoch<1000;epoch++) begin
      clear_history(); scan_all();
      for(int j=0;j<12;j++) begin
        u=next_rng();
        update(18'(4*int'(u[3:0])-32),18'(32-4*int'(u[3:0])),u[4]||u[5]);
        scan_all();
        // Request a random index and hold the registered response.
        rd_index=u[8:6]; rd_valid=1; rsp_ready=0; step();
        rd_valid=0;
        repeat(int'(u[10:9])) step();
        rsp_ready=1; step();
      end
    end
    rd_index=0; rd_valid=1; rsp_ready=0; step(); rd_valid=0;
    resetn=0; step(); resetn=1; rsp_ready=1; step(); scan_all();
    for(int i=0;i<5;i++) if(dup_hits[i]==0) $fatal(1,"Missing duplicate position %0d",i);
    if(reqs!=responses+aborts || aborts!=1 || inserts+intra!=updates ||
       duplicates==0 || evicts==0 || stalls==0 || replacements==0 || n!=0 || pending)
      $fatal(1,"Final coverage/integrity mismatch");
    $display("PASS: 1000 randomized update/read/reset epochs and reset-abort masking");
    $display("COUNTS: cycles=%0d updates=%0d inserts=%0d intra=%0d duplicates=%0d evicts=%0d clears=%0d requests=%0d responses=%0d stalls=%0d replacements=%0d reset_aborts=%0d",cycles,updates,inserts,intra,duplicates,evicts,clears,reqs,responses,stalls,replacements,aborts);
    test_pass=1;
    $display("AMVP_RTL09_STANDALONE_ALL_TESTS_PASS"); $finish;
  end
  initial begin #10000000; $fatal(1,"HMVP standalone watchdog"); end
endmodule: TB_AMVP_HMVP_TABLE
