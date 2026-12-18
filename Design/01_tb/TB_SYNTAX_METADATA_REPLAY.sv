`timescale 1ns/1ps
// Directed synthetic metadata replay (not a pixel-driven or CABAC decoder test).
// Expected records are independently packed from the original record layout.
module TB_SYNTAX_METADATA_REPLAY;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn, abort, slice_start, ctu_valid, ctu_ready, owner_valid;
  logic [15:0] ctu_id;
  logic [40:0] owner_tag;
  logic [11:0] count;
  logic wb, tw, cw, ip, ra, cp;
  logic [11:0] twi, ti, token_req_index;
  logic [7:0] cwi, ci, cri;
  logic [63:0] twd, td;
  logic [438:0] cwd, cd;
  logic [40:0] tt, ct;
  logic tr, trdy, tv, tready, cr, crdy, cv, cready, civ, ramidle, ramerr;
  logic cache_valid, metaidle, drained, release_valid, release_ready;
  logic [255:0] cache_header, rd;
  logic [127:0] cache_transform, rx;
  logic [15:0] release_id, rid;
  logic [7:0] rcu;
  logic end_slice, end_ready, slice_done, rv, rr, revent, rdone, error, busy;
  logic [1:0] rclass;
  logic [63:0] tokens [0:3];
  logic [438:0] payload [0:1];
  logic [410:0] expected [0:10];
  int n_records, n_tokens, n_cu_reads, n_ctus, n_cache, n_stalls;
  logic inject_bad_tag;
  logic [40:0] cu_response_tag;
  assign cu_response_tag = ct ^ (inject_bad_tag ? 41'd1 : 41'd0);

  SYNTAX_METADATA_RAM mem (
    .I_CLK(clk),.I_RESETN(resetn),.I_FLUSH(abort),
    .I_WRITE_BANK(wb),.I_WRITE_ALLOWED(1'b1),
    .I_TOKEN_WR_VALID(tw),.I_TOKEN_WR_INDEX(twi),.I_TOKEN_WR_DATA(twd),
    .I_CU_WR_VALID(cw),.I_CU_WR_INDEX(cwi),.I_CU_WR_DATA(cwd),
    .I_READ_TAG(owner_tag),.I_READ_ALLOWED(ra && owner_valid),.I_TOKEN_LIMIT(count),
    .I_CU_PRESENT(cp),.I_CU_INTRA_PRESENT(ip),
    .I_TOKEN_REQ_VALID(tr),.O_TOKEN_REQ_READY(trdy),.I_TOKEN_REQ_INDEX(token_req_index),
    .O_TOKEN_RSP_VALID(tv),.I_TOKEN_RSP_READY(tready),.O_TOKEN_RSP_INDEX(ti),
    .O_TOKEN_RSP_TAG(tt),.O_TOKEN_RSP_DATA(td),
    .I_CU_REQ_VALID(cr),.O_CU_REQ_READY(crdy),.I_CU_REQ_INDEX(cri),
    .O_CU_RSP_VALID(cv),.I_CU_RSP_READY(cready),.O_CU_RSP_INDEX(ci),
    .O_CU_RSP_TAG(ct),.O_CU_RSP_DATA(cd),.O_CU_RSP_INTRA_VALID(civ),
    .O_IDLE(ramidle),.O_ERROR(ramerr)
  );
  assign ip = cri == 0;
  assign cp = cri < 2;
  CABAC_SEMANTIC_EXPORT dut (
    .I_CLK(clk),.I_RESETN(resetn),.I_ABORT(abort),.I_SLICE_START(slice_start),
    .I_CTU_VALID(ctu_valid),.O_CTU_READY(ctu_ready),.I_CTU_ID(ctu_id),.I_TOKEN_COUNT(count),
    .I_OWNER_VALID(owner_valid),.I_OWNER_TAG(owner_tag),
    .O_TOKEN_REQ_VALID(tr),.I_TOKEN_REQ_READY(trdy),.O_TOKEN_INDEX(token_req_index),
    .I_TOKEN_RSP_VALID(tv),.O_TOKEN_RSP_READY(tready),.I_TOKEN_RSP_INDEX(ti),
    .I_TOKEN_RSP_TAG(tt),.I_TOKEN_RSP_DATA(td),
    .O_CU_REQ_VALID(cr),.I_CU_REQ_READY(crdy),.O_CU_INDEX(cri),
    .I_CU_RSP_VALID(cv),.O_CU_RSP_READY(cready),.I_CU_RSP_INDEX(ci),
    .I_CU_RSP_TAG(cu_response_tag),.I_CU_RSP_DATA(cd),.I_CU_RSP_INTRA_VALID(civ),
    .O_CACHE_VALID(cache_valid),.O_CACHE_HEADER(cache_header),
    .O_CACHE_TRANSFORM(cache_transform),.O_METADATA_IDLE(metaidle),
    .I_COEFF_DRAINED(drained && ramidle && metaidle),
    .O_CTU_RELEASE(release_valid),.I_CTU_RELEASE_READY(release_ready),
    .O_CTU_RELEASE_ID(release_id),.I_END_SLICE(end_slice),
    .O_END_READY(end_ready),.O_SLICE_RECORD_DONE(slice_done),
    .O_RECORD_VALID(rv),.I_RECORD_READY(rr),.O_RECORD_IS_EVENT(revent),
    .O_RECORD_CLASS(rclass),.O_RECORD_DATA(rd),.O_RECORD_CTU_ID(rid),
    .O_RECORD_CU_ID(rcu),.O_RECORD_TRANSFORM(rx),.I_RECORD_DONE(rdone),
    .I_ADAPTER_ERROR(ramerr),.O_ERROR(error),.O_BUSY(busy)
  );
  task automatic step;
    @(posedge clk); #1;
  endtask
  function automatic logic [410:0] record_word(
    input bit event_kind, input logic [1:0] cls, input logic [255:0] data,
    input logic [15:0] id, input logic [7:0] cu, input logic [127:0] trans);
    return {event_kind,cls,data,id,cu,trans};
  endfunction
  function automatic logic [410:0] node_record(input logic [63:0] t,input logic [15:0] id);
    logic [255:0] d;
    d=0; d[2:0]=1; d[66:3]={15'd0,t[48:0]}; d[69:67]=t[51:49];
    return record_word(1,0,d,id,t[39:32],0);
  endfunction
  task automatic fixture(input int id);
    logic [255:0] h,d;
    logic [127:0] x;
    logic [44:0] intra;
    logic [9:0] profile;
    // Include nonleaf and a legacy skipped token, followed by intra and inter.
    // This is a transport fixture, not claimed to be a normative tree.
    tokens[0]=64'h0003_6600_03a1_0020;
    tokens[1]=64'h0000_0000_1234_5678;
    tokens[2]=64'h0003_6700_1122_0000;
    tokens[3]=64'h0003_6701_3344_0000;
    for (int c=0;c<2;c++) begin
      h=256'hcf86_d532_5a9e_0fe1_1234_abcd_4321_dcba_7654_3210_9876_1234_0000_0000_0000_0000;
      h[93:86]=8'ha6; h[85:77]=9'(id); h[76:69]=8'(c);
      h[25]=1'(c); h[18:0]=0;
      x=128'h01a3_2a15_0c07_1133_1522_a6e1_0325_457a ^ 128'(id*2+c);
      intra=45'h1a32b9cd725 ^ 45'(id);
      profile=10'h137 ^ 10'(id);
      payload[c]={h,x,intra,profile};
    end
    expected[0]=record_word(1,0,0,16'(id),0,0);
    expected[1]=node_record(tokens[0],16'(id));
    expected[2]=node_record(tokens[2],16'(id));
    d=0; d[47:45]=3'b101; d[44:0]=payload[0][54:10];
    expected[3]=record_word(0,2,d,16'(id),0,0);
    for (int c=0;c<2;c++) begin
      d=0; d[255:19]=payload[c][438:202]; d[12:3]=payload[c][9:0]; d[2:0]=2;
      expected[4+c*3]=record_word(1,0,d,16'(id),8'(c),payload[c][182:55]);
      expected[5+c*3]=record_word(1,0,256'd3,16'(id),8'(c),0);
    end
    expected[6]=node_record(tokens[3],16'(id));
    expected[9]=record_word(1,0,256'd4,16'(id),0,0);
    // Structurally assert bit41 (NODE_DONE) and leaf bits used by replay.
    if (!tokens[0][41] || tokens[0][40] || tokens[1][41] ||
        !tokens[2][41] || !tokens[2][40] || !tokens[3][41] || !tokens[3][40])
      $fatal(1,"fixture token encoding");
  endtask
  task automatic load_ctu(input int id);
    fixture(id);
    wb=1'(id);
    for (int j=0;j<4;j++) begin
      tw=1; twi=12'(j); twd=tokens[j];
      cw=j<2; cwi=8'(j); cwd=payload[j%2];
      step();
      if (ramerr) $fatal(1,"fixture load fault");
    end
    tw=0; cw=0;
    owner_tag={1'(id),16'(id),16'(id),8'ha6};
    ctu_id=16'(id); count=4; ctu_valid=1;
    @(posedge clk);
    while (!ctu_ready) @(posedge clk);
    #1; ctu_valid=0; owner_valid=1;
  endtask
  // Scoreboard observes accepted transactions before NBA; drives after #1.
  task automatic service_ctu(input int id);
    int pos, delay_done, cycles;
    bit accepted, done_edge, held;
    logic [410:0] saved;
    pos=0; delay_done=0; cycles=0; held=0; saved=0;
    rr=0; rdone=0; drained=0; release_ready=0;
    while (pos<10 || busy) begin
      @(posedge clk);
      cycles++;
      if (cycles>1000 || error || ramerr) $fatal(1,"replay fault/timeout CTU=%0d pos=%0d",id,pos);
      if (held && (!rv || {revent,rclass,rd,rid,rcu,rx}!==saved))
        $fatal(1,"record changed while stalled");
      held=rv&&!rr;
      if (held) begin saved={revent,rclass,rd,rid,rcu,rx}; n_stalls++; end
      accepted=rv&&rr;
      done_edge=rdone;
      if (accepted) begin
        if (pos>=10 || {revent,rclass,rd,rid,rcu,rx}!==expected[pos])
          $fatal(1,"record mismatch ctu=%0d position=%0d data=%h expected=%h",
                 id,pos,{revent,rclass,rd,rid,rcu,rx},expected[pos]);
        pos++; n_records++;
      end
      if (tr&&trdy) n_tokens++;
      if (cr&&crdy) n_cu_reads++;
      if (cache_valid) begin
        if (cache_header[85:77]!==9'(id) ||
            cache_header!==payload[int'(cache_header[69])][438:183] ||
            cache_transform!==payload[int'(cache_header[69])][182:55])
          $fatal(1,"cache identity/payload");
        n_cache++;
      end
      if (release_valid && release_ready) begin
        if (pos!=10 || release_id!==16'(id) || cache_valid || !metaidle || !ramidle)
          $fatal(1,"early release");
        #1; release_ready=0; owner_valid=0; rr=0; rdone=0;
        n_ctus++;
        return;
      end
      #1;
      if (accepted) delay_done=3;
      else if (delay_done>0) delay_done--;
      rdone=(delay_done==1);
      if (done_edge) begin delay_done=0; rdone=0; end
      rr=(cycles%4==0);
      drained=(pos==10 && delay_done==0 && cycles%3==0) || drained;
      release_ready=(cycles%5==0);
    end
    $fatal(1,"missing release");
  endtask
  task automatic reset_all;
    resetn=0; abort=0; slice_start=0; ctu_valid=0; owner_valid=0; owner_tag=0;
    ctu_id=0; count=0; wb=0; tw=0; cw=0; twi=0; twd=0; cwi=0; cwd=0;
    ra=1; drained=0; release_ready=0; end_slice=0; rr=0; rdone=0; inject_bad_tag=0;
    repeat(3) step(); resetn=1; step();
  endtask
  initial begin
    n_records=0; n_tokens=0; n_cu_reads=0; n_ctus=0; n_cache=0; n_stalls=0;
    reset_all();
    slice_start=1; step(); slice_start=0;
    for (int id=0;id<135;id++) begin
      load_ctu(id);
      service_ctu(id);
    end
    // Full-picture sentinel. No metadata request/cache at slice end.
    end_slice=1; rr=1;
    @(posedge clk);
    if (end_ready !== 1'b1 || error || ramerr)
      $fatal(1,"slice end request not accepted");
    #1; end_slice=0;
    begin : accept_sentinel
      bit accepted;
      accepted=0;
      for (int k=0;k<20;k++) begin
        @(posedge clk);
        if (error || ramerr || tr || cr || cache_valid || slice_done)
          $fatal(1,"unexpected activity before slice sentinel");
        if (rv&&rr) begin
          if ({revent,rclass,rd,rid,rcu,rx}!==record_word(1,0,256'd5,16'd135,0,0))
            $fatal(1,"bad slice end");
          accepted=1;
          #1; n_records++; rr=0;
          break;
        end
        #1;
      end
      if (!accepted) $fatal(1,"slice sentinel timeout");
    end
    repeat(2) begin
      step();
      if (slice_done || error || ramerr || rv)
        $fatal(1,"early slice completion or duplicate sentinel");
    end
    rdone=1; step(); rdone=0;
    // After the ACK edge, r_wait is cleared and ST_SLICE_DONE is entered.
    // While rdone is still high, w_fault temporarily masks slice_done.
    // Sample the settled pulse at the NEXT posedge, before it is retired.
    @(posedge clk);
    if (slice_done !== 1'b1 || error !== 1'b0 || ramerr !== 1'b0)
      $fatal(1,"slice done missing after accepted sentinel ACK");
    if (rv || tr || cr || cache_valid || !metaidle || !ramidle)
      $fatal(1,"unexpected activity during slice completion");
    #1;
    if (slice_done !== 1'b0 || error !== 1'b0)
      $fatal(1,"slice done did not retire cleanly");
    if (n_records!=1351 || n_ctus!=135 || n_tokens!=540 || n_cu_reads!=270 ||
        n_cache==0 || n_stalls==0 || busy)
      $fatal(1,"coverage counts");
    $display("SYNTAX_METADATA_REPLAY_PASS ctus=%0d records=%0d tokens=%0d cu_reads=%0d cache_cycles=%0d stalls=%0d",
             n_ctus,n_records,n_tokens,n_cu_reads,n_cache,n_stalls);

    // New CTU with corrupted response tag must go to sticky exporter fault.
    reset_all(); slice_start=1; step(); slice_start=0; load_ctu(0);
    inject_bad_tag=1;
    // Drive a minimal independent record consumer until first CU fetch.
    for (int k=0;k<50;k++) begin
      rr=1; rdone=0;
      @(posedge clk);
      if (rv&&rr) begin
        #1; rr=0; rdone=1; step(); rdone=0;
      end else #1;
      if (error) break;
    end
    if (!error || cache_valid) $fatal(1,"corrupt tag not rejected");
    abort=1; step(); abort=0; owner_valid=0; step();
    if (rv || tv || cv || cache_valid || !ramidle || !metaidle) $fatal(1,"abort stale data");
    $display("SYNTAX_METADATA_REPLAY_FAULT_PASS");
    $finish;
  end
  initial begin
    #3000000; $fatal(1,"replay watchdog");
  end
endmodule: TB_SYNTAX_METADATA_REPLAY
