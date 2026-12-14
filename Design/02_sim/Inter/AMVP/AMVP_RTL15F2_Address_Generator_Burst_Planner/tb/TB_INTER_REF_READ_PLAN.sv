`timescale 1ns/1ps
// Self-contained regression: no vector files, no hierarchical references.
module TB_INTER_REF_READ_PLAN #(
  parameter int PARA_ADDR_WD=32,
  parameter int PARA_DATA_WD=256
)();
  localparam int B=PARA_DATA_WD/8;
  localparam logic [PARA_ADDR_WD-1:0] HIGH_BASE = {PARA_ADDR_WD{1'b1}} - PARA_ADDR_WD'(2048*540-1);
  logic clk=0;
  always #5 clk=~clk;
  logic resetn,invalidate,cfg_allow,req_allow;
  logic cfg_valid,cfg_ready,cfg_done,cfg_done_ready,cfg_error,desc_valid,idle;
  logic [15:0] cfg_id,desc_id,req_id,req_y,req_mask,plan_mask;
  logic [PARA_ADDR_WD-1:0] by,bc,br,a0,a1;
  logic [31:0] sy,sc,sr;
  logic req_valid,req_ready,plan_valid,plan_ready,plan_error;
  logic [1:0] req_comp,bursts,beats;
  logic [255:0] req_x;
  logic [3:0] plan_code;
  logic [7:0] len0,len1;
  logic [2:0] size;
  logic [95:0] lane_index;
  logic cfg_fire,done_fire,req_fire,plan_fire;
  integer cycles=0,configs=0,bad_configs=0,requests=0,good=0,errors=0;
  integer one=0,two=0,three=0,splits=0,duplicate=0,lanes=0,cancels=0;
  logic [PARA_ADDR_WD-1:0] g_base[0:2];
  logic [31:0] g_stride[0:2];

  INTER_REF_READ_PLAN #(.PARA_ADDR_WD(PARA_ADDR_WD),.PARA_DATA_WD(PARA_DATA_WD)) U_DUT (
    .I_CLK(clk),.I_RESETN(resetn),.I_INVALIDATE(invalidate),.I_CFG_ALLOW(cfg_allow),.I_REQ_ALLOW(req_allow),
    .I_CFG_VALID(cfg_valid),.O_CFG_READY(cfg_ready),.I_CFG_PIC_ID(cfg_id),
    .I_CFG_BASE_Y(by),.I_CFG_BASE_CB(bc),.I_CFG_BASE_CR(br),.I_CFG_STRIDE_Y(sy),.I_CFG_STRIDE_CB(sc),.I_CFG_STRIDE_CR(sr),
    .O_CFG_DONE_VALID(cfg_done),.I_CFG_DONE_READY(cfg_done_ready),.O_CFG_DONE_ERROR(cfg_error),
    .O_CFG_ACTIVE_VALID(desc_valid),.O_CFG_ACTIVE_PIC_ID(desc_id),
    .I_REF_REQ_VALID(req_valid),.O_REF_REQ_READY(req_ready),.I_REF_PIC_ID(req_id),.I_REF_COMP_ID(req_comp),
    .I_REF_X(req_x),.I_REF_Y(req_y),.I_REF_MASK(req_mask),
    .O_PLAN_VALID(plan_valid),.I_PLAN_READY(plan_ready),.O_PLAN_ERROR(plan_error),.O_PLAN_ERROR_CODE(plan_code),
    .O_PLAN_BURST_COUNT(bursts),.O_PLAN_TOTAL_BEATS(beats),.O_PLAN_ARADDR0(a0),.O_PLAN_ARADDR1(a1),
    .O_PLAN_ARLEN0(len0),.O_PLAN_ARLEN1(len1),.O_PLAN_ARSIZE(size),.O_PLAN_LANE_INDEX(lane_index),.O_PLAN_MASK(plan_mask),.O_IDLE(idle)
  );
  function automatic logic [255:0] make_x(input int start_x,n,width);
    int v;
    make_x='1; // unused lanes intentionally poisoned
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
  task automatic tick;
    @(posedge clk);
    cfg_fire=cfg_valid&&cfg_ready;done_fire=cfg_done&&cfg_done_ready;
    req_fire=req_valid&&req_ready;plan_fire=plan_valid&&plan_ready;
    #1;cycles++;
    if(cycles>100000) $fatal(1,"Watchdog");
  endtask
  task automatic configure(input logic [15:0] id,
    input logic [PARA_ADDR_WD-1:0] b0,b1,b2,
    input logic [31:0] s0,s1,s2,input bit bad);
    cfg_id=id;by=b0;bc=b1;br=b2;sy=s0;sc=s1;sr=s2;cfg_valid=1;
    tick();if(!cfg_fire||desc_valid||cfg_done||req_ready) $fatal(1,"Config admission");
    cfg_valid=0;cfg_id=~id;by=~b0;bc=~b1;br=~b2;sy=~s0;sc=~s1;sr=~s2;
    repeat(3) begin tick();if(cfg_done||desc_valid||req_ready) $fatal(1,"Early config completion");end
    tick();
    repeat(4) begin
      if(!cfg_done || cfg_error!==bad || desc_valid!==!bad || cfg_ready || req_ready || idle || desc_id!==id)
        $fatal(1,"Config result id=%0d",id);
      tick();
    end
    cfg_done_ready=1;tick();cfg_done_ready=0;
    if(!done_fire||cfg_done||!idle) $fatal(1,"Config retirement");
    g_base[0]=b0;g_base[1]=b1;g_base[2]=b2;g_stride[0]=s0;g_stride[1]=s1;g_stride[2]=s2;
    configs++;if(bad) bad_configs++;
  endtask
  task automatic check_request(input logic [15:0] id,input int c,y,
    input logic [15:0] mask,input logic [255:0] xs,input int expected_error,stall);
    // Independent scoreboard: enumerate each active sample's byte address;
    // collect distinct bus beats and count first-page/second-page beats.
    longint unsigned addr,aligned,first_addr,prev_addr,second_addr;
    int count,first_count,second_count,nb;
    logic [95:0] idx;
    logic [15:0] m;
    logic [2:0] esize;
    logic [7:0] el0,el1;
    logic [PARA_ADDR_WD-1:0] ea0,ea1;
    first_addr=0;prev_addr=0;second_addr=0;count=0;first_count=0;second_count=0;
    idx=0;m=0;esize=0;el0=0;el1=0;ea0=0;ea1=0;nb=0;
    if(expected_error==0) begin
      for(int i=0;i<16;i++) if(mask[i]) begin
        addr=64'(g_base[c])+64'(g_stride[c])*64'(y)+2*64'(xs[16*i+:16]);
        aligned=(addr/B)*B;
        if(count==0) first_addr=aligned;
        if(count==0||aligned!=prev_addr) begin
          count++;prev_addr=aligned;
          if(aligned/4096==first_addr/4096) first_count++;
          else begin if(second_count==0) second_addr=aligned;second_count++;end
        end
        idx[6*i+:6]=6'((addr-first_addr)/2);
        lanes++;
        if(i>0) if(xs[16*i+:16]==xs[16*(i-1)+:16]) duplicate++;
      end
      nb=(second_count==0)?1:2;ea0=PARA_ADDR_WD'(first_addr);ea1=PARA_ADDR_WD'(second_addr);
      el0=8'(first_count-1);el1=(second_count==0)?0:8'(second_count-1);esize=3'($clog2(B));m=mask;
    end
    req_id=id;req_comp=2'(c);req_y=16'(y);req_mask=mask;req_x=xs;
    req_valid=1;req_allow=0;tick();if(req_fire) $fatal(1,"Request gate");
    req_allow=1;tick();if(!req_fire||plan_valid) $fatal(1,"Request admission");
    req_valid=0;req_id=~id;req_comp=~2'(c);req_y=~16'(y);req_mask=~mask;req_x=~xs;
    repeat(2) begin tick();if(plan_valid||req_ready||cfg_ready||idle) $fatal(1,"Plan too early");end
    tick();
    for(int j=0;j<=stall;j++) begin
      if(!plan_valid||plan_error!==(expected_error!=0)||plan_code!==4'(expected_error)||
         {bursts,beats,a0,a1,len0,len1,size,lane_index,plan_mask} !== {2'(nb),2'(count),ea0,ea1,el0,el1,esize,idx,m})
        $fatal(1,"PLAN mismatch req=%0d c=%0d y=%0d mask=%h code=%0d/%0d beats=%0d/%0d bursts=%0d/%0d a0=%h/%h a1=%h/%h len=%0d/%0d expected=%0d/%0d idx=%h/%h",requests,c,y,mask,plan_code,expected_error,beats,count,bursts,nb,a0,ea0,a1,ea1,len0,len1,el0,el1,lane_index,idx);
      if(req_ready||cfg_ready||idle) $fatal(1,"Admission while plan held");
      if(j<stall) tick();
    end
    plan_ready=1;tick();plan_ready=0;
    if(!plan_fire||plan_valid||!idle) $fatal(1,"Plan retirement");
    requests++;
    if(expected_error!=0) errors++;
    else begin
      good++;if(count==1) one++;else if(count==2) two++;else if(count==3) three++;
      else $fatal(1,"Impossible beat count");
      if(nb==2) splits++;
    end
  endtask
  initial begin
    resetn=0;invalidate=0;cfg_allow=1;req_allow=1;cfg_valid=0;cfg_done_ready=0;cfg_id=0;
    by=0;bc=0;br=0;sy=0;sc=0;sr=0;req_valid=0;req_id=0;req_comp=0;req_y=0;req_mask=0;req_x=0;plan_ready=0;
    repeat(3) tick();resetn=1;tick();
    if(!idle||desc_valid||plan_valid||cfg_done) $fatal(1,"Reset state");
    check_request(31,0,0,1,make_x(0,1,1920),1,2);
    configure(31,0,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,0);
    // Every halfword start in a 256-byte neighborhood of 4KiB, every length.
    // Row 1 starts at 0xF00, boundary at X=128.
    for(int x=64;x<192;x++) for(int n=1;n<=16;n++)
      check_request(31,0,1,prefix(n),make_x(x,n,1920),0,(x+n)%4);
    // All prefix lengths, repeated coordinates on both frame boundaries, all components.
    for(int c=0;c<3;c++) for(int n=1;n<=(c==0?16:8);n++) for(int k=0;k<n;k++) begin
      check_request(31,c,0,prefix(n),make_x(-k,n,c==0?1920:960),0,k%3);
      check_request(31,c,c==0?1079:539,prefix(n),make_x((c==0?1919:959)-k,n,c==0?1920:960),0,k%3);
    end
    check_request(32,0,0,1,make_x(0,1,1920),1,2);
    check_request(31,3,0,1,make_x(0,1,1920),2,2);
    check_request(31,0,1080,1,make_x(0,1,1920),2,2);
    check_request(31,1,0,16'h1ff,make_x(0,9,960),3,2);
    check_request(31,0,0,0,0,3,2);
    check_request(31,0,0,5,make_x(0,3,1920),3,2);
    check_request(31,0,0,3,256'h00020000,3,2);
    configure(32,1,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,1);
    check_request(32,0,0,1,make_x(0,1,1920),1,2);
    configure(33,0,PARA_ADDR_WD'(32'h1000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,1);
    configure(34,HIGH_BASE,0,PARA_ADDR_WD'(32'h200000),3840,1920,1920,1);
    // Legal relocated reference with padded stride; Cr plane ends exactly at 2**ADDR_WD.
    configure(47,PARA_ADDR_WD'(32'h200000),0,HIGH_BASE,4096,2048,2048,0);
    check_request(47,0,1079,16'hffff,make_x(1904,16,1920),0,7);
    check_request(47,1,539,16'hff,make_x(952,8,960),0,7);
    check_request(47,2,539,16'hff,make_x(952,8,960),0,7);
    // Held disallowed config must not obstruct an eligible read.
    cfg_allow=0;cfg_id=55;by=0;bc=PARA_ADDR_WD'(32'h3f5000);br=PARA_ADDR_WD'(32'h4f3000);
    sy=3840;sc=1920;sr=1920;cfg_valid=1;
    check_request(47,0,1,16'hff,make_x(13,8,1920),0,3);
    cfg_allow=1;
    configure(55,0,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,0);
    // Cancel a held plan before its consumer accepts it. No AXI issued in F2.
    req_id=55;req_comp=0;req_y=1;req_x=make_x(13,8,1920);req_mask=16'hff;req_valid=1;
    tick();if(!req_fire) $fatal(1,"Cancel admission");req_valid=0;
    repeat(3) tick();if(!plan_valid) $fatal(1,"Cancel target missing");
    invalidate=1;tick();invalidate=0;tick();cancels++;
    if(!idle||desc_valid||plan_valid) $fatal(1,"Cancel recovery");
    check_request(55,0,0,1,make_x(0,1,1920),1,3);
    configure(56,0,PARA_ADDR_WD'(32'h3f5000),PARA_ADDR_WD'(32'h4f3000),3840,1920,1920,0);
    check_request(56,0,1,16'hffff,make_x(127,16,1920),0,8);
    if(configs!=7||bad_configs!=3||requests!=2479||good!=2469||errors!=10||cancels!=1||splits==0||duplicate==0||one==0||two==0||((B==16)!=(three!=0)))
      $fatal(1,"Coverage counters cfg=%0d bad=%0d req=%0d good=%0d err=%0d 1/2/3=%0d/%0d/%0d split=%0d dup=%0d",configs,bad_configs,requests,good,errors,one,two,three,splits,duplicate);
    if(splits!=121||lanes!=21272||duplicate!=1696 ||
       (B==16 && (one!=922||two!=1098||three!=449)) ||
       (B==32 && (one!=1507||two!=962||three!=0)) ||
       (B==64 && (one!=1988||two!=481||three!=0)))
      $fatal(1,"Exact model coverage counters mismatch");
    $display("COUNTS addr=%0d data=%0d configs=%0d bad=%0d requests=%0d good=%0d errors=%0d",PARA_ADDR_WD,PARA_DATA_WD,configs,bad_configs,requests,good,errors);
    $display("PLAN beats1/2/3=%0d/%0d/%0d splits=%0d active_lanes=%0d duplicate_lanes=%0d cancels=%0d cycles=%0d",one,two,three,splits,lanes,duplicate,cancels,cycles);
    $display("AMVP_RTL15F2_READ_PLAN_PASS");$finish;
  end
endmodule
