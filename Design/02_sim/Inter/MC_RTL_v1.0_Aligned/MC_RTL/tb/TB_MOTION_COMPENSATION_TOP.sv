//------------------------------------------------------------------------------
// Description: Exercises the complete MC top with a stalled reference source,
// independent pixel vectors, repeated reads, and explicit prediction release.
//------------------------------------------------------------------------------
`timescale 1ns/1ps
module TB_MOTION_COMPENSATION_TOP;
  logic clk = 1'b0;
  logic resetn = 1'b0;
  logic req_valid,req_ready,done_valid,done_ready,release_req,release_ready,busy;
  logic [15:0] job_id,done_id,cu_x,cu_y,frame_w,frame_h,ref_id;
  logic [5:0] cu_w,cu_h;
  logic signed [15:0] mv_x,mv_y;
  logic fetch_valid,fetch_ready,rsp_valid,rsp_ready;
  logic [1:0] fetch_comp;
  logic [15:0] fetch_ref,fetch_y,fetch_mask;
  logic [255:0] fetch_x;
  logic [159:0] rsp_data;
  logic cmd_valid,cmd_ready,pred_valid,pred_ready,pred_last;
  logic [1:0] cmd_comp,pred_comp;
  logic [79:0] pred_data;
  logic [4:0] pred_x,pred_y;
  logic [7:0] pred_mask;
  logic [9:0] expected [0:1535];
  int total_pixels,total_jobs,cycle_count;

  always #5 clk=~clk;
  MOTION_COMPENSATION_TOP u_dut (
    .I_CLK(clk),.I_RESETN(resetn),.I_MC_REQ_VALID(req_valid),.O_MC_REQ_READY(req_ready),
    .I_MC_JOB_ID(job_id),.I_CU_X(cu_x),.I_CU_Y(cu_y),.I_CU_W(cu_w),.I_CU_H(cu_h),
    .I_FRAME_WIDTH(frame_w),.I_FRAME_HEIGHT(frame_h),.I_MV_X_Q4(mv_x),.I_MV_Y_Q4(mv_y),.I_REF_PIC_ID(ref_id),
    .O_MC_PRED_DONE_VALID(done_valid),.I_MC_PRED_DONE_READY(done_ready),.O_MC_JOB_ID(done_id),
    .I_MC_PRED_RELEASE(release_req),.O_MC_PRED_RELEASE_READY(release_ready),.O_MC_BUSY(busy),
    .O_FETCH_VALID(fetch_valid),.I_FETCH_READY(fetch_ready),.O_FETCH_COMP_ID(fetch_comp),
    .O_FETCH_REF_PIC_ID(fetch_ref),.O_FETCH_X(fetch_x),.O_FETCH_Y(fetch_y),.O_FETCH_MASK(fetch_mask),
    .I_FETCH_RSP_VALID(rsp_valid),.O_FETCH_RSP_READY(rsp_ready),.I_FETCH_RSP_DATA(rsp_data),
    .I_PRED_CMD_VALID(cmd_valid),.O_PRED_CMD_READY(cmd_ready),.I_PRED_CMD_COMP(cmd_comp),
    .O_PRED_VALID(pred_valid),.I_PRED_READY(pred_ready),.O_PRED_DATA(pred_data),.O_PRED_COMP(pred_comp),
    .O_PRED_X(pred_x),.O_PRED_Y(pred_y),.O_PRED_MASK(pred_mask),.O_PRED_LAST(pred_last));

  function automatic logic [9:0] pixel(input int x,y,c,r);
    return 10'((37*x+53*y+113*c+17*r+((x*y)^((x+7)<<3))) & 1023);
  endfunction

  // The source accepts one coordinate vector and returns one ordered response.
  // Sample handshake at the edge; update the testbench only after #1.
  initial begin : REF_SOURCE
    bit pending,got_req,got_rsp,first_fetch,new_job;
    int delay_left,t;
    logic [159:0] captured;
    fetch_ready=0; rsp_valid=0; rsp_data='0;
    pending=0; delay_left=0; t=0; first_fetch=1;
    forever begin
      @(posedge clk);
      got_req=fetch_valid && fetch_ready;
      got_rsp=rsp_valid && rsp_ready;
      new_job=req_valid && req_ready;
      if (got_req) begin
        if (first_fetch && fetch_comp!==2'd1) $fatal(1,"Initial loader priority is not Cb");
        captured='0;
        for (int i=0;i<16;i++) begin
          if (fetch_mask[i]) captured[i*10+:10]=pixel(int'(fetch_x[i*16+:16]),int'(fetch_y),int'(fetch_comp),int'(fetch_ref));
        end
      end
      #1;
      if (!resetn) begin
        pending=0; delay_left=0; t=0; fetch_ready=0; rsp_valid=0; first_fetch=1;
      end
      else begin
        t++;
        if (new_job) first_fetch=1;
        if (got_rsp) begin pending=0; rsp_valid=0; end
        if (got_req) begin
          if (pending) $fatal(1,"More than one source request outstanding");
          first_fetch=0; pending=1; delay_left=1+(t%4); rsp_data=captured;
        end
        else if (pending && !rsp_valid) begin
          if (delay_left==0) rsp_valid=1;
          else delay_left--;
        end
        fetch_ready=!pending && ((t%5)!=0);
      end
    end
  end

  task automatic read_component(input int c, input int w,h, input int base);
    int p,cw,ch,seen,t,offset;
    bit accepted,fire,was_valid,was_ready,held;
    logic [100:0] payload,old_payload;
    logic [79:0] d;
    logic [4:0] xx,yy;
    logic [1:0] cc;
    logic [7:0] mask;
    logic last;
    p=(c==0)?8:4; cw=(c==0)?w:w/2; ch=(c==0)?h:h/2;
    seen=0; t=0; held=0;
    cmd_comp=2'(c); cmd_valid=1;
    do begin @(posedge clk); accepted=cmd_ready; #1; end while (!accepted);
    cmd_valid=0; pred_ready=0;
    while (seen<cw*ch) begin
      @(posedge clk);
      was_valid=pred_valid; was_ready=pred_ready; fire=was_valid && was_ready;
      d=pred_data; xx=pred_x; yy=pred_y; cc=pred_comp; mask=pred_mask; last=pred_last;
      payload={cc,xx,yy,last,mask,d};
      #1;
      if (held && (!was_valid || payload!==old_payload)) $fatal(1,"Output changed under backpressure");
      held=was_valid && !was_ready; old_payload=payload;
      if (fire) begin
        if (int'(cc)!=c || int'(xx)!=seen%cw || int'(yy)!=seen/cw)
          $fatal(1,"Raster coordinate error job %0d comp %0d at %0d",job_id,c,seen);
        if (mask!==((c==0)?8'hff:8'h0f)) $fatal(1,"Prediction mask error");
        if (last!==(seen+p==cw*ch)) $fatal(1,"Last mismatch");
        if (c!=0 && d[79:40]!==40'b0) $fatal(1,"Chroma padding not zero");
        offset=base+seen;
        for (int i=0;i<p;i++) begin
          if (d[i*10+:10]!==expected[offset+i])
            $fatal(1,"Prediction mismatch job=%0d comp=%0d sample=%0d got=%0d expected=%0d",job_id,c,seen+i,d[i*10+:10],expected[offset+i]);
        end
        seen+=p; total_pixels+=p;
      end
      t++;
      // Long and short stalls exercise all four output FIFO credits.
      pred_ready=((t%17)>=8) && ((t%5)!=0);
    end
    pred_ready=0;
    if (!busy || req_ready) $fatal(1,"Ownership lost after read");
  endtask

  task automatic run_job(input int j,w,h,x,y,mx,my,fw,fh,r);
    bit accepted;
    int start_cycle;
    $readmemh($sformatf("tb/vectors/job_%03d.mem",j),expected);
    job_id=16'(j); cu_w=6'(w); cu_h=6'(h); cu_x=16'(x); cu_y=16'(y);
    mv_x=16'(mx); mv_y=16'(my); frame_w=16'(fw); frame_h=16'(fh); ref_id=16'(r);
    req_valid=1; done_ready=0; start_cycle=cycle_count;
    do begin @(posedge clk); accepted=req_ready; #1; end while (!accepted);
    req_valid=0;
    while (!done_valid) begin @(posedge clk); #1; end
    $display("JOB %0d CU %0dx%0d MV Q4=(%0d,%0d) compute cycles=%0d",j,w,h,mx,my,cycle_count-start_cycle);
    repeat (3) begin
      @(posedge clk); #1;
      if (!done_valid || done_id!==16'(j) || req_ready) $fatal(1,"Completion hold failure");
    end
    done_ready=1;
    @(posedge clk); #1; done_ready=0;
    read_component(0,w,h,0);
    read_component(1,w,h,w*h);
    read_component(2,w,h,w*h+w*h/4);
    // The same retained Y data can be read again by reconstruction.
    if (j%8==0) read_component(0,w,h,0);
    release_req=1;
    do begin @(posedge clk); accepted=release_ready; #1; end while (!accepted);
    release_req=0;
    if (!req_ready || busy) $fatal(1,"Release failed");
    total_jobs++;
  endtask

  initial begin : TEST
    int fd,rc,j,w,h,x,y,mx,my,fw,fh,r;
    req_valid=0; done_ready=0; release_req=0; cmd_valid=0; pred_ready=0;
    job_id=0; cu_w=8; cu_h=8; cu_x=0; cu_y=0; mv_x=0; mv_y=0;
    frame_w=64; frame_h=64; ref_id=0; cmd_comp=0; total_jobs=0; total_pixels=0;
    repeat (4) begin @(posedge clk); #1; end
    resetn=1;
    fd=$fopen("tb/vectors/jobs.txt","r");
    if (fd==0) $fatal(1,"Run from MC_RTL root");
    rc=$fscanf(fd,"%d %d %d %d %d %d %d %d %d %d",j,w,h,x,y,mx,my,fw,fh,r);
    while (rc==10) begin
      run_job(j,w,h,x,y,mx,my,fw,fh,r);
      rc=$fscanf(fd,"%d %d %d %d %d %d %d %d %d %d",j,w,h,x,y,mx,my,fw,fh,r);
    end
    $fclose(fd);
    if (total_jobs!=72 || total_pixels!=40768) $fatal(1,"Incomplete test coverage: jobs=%0d pixels=%0d",total_jobs,total_pixels);
    $display("PASS TB_MOTION_COMPENSATION_TOP: %0d jobs %0d pixel comparisons",total_jobs,total_pixels);
    $finish;
  end
  initial begin
    cycle_count=0;
    forever begin @(posedge clk); #1; cycle_count++; if(cycle_count>2000000) $fatal(1,"Watchdog timeout"); end
  end
endmodule: TB_MOTION_COMPENSATION_TOP
