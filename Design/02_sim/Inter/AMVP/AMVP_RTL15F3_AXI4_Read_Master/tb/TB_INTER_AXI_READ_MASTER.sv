//-----------------------------------------------------------
// RTL-15F3 self-contained, single clock, posedge-only TB.
// Behavioral AXI4 slave (no DRAM model/IP, no external files).
// Scoreboard enumerates pixel byte addresses independently.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_INTER_AXI_READ_MASTER #(
  parameter int PARA_ADDR_WD = 32,
  parameter int PARA_DATA_WD = 256,
  parameter int PARA_ID_WD = 4
);
  localparam int B = PARA_DATA_WD/8;
  localparam logic [PARA_ADDR_WD-1:0] HIGH_BASE = -PARA_ADDR_WD'(2048*540);
  logic clk=0;
  always #5 clk=~clk;
  logic resetn,cfg_allow,req_allow,cfg_valid,cfg_ready,cfg_done,cfg_done_ready,cfg_error,desc_valid;
  logic [15:0] cfg_id,desc_id;
  logic [PARA_ADDR_WD-1:0] by,bc,br;
  logic [31:0] sy,sc,sr;
  logic req_valid,req_ready,rsp_valid,rsp_ready,rsp_error;
  logic [15:0] req_id,req_y,req_mask;
  logic [1:0] req_comp;
  logic [255:0] req_x;
  logic [159:0] rsp_data;
  logic arvalid,arready,rvalid,rready,rlast,arlock;
  logic [PARA_ADDR_WD-1:0] araddr;
  logic [PARA_ID_WD-1:0] arid,rid;
  logic [7:0] arlen;
  logic [2:0] arsize,arprot;
  logic [1:0] arburst,rresp;
  logic [3:0] arcache,arqos;
  logic [PARA_DATA_WD-1:0] rdata;
  logic flush_req,flush_done,idle,busy,error,fatal_error;
  logic [3:0] error_code;

  INTER_AXI_READ_MASTER #(.PARA_ADDR_WD(PARA_ADDR_WD),.PARA_DATA_WD(PARA_DATA_WD),.PARA_ID_WD(PARA_ID_WD)) U_DUT (
    .I_CLK(clk),.I_RESETN(resetn),.I_CFG_ALLOW(cfg_allow),.I_REQ_ALLOW(req_allow),
    .I_CFG_VALID(cfg_valid),.O_CFG_READY(cfg_ready),.I_CFG_PIC_ID(cfg_id),
    .I_CFG_BASE_Y(by),.I_CFG_BASE_CB(bc),.I_CFG_BASE_CR(br),.I_CFG_STRIDE_Y(sy),.I_CFG_STRIDE_CB(sc),.I_CFG_STRIDE_CR(sr),
    .O_CFG_DONE_VALID(cfg_done),.I_CFG_DONE_READY(cfg_done_ready),.O_CFG_DONE_ERROR(cfg_error),.O_CFG_ACTIVE_VALID(desc_valid),.O_CFG_ACTIVE_PIC_ID(desc_id),
    .I_REF_REQ_VALID(req_valid),.O_REF_REQ_READY(req_ready),.I_REF_PIC_ID(req_id),.I_REF_COMP_ID(req_comp),
    .I_REF_X(req_x),.I_REF_Y(req_y),.I_REF_MASK(req_mask),
    .O_REF_RSP_VALID(rsp_valid),.I_REF_RSP_READY(rsp_ready),.O_REF_RSP_DATA(rsp_data),.O_REF_RSP_ERROR(rsp_error),
    .O_AXI_ARVALID(arvalid),.I_AXI_ARREADY(arready),.O_AXI_ARADDR(araddr),.O_AXI_ARID(arid),.O_AXI_ARLEN(arlen),
    .O_AXI_ARSIZE(arsize),.O_AXI_ARBURST(arburst),.O_AXI_ARLOCK(arlock),.O_AXI_ARCACHE(arcache),.O_AXI_ARPROT(arprot),.O_AXI_ARQOS(arqos),
    .I_AXI_RVALID(rvalid),.O_AXI_RREADY(rready),.I_AXI_RDATA(rdata),.I_AXI_RID(rid),.I_AXI_RRESP(rresp),.I_AXI_RLAST(rlast),
    .I_FLUSH_REQ(flush_req),.O_FLUSH_DONE(flush_done),.O_IDLE(idle),.O_BUSY(busy),.O_ERROR(error),.O_FATAL(fatal_error),.O_ERROR_CODE(error_code)
  );
  logic cfg_fire,done_fire,req_fire,rsp_fire,ar_fire,r_fire;
  logic s_active,force_ar_stall,force_r_stall,flushing,live;
  logic [PARA_ADDR_WD-1:0] s_addr, e_addr[0:1];
  int s_left,s_delay,e_len[0:1],e_nb,e_beats,ar_seen,r_seen;
  int fault_mode,fault_at;
  logic [159:0] expected_data;
  logic [PARA_ADDR_WD-1:0] g_base[0:2];
  logic [31:0] g_stride[0:2];
  logic [15:0] g_id;
  logic ar_held,rsp_held,r_held;
  localparam int AR_PAYLOAD_WD = PARA_ADDR_WD+PARA_ID_WD+8+3+2+1+4+3+4;
  logic [AR_PAYLOAD_WD-1:0] held_ar;
  logic [160:0] held_rsp;
  logic [PARA_DATA_WD+PARA_ID_WD+2:0] held_r;
  int cycles=0,configs=0,bad_configs=0,good=0,local_errors=0,axi_errors=0,fatals=0;
  int flushes=0,hard_aborts=0,good_bursts=0,good_beats=0,good_lanes=0,good_dups=0,good_splits=0;
  int one=0,two=0,three=0,ar_stalls=0,r_gaps=0,rsp_stalls=0,all_ar=0,all_r=0,all_rsp=0;

  function automatic logic [255:0] make_x(input int start_x,n,width);
    int v;
    make_x='1;
    for(int i=0;i<n;i++) begin
      v=start_x+i;
      if(v<0) v=0;
      if(v>=width) v=width-1;
      make_x[16*i+:16]=16'(v);
    end
  endfunction
  function automatic logic [15:0] prefix(input int n);
    prefix=16'((32'd1<<n)-1);
  endfunction
  // Sparse byte-addressed test memory; high six bits deliberately nonzero.
  // A different pixel address usually gives a different value; AR is also
  // checked exactly, so even value aliases cannot hide a bad address.
  function automatic logic [15:0] mem_word(input longint unsigned a);
    longint unsigned h;
    h=a>>1;
    mem_word={6'h2d,10'(h ^ (h>>9) ^ (h>>19) ^ (h>>33) ^ 64'h175)};
  endfunction
  function automatic logic [PARA_DATA_WD-1:0] mem_beat(input logic [PARA_ADDR_WD-1:0] a);
    for(int j=0;j<B/2;j++) mem_beat[16*j+:16]=mem_word(64'(a)+64'(2*j));
  endfunction

  // All handshakes and payloads sampled before NBA. Drive after #1.
  task automatic tick;
    logic [PARA_ADDR_WD-1:0] fired_addr;
    logic [7:0] fired_len;
    @(posedge clk);
    cfg_fire=resetn&&cfg_valid&&cfg_ready;done_fire=resetn&&cfg_done&&cfg_done_ready;
    req_fire=resetn&&req_valid&&req_ready;rsp_fire=resetn&&rsp_valid&&rsp_ready;
    ar_fire=resetn&&arvalid&&arready;r_fire=resetn&&rvalid&&rready;
    fired_addr=araddr;fired_len=arlen;
    if(resetn) begin
      if(ar_held && (!arvalid || held_ar!=={araddr,arid,arlen,arsize,arburst,arlock,arcache,arprot,arqos}))
        $fatal(1,"AR payload changed while stalled cycle=%0d",cycles);
      if(rsp_held && !flushing && (!rsp_valid || held_rsp!=={rsp_error,rsp_data}))
        $fatal(1,"Logical response changed while stalled");
      if(r_held && held_r!=={rdata,rid,rresp,rlast}) $fatal(1,"Slave changed held R payload");
      if(r_held && !rvalid) $fatal(1,"Slave withdrew RVALID");
      if(live && !flushing && (cfg_ready||req_ready)) $fatal(1,"Admission while live");
      if(flushing && (cfg_ready||req_ready||rsp_valid||cfg_done)) $fatal(1,"Logical interface active during flush");
      if(req_fire && cfg_fire) $fatal(1,"Simultaneous configuration and request");
      if(arvalid && (arid!='0 || arsize!=3'($clog2(B)) || arburst!=2'b01 || arlock || arcache!=4'b0010 || arprot!=0 || arqos!=0))
        $fatal(1,"Invalid AXI attributes");
      if(ar_fire) begin
        if(s_active || ar_seen>=e_nb) $fatal(1,"Unexpected or overlapping AR");
        if(araddr!==e_addr[ar_seen] || int'(arlen)+1!=e_len[ar_seen])
          $fatal(1,"AR mismatch cycle=%0d addr=%h expected=%h len=%0d expected=%0d",cycles,araddr,e_addr[ar_seen],arlen,e_len[ar_seen]-1);
        if((64'(araddr)%B)!=0 || (int'(araddr[11:0])+(int'(arlen)+1)*B)>4096)
          $fatal(1,"Unaligned or crossing AR");
      end
      if(r_fire && !s_active) $fatal(1,"Unexpected accepted R");
      if(rsp_fire && (!live || flushing)) $fatal(1,"Unexpected logical response");
      ar_held=arvalid&&!arready;held_ar={araddr,arid,arlen,arsize,arburst,arlock,arcache,arprot,arqos};
      rsp_held=rsp_valid&&!rsp_ready&&!flushing;held_rsp={rsp_error,rsp_data};
      r_held=rvalid&&!rready;held_r={rdata,rid,rresp,rlast};
      if(ar_held) ar_stalls++;
      if(rready&&!rvalid) r_gaps++;
      if(rsp_held) rsp_stalls++;
    end
    #1; cycles++;
    if(cycles>1000000) $fatal(1,"Global watchdog");
    if(!resetn) begin
      s_active=0;s_addr='0;s_left=0;s_delay=0;arready=0;rvalid=0;rdata='0;rid='0;rresp=0;rlast=0;
      ar_held=0;rsp_held=0;r_held=0;live=0;ar_seen=0;r_seen=0;
    end else begin
      if(req_fire) live=1;
      if(rsp_fire) begin live=0;all_rsp++;end
      if(ar_fire) begin
        s_active=1;s_addr=fired_addr;s_left=int'(fired_len)+1;ar_seen++;all_ar++;
        s_delay=(all_ar%29==0)?37:(all_ar%5);
      end
      if(r_fire) begin
        r_seen++;all_r++;rvalid=0;
        s_left--;s_addr=s_addr+PARA_ADDR_WD'(B);
        if(s_left==0) s_active=0;
        s_delay=(all_r%4);
      end
      if(!rvalid && s_active && !force_r_stall) begin
        if(s_delay>0) s_delay--;
        else begin
          rvalid=1;rdata=mem_beat(s_addr);rid='0;rresp=0;rlast=(s_left==1);
          if(r_seen==fault_at) begin
            case(fault_mode)
              5:rresp=2'b10;
              6:rresp=2'b11;
              7:rresp=2'b01;
              8:rid=PARA_ID_WD'(1);
              9:rlast=1'b1; // early LAST, use a multi-beat burst
              19:rlast=1'b0; // missing LAST, inject at final beat
              default: begin end
            endcase
          end
        end
      end
      arready=!s_active&&!force_ar_stall&&(cycles%97>=13)&&(cycles%5!=0);
    end
  endtask

  task automatic hard_reset;
    resetn=0;cfg_valid=0;cfg_done_ready=0;req_valid=0;rsp_ready=0;flush_req=0;flushing=0;
    cfg_allow=1;req_allow=1;force_ar_stall=0;force_r_stall=0;fault_mode=0;fault_at=-1;
    repeat(3) tick();resetn=1;tick();
    if(!idle||busy||desc_valid||rsp_valid||arvalid||rready||error||fatal_error||flush_done)
      $fatal(1,"Hard reset state");
  endtask

  task automatic configure(input logic [15:0] id,
    input logic [PARA_ADDR_WD-1:0] b0,b1,b2,
    input logic [31:0] s0,s1,s2,input bit bad);
    cfg_id=id;by=b0;bc=b1;br=b2;sy=s0;sc=s1;sr=s2;cfg_valid=1;
    // Eligible configuration wins over a competing logical request.
    req_valid=1;tick();
    if(!cfg_fire||req_fire||desc_valid||cfg_done||req_ready) $fatal(1,"Config admission");
    cfg_valid=0;req_valid=0;cfg_id=~id;by=~b0;bc=~b1;br=~b2;sy=~s0;sc=~s1;sr=~s2;
    repeat(3) begin tick();if(cfg_done||desc_valid||req_ready) $fatal(1,"Early config result");end
    tick();
    repeat(4) begin
      if(!cfg_done || cfg_error!==bad || desc_valid!==!bad || cfg_ready || req_ready || idle || desc_id!==id)
        $fatal(1,"Config result id=%0d",id);
      tick();
    end
    cfg_done_ready=1;tick();cfg_done_ready=0;
    if(!done_fire||cfg_done||!idle) $fatal(1,"Config retirement");
    g_base[0]=b0;g_base[1]=b1;g_base[2]=b2;g_stride[0]=s0;g_stride[1]=s1;g_stride[2]=s2;g_id=id;
    configs++;if(bad) bad_configs++;
  endtask
  task automatic standard_config(input logic [15:0] id);
    configure(id,'0,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,0);
  endtask

  task automatic launch(input logic [15:0] id,input int c,y,
    input logic [15:0] mask,input logic [255:0] xs,input int local_code);
    longint unsigned a,aligned,prev,first;
    int j;
    logic [15:0] word_value;
    expected_data='0;e_addr[0]='0;e_addr[1]='0;e_len[0]=0;e_len[1]=0;e_nb=0;e_beats=0;
    prev=0;first=0;ar_seen=0;r_seen=0;
    if(local_code==0) begin
      // Enumerate actual sample addresses, then distinct aligned beats.
      // The expected pixel is addressed directly, not via DUT lane indices.
      for(int i=0;i<16;i++) if(mask[i]) begin
        a=64'(g_base[c])+64'(g_stride[c])*64'(y)+2*64'(xs[16*i+:16]);
        word_value=mem_word(a);expected_data[10*i+:10]=word_value[9:0];
        aligned=(a/B)*B;
        if(e_beats==0) first=aligned;
        j=(aligned/4096==first/4096)?0:1;
        if(e_beats==0||aligned!=prev) begin
          if(e_len[j]==0) begin e_addr[j]=PARA_ADDR_WD'(aligned);e_nb++;end
          e_len[j]++;e_beats++;prev=aligned;
        end
      end
    end
    req_id=id;req_comp=2'(c);req_y=16'(y);req_mask=mask;req_x=xs;req_valid=1;
    req_allow=0;tick();if(req_fire) $fatal(1,"Request admission gate");
    req_allow=1;tick();if(!req_fire||rsp_valid||arvalid||!busy) $fatal(1,"Request handshake");
    req_valid=0;req_id=~id;req_comp=~2'(c);req_y=~16'(y);req_mask=~mask;req_x=~xs;
  endtask

  task automatic finish_response(input int code,exp_ar,exp_r,stall);
    int limit;
    limit=cycles+1000;
    while(!rsp_valid) begin tick();if(cycles>limit||fatal_error) $fatal(1,"Response timeout code=%0d",code);end
    for(int j=0;j<=stall;j++) begin
      if(!rsp_valid || rsp_error!==(code!=0) || rsp_data!==((code==0)?expected_data:160'b0) || error!==(code!=0) || error_code!==4'(code) || fatal_error)
        $fatal(1,"Response mismatch code=%0d/%0d data=%h expected=%h",error_code,code,rsp_data,expected_data);
      if(ar_seen!=exp_ar||r_seen!=exp_r||s_active||arvalid||rready||req_ready||cfg_ready||idle)
        $fatal(1,"Response/transaction barrier ar=%0d/%0d r=%0d/%0d",ar_seen,exp_ar,r_seen,exp_r);
      if(j<stall) tick();
    end
    rsp_ready=1;tick();rsp_ready=0;
    if(!rsp_fire||rsp_valid) $fatal(1,"Response retirement");
    if(code==0) begin if(!idle||error||busy) $fatal(1,"Success idle");end
    else begin
      repeat(4) begin
        if(!error||error_code!==4'(code)||idle||!busy||req_ready||cfg_ready||arvalid||rready||rsp_valid||fatal_error)
          $fatal(1,"Nonfatal error not sticky");
        tick();
      end
    end
  endtask
  task automatic positive(input int c,y,n,start_x,stall);
    logic [255:0] xs;
    xs=make_x(start_x,n,c==0?1920:960);
    fault_mode=0;fault_at=-1;
    launch(g_id,c,y,prefix(n),xs,0);
    finish_response(0,e_nb,e_beats,stall);
    good++;good_bursts+=e_nb;good_beats+=e_beats;good_lanes+=n;
    if(e_nb==2) good_splits++;
    case(e_beats) 1:one++;2:two++;3:three++;default:$fatal(1,"Invalid expected beats");endcase
    for(int i=1;i<n;i++) if(xs[16*i+:16]==xs[16*(i-1)+:16]) good_dups++;
  endtask

  // Soft flush cancellation: parent engine is assumed reset/quiescent.
  // Assert before waiting, then release only after DONE. No stale logical RSP.
  task automatic start_flush;
    flushing=1;flush_req=1;rsp_ready=0;
  endtask
  task automatic finish_flush(input int exp_ar,exp_r,input bit pulse);
    int limit;
    limit=cycles+1000;
    while(!flush_done) begin tick();if(cycles>limit||fatal_error) $fatal(1,"Flush timeout");end
    if(s_active||rvalid||arvalid||rready||rsp_valid||desc_valid||cfg_done||error||fatal_error||ar_seen!=exp_ar||r_seen!=exp_r)
      $fatal(1,"Flush incomplete ar=%0d/%0d r=%0d/%0d",ar_seen,exp_ar,r_seen,exp_r);
    if(!pulse) begin
      repeat(2) begin tick();if(!flush_done||req_ready||cfg_ready) $fatal(1,"Flush DONE hold");end
      flush_req=0;
    end
    tick();flushing=0;live=0;
    if(!idle||busy||flush_done||desc_valid||rsp_valid||error) $fatal(1,"Flush release");
    flushes++;fault_mode=0;fault_at=-1;
  endtask
  task automatic recover;
    standard_config(16'(100+flushes+fatals+hard_aborts));
    positive(0,1,16,127,5); // cross 4KiB, new context
  endtask
  task automatic bad_request(input logic [15:0] id,input int c,y,
    input logic [15:0] mask,input logic [255:0] xs,input int code);
    fault_mode=0;fault_at=-1;
    launch(id,c,y,mask,xs,code);finish_response(code,0,0,5);local_errors++;
    start_flush();finish_flush(0,0,0);recover();
  endtask
  task automatic response_fault(input int code,mode,at_beat,start_x,y);
    int ea,er;
    fault_mode=mode;fault_at=at_beat;
    launch(g_id,0,y,16'hffff,make_x(start_x,16,1920),0);
    ea=(at_beat<e_len[0])?1:2;er=(ea==1)?e_len[0]:e_beats;
    finish_response(code,ea,er,7);axi_errors++;
    start_flush();finish_flush(ea,er,0);recover();
  endtask
  task automatic wait_fatal(input int code);
    int limit;
    limit=cycles+1000;
    while(!fatal_error) begin tick();if(cycles>limit) $fatal(1,"Fatal timeout");end
    if(!error||error_code!==4'(code)||req_ready||cfg_ready||idle||rsp_valid)
      $fatal(1,"Fatal status mismatch code=%0d/%0d",error_code,code);
    fatals++;
  endtask
  task automatic fatal_flush_block;
    start_flush();repeat(5) begin tick();if(flush_done||!fatal_error||req_ready||cfg_ready) $fatal(1,"Fatal incorrectly flushed");end
    hard_reset();recover();
  endtask

  initial begin
    resetn=0;cfg_allow=1;req_allow=1;cfg_valid=0;cfg_done_ready=0;cfg_id=0;by=0;bc=0;br=0;sy=0;sc=0;sr=0;
    req_valid=0;req_id=0;req_comp=0;req_y=0;req_mask=0;req_x=0;rsp_ready=0;flush_req=0;flushing=0;
    fault_mode=0;fault_at=-1;force_ar_stall=0;force_r_stall=0;live=0;ar_held=0;rsp_held=0;r_held=0;
    e_nb=0;e_beats=0;e_len[0]=0;e_len[1]=0;e_addr[0]=0;e_addr[1]=0;
    hard_reset();
    // Missing descriptor and invalid descriptor/coordinates/mask.
    bad_request(31,0,0,1,make_x(0,1,1920),1);
    configure(31,1,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,1);
    bad_request(31,0,0,1,make_x(0,1,1920),1);
    bad_request(g_id+16'd1,0,0,1,make_x(0,1,1920),1);
    bad_request(g_id,3,0,1,make_x(0,1,1920),2);
    bad_request(g_id,0,1080,1,make_x(0,1,1920),2);
    bad_request(g_id,0,0,0,0,3);
    bad_request(g_id,0,0,5,make_x(0,3,1920),3);
    bad_request(g_id,1,0,16'h1ff,make_x(0,9,960),3);
    bad_request(g_id,0,0,3,256'h00020000,3);
    $display("LOCAL_ERRORS_PASS count=%0d",local_errors);

    // Same exhaustive alignment neighborhood and padding sweep as F2.
    standard_config(31);
    for(int x=64;x<192;x++) for(int n=1;n<=16;n++) positive(0,1,n,x,(x+n)%4);
    for(int c=0;c<3;c++) for(int n=1;n<=(c==0?16:8);n++) for(int k=0;k<n;k++) begin
      positive(c,0,n,-k,k%3);
      positive(c,c==0?1079:539,n,(c==0?1919:959)-k,k%3);
    end
    configure(47,PARA_ADDR_WD'(32'h200000),0,HIGH_BASE,4096,2048,2048,0);
    positive(0,1079,16,1904,7);positive(1,539,8,952,7);positive(2,539,8,952,7);
    // Disallowed config must not obstruct an admitted logical read.
    cfg_allow=0;cfg_valid=1;cfg_id=55;positive(0,1,8,13,3);cfg_valid=0;cfg_allow=1;
    $display("ALIGNMENT_PADDING_PASS good=%0d",good);

    // RRESP errors: first/middle/last, split first/second; current burst drains.
    standard_config(60);
    response_fault(5,5,0,B/2-1,0);
    response_fault(6,6,1,B/2-1,0);
    response_fault(7,7,0,127,1);
    response_fault(5,5,1,127,1);
    $display("AXI_RESPONSE_ERRORS_PASS count=%0d",axi_errors);

    // Flush before plan can produce AR; pulse form must be retained.
    launch(g_id,0,1,16'hffff,make_x(127,16,1920),0);
    start_flush();tick();flush_req=0;finish_flush(0,0,1);recover();
    // Flush with ARVALID stalled: must preserve address, then drain burst 0 only.
    force_ar_stall=1;arready=0;
    launch(g_id,0,1,16'hffff,make_x(127,16,1920),0);
    while(!arvalid) tick();
    start_flush();repeat(8) begin tick();if(!arvalid||flush_done||ar_seen!=0) $fatal(1,"AR cancelled during flush");end
    force_ar_stall=0;finish_flush(1,e_len[0],0);recover();
    // Flush with accepted AR and pending R (no response launched yet).
    force_r_stall=1;
    launch(g_id,0,1,16'hffff,make_x(127,16,1920),0);
    while(ar_seen==0) tick();
    start_flush();repeat(6) begin tick();if(flush_done||!rready) $fatal(1,"Premature outstanding flush");end
    force_r_stall=0;finish_flush(1,e_len[0],0);recover();
    // Flush after first beat of a multi-beat burst, not at RLAST.
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    while(r_seen==0) tick();
    start_flush();finish_flush(1,e_len[0],0);recover();
    // Flush a stalled completed logical response; no old response may escape.
    launch(g_id,0,1,16'hffff,make_x(127,16,1920),0);
    while(!rsp_valid) tick();repeat(5) tick();
    start_flush();finish_flush(e_nb,e_beats,0);recover();
    // Flush a held configuration result (before DONE handshake).
    cfg_id=77;by=0;bc=PARA_ADDR_WD'(32'h3f5000);br=PARA_ADDR_WD'(32'h4f3000);sy=3840;sc=1920;sr=1920;cfg_valid=1;
    tick();if(!cfg_fire) $fatal(1,"Config flush admission");cfg_valid=0;
    while(!cfg_done) tick();ar_seen=0;r_seen=0;
    start_flush();finish_flush(0,0,0);recover();
    $display("SOFT_FLUSH_PASS total=%0d (includes nonfatal error recovery)",flushes);

    // Protocol violations: no soft flush success, coordinated hard reset.
    fault_mode=8;fault_at=0;
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    wait_fatal(8);fatal_flush_block();
    fault_mode=9;fault_at=0;
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    wait_fatal(9);fatal_flush_block();
    fault_mode=19;fault_at=0;
    launch(g_id,0,0,1,make_x(0,1,1920),0);
    wait_fatal(9);fatal_flush_block();
    // Unsolicited R at idle.
    rvalid=1;rdata='0;rid='0;rresp=0;rlast=1;wait_fatal(10);fatal_flush_block();
    // Unsolicited R while AR stalled: preserve AR until it is accepted.
    force_ar_stall=1;arready=0;
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    while(!arvalid) tick();rvalid=1;rdata='0;rid='0;rresp=0;rlast=1;
    wait_fatal(10);repeat(5) begin tick();if(!arvalid) $fatal(1,"Fatal withdrew stalled AR");end
    force_ar_stall=0;while(ar_seen==0) tick();if(arvalid||rready) $fatal(1,"Fatal AR retirement");
    fatal_flush_block();
    $display("AXI_FATAL_PASS count=%0d",fatals);

    // Coordinated hard reset during accepted outstanding read; slave resets too.
    force_r_stall=1;
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    while(ar_seen==0) tick();if(!s_active||!rready) $fatal(1,"Hard abort target");
    hard_aborts++;hard_reset();recover();
    // Hard reset while ARVALID is stalled (no accepted burst).
    force_ar_stall=1;arready=0;
    launch(g_id,0,0,16'hffff,make_x(B/2-1,16,1920),0);
    while(!arvalid) tick();hard_aborts++;hard_reset();recover();

    if(local_errors!=9||axi_errors!=4||fatals!=5||flushes!=19||hard_aborts!=2||good!=2494||configs!=30||bad_configs!=1||
       ar_stalls==0||r_gaps==0||rsp_stalls==0||good_splits==0||good_dups==0||one==0||two==0||((B==16)!=(three!=0)))
      $fatal(1,"Coverage counts good=%0d local=%0d axi=%0d fatal=%0d flush=%0d hard=%0d bad_cfg=%0d",good,local_errors,axi_errors,fatals,flushes,hard_aborts,bad_configs);
    if(PARA_DATA_WD==128 && (good_bursts!=2640 ||
       good_beats!=4540 ||
       one!=922 ||
       two!=1098 ||
       three!=474 ||
       good_splits!=146 ||
       good_lanes!=21672 ||
       good_dups!=1696 ||
       all_ar!=2655 ||
       all_r!=4561 ||
       all_rsp!=2507))
      $fatal(1,"Exact oracle counters mismatch data=%0d AR/R/RSP=%0d/%0d/%0d",PARA_DATA_WD,all_ar,all_r,all_rsp);
    if(PARA_DATA_WD==256 && (good_bursts!=2640 ||
       good_beats!=3481 ||
       one!=1507 ||
       two!=987 ||
       three!=0 ||
       good_splits!=146 ||
       good_lanes!=21672 ||
       good_dups!=1696 ||
       all_ar!=2655 ||
       all_r!=3497 ||
       all_rsp!=2507))
      $fatal(1,"Exact oracle counters mismatch data=%0d AR/R/RSP=%0d/%0d/%0d",PARA_DATA_WD,all_ar,all_r,all_rsp);
    if(PARA_DATA_WD==512 && (good_bursts!=2640 ||
       good_beats!=3000 ||
       one!=1988 ||
       two!=506 ||
       three!=0 ||
       good_splits!=146 ||
       good_lanes!=21672 ||
       good_dups!=1696 ||
       all_ar!=2655 ||
       all_r!=3016 ||
       all_rsp!=2507))
      $fatal(1,"Exact oracle counters mismatch data=%0d AR/R/RSP=%0d/%0d/%0d",PARA_DATA_WD,all_ar,all_r,all_rsp);
    $display("COUNTS addr=%0d data=%0d good=%0d local_errors=%0d axi_errors=%0d fatals=%0d flushes=%0d hard_aborts=%0d configs=%0d bad_configs=%0d",PARA_ADDR_WD,PARA_DATA_WD,good,local_errors,axi_errors,fatals,flushes,hard_aborts,configs,bad_configs);
    $display("GOOD bursts=%0d beats=%0d beats1/2/3=%0d/%0d/%0d splits=%0d lanes=%0d duplicates=%0d",good_bursts,good_beats,one,two,three,good_splits,good_lanes,good_dups);
    $display("PROTOCOL all_AR=%0d all_R=%0d all_RSP=%0d AR_stalls=%0d R_gaps=%0d RSP_stalls=%0d cycles=%0d",all_ar,all_r,all_rsp,ar_stalls,r_gaps,rsp_stalls,cycles);
    $display("AMVP_RTL15F3_AXI_READ_MASTER_PASS");$finish;
  end
endmodule
