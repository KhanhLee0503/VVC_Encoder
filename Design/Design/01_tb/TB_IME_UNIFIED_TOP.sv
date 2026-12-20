// Pixel-driven IME integration: real CTU/window, controller, bank,
// tag pipeline, cost RAM, min tracker and FME neighbor packet.
`timescale 1ns/1ps
module TB_IME_UNIFIED_TOP;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn, job_valid, job_ready, ctu_ready, ctu_wr, win_ready, win_wr;
  logic [15:0] job_id, cu_x, cu_y;
  logic [6:0] local_x, local_y, ctu_wx, ctu_wy;
  logic [5:0] cu_w, cu_h, win_x, win_y;
  logic [79:0] ctu_data, win_data;
  logic fetch_valid;
  logic [127:0] fetch_x;
  logic [15:0] fetch_y;
  logic [7:0] border_mask;
  logic fme_ready, fme_valid, busy, err, done, search_done;
  logic [15:0] fme_id;
  logic signed [5:0] best_x,best_y,stream_x,stream_y;
  logic [10:0] best_addr,stream_addr,accepted_count;
  logic [31:0] best_sad;
  logic [255:0] neighbors;
  logic [7:0] neighbor_valid;
  logic [8:0] engine;
  logic stream_valid;
  logic [19:0] stream_sad;
  logic [9:0] orig [0:31][0:31], win [0:63][0:63];
  int costs [0:1088];
  int jobs, compared, border_samples, stall_edges;
  IME_TOP dut (
    .I_CLK(clk), .I_RESETN(resetn), .I_JOB_VALID(job_valid), .O_JOB_READY(job_ready),
    .I_JOB_ID(job_id), .I_JOB_CU_X(cu_x), .I_JOB_CU_Y(cu_y),
    .I_JOB_CU_LOCAL_X(local_x), .I_JOB_CU_LOCAL_Y(local_y),
    .I_JOB_CU_W(cu_w), .I_JOB_CU_H(cu_h), .I_FRAME_WIDTH(16'd1920), .I_FRAME_HEIGHT(16'd1080),
    .I_CTU_READY(ctu_ready), .I_CTU_WRITE_REQ(ctu_wr), .I_CTU_WRITE_X(ctu_wx),
    .I_CTU_WRITE_Y(ctu_wy), .I_CTU_WRITE_DATA(ctu_data),
    .I_WINDOW_READY(win_ready), .I_WINDOW_WRITE_REQ(win_wr), .I_WINDOW_WRITE_X(win_x),
    .I_WINDOW_WRITE_Y(win_y), .I_WINDOW_WRITE_DATA(win_data),
    .O_FETCH_VALID(fetch_valid), .O_FETCH_FRAME_X(fetch_x), .O_FETCH_FRAME_Y(fetch_y),
    .O_FETCH_BORDER_MASK(border_mask), .I_FME_READY(fme_ready), .O_FME_VALID(fme_valid),
    .O_FME_JOB_ID(fme_id), .O_BEST_MV_X(best_x), .O_BEST_MV_Y(best_y),
    .O_BEST_ADDR(best_addr), .O_BEST_SAD(best_sad), .O_NEIGHBOR_SAD(neighbors),
    .O_NEIGHBOR_VALID(neighbor_valid), .O_BUSY(busy), .O_ERROR(err),
    .O_DONE(done), .O_SEARCH_DONE(search_done), .O_DEBUG_ACTIVE_ENGINE(engine),
    .O_DEBUG_STREAM_VALID(stream_valid), .O_DEBUG_STREAM_SAD(stream_sad),
    .O_DEBUG_STREAM_MV_X(stream_x), .O_DEBUG_STREAM_MV_Y(stream_y),
    .O_DEBUG_STREAM_ADDR(stream_addr), .O_DEBUG_CURRENT_READ(), .O_DEBUG_REF_READ(),
    .O_DEBUG_SHIFT_LEFT(), .O_DEBUG_ACCEPTED_COUNT(accepted_count)
  );
  function automatic int clamp(input int a,input int hi);
    return (a<0)?0:((a>hi)?hi:a);
  endfunction
  function automatic int code(input int s);
    return (s==8)?0:((s==16)?1:2);
  endfunction
  function automatic logic [9:0] pix(input int r,input int c,input int salt);
    logic [31:0] v;
    v=32'(r*997+c*1723+salt*31337);
    v=(v^(v>>7))*32'h9e3779b1;
    return 10'(v^(v>>13));
  endfunction
  function automatic int sad(input int w,input int h,input int x,input int y);
    int total,d;
    total=0;
    for (int r=0;r<h;r++) for (int c=0;c<w;c++) begin
      d=int'(orig[r][c])-int'(win[y+r][x+c]);
      total+=(d<0)?-d:d;
    end
    return total;
  endfunction
  task automatic quiet_edge;
    @(posedge clk);
    if (err !== 1'b0 || stream_valid !== 1'b0 || fme_valid !== 1'b0)
      $fatal(1,"Unexpected status outside job");
    #1;
  endtask
  task automatic check_packet(input int bx,input int by,input int val,input int jid);
    int nx,ny,k;
    logic [7:0] mask;
    logic [255:0] expected;
    mask=0; expected=0; k=0;
    for (int dy=-1;dy<=1;dy++) for (int dx=-1;dx<=1;dx++) begin
      if (dx!=0 || dy!=0) begin
        nx=bx+dx; ny=by+dy;
        if (nx>=0 && nx<33 && ny>=0 && ny<33) begin
          mask[k]=1; expected[32*k +: 32]=32'(costs[ny*33+nx]);
        end
        k++;
      end
    end
    if (fme_valid !== 1'b1 || fme_id !== 16'(jid) ||
        best_addr !== 11'(by*33+bx) || best_x !== 6'(bx-16) ||
        best_y !== 6'(by-16) || best_sad !== 32'(val) ||
        neighbor_valid !== mask || neighbors !== expected || accepted_count !== 11'd1089)
      $fatal(1,"FME packet mismatch job=%0d best=%0d exp=%0d SAD=%0d exp=%0d mask=%h exp=%h",
        jid,best_addr,by*33+bx,best_sad,val,neighbor_valid,mask);
  endtask
  // mode 0 random, 1 max-AD tie, 2 exact match at last ordinal.
  task automatic run_job(input int w,input int h,input int px,input int py,input int mode);
    int jid,rawx,rawy,fx,fy,n,x,y,bx,by,mincost,cycles,expected_cost,last_count;
    jid=jobs+1;
    cu_w=6'(w); cu_h=6'(h); cu_x=16'(px); cu_y=16'(py);
    local_x=7'(px%128); local_y=7'(py%128); job_id=16'(jid);
    ctu_ready=0; win_ready=0;
    for (int r=0;r<h+32;r++) for (int c=0;c<w+32;c++)
      win[r][c]=(mode==1)?10'd1023:pix(clamp(py+r-16,1079),clamp(px+c-16,1919),jid);
    for (int r=0;r<h;r++) for (int c=0;c<w;c++)
      orig[r][c]=(mode==1)?10'd0:((mode==2)?win[32+r][32+c]:pix(py+r,px+c,jid+99));
    for (int r=0;r<h;r++) for (int c=0;c<w;c+=8) begin
      ctu_wr=1; ctu_wx=7'(int'(local_x)+c); ctu_wy=7'(int'(local_y)+r);
      for (int lane=0;lane<8;lane++) ctu_data[10*lane +: 10]=orig[r][c+lane];
      quiet_edge();
    end
    ctu_wr=0; ctu_ready=1;
    for (int r=0;r<h+32;r++) for (int c=0;c<w+32;c+=8) begin
      win_wr=1; win_x=6'(c); win_y=6'(r);
      for (int lane=0;lane<8;lane++) win_data[10*lane +: 10]=win[r][c+lane];
      @(posedge clk);
      if (fetch_valid !== 1'b1 || err !== 1'b0) $fatal(1,"Reference preload invalid");
      rawy=py+r-16; fy=clamp(rawy,1079);
      if (fetch_y !== 16'(fy)) $fatal(1,"Reference Y clamp");
      for (int lane=0;lane<8;lane++) begin
        rawx=px+c+lane-16; fx=clamp(rawx,1919);
        if (fetch_x[16*lane +: 16] !== 16'(fx) ||
            border_mask[lane] !== ((fx!=rawx)||(fy!=rawy))) $fatal(1,"Reference X/border clamp");
        if (border_mask[lane]) border_samples++;
      end
      #1;
    end
    win_wr=0; win_ready=1;
    // Construct direct row-major cost map independent of the shift datapath.
    for (int yy=0;yy<33;yy++) for (int xx=0;xx<33;xx++) costs[yy*33+xx]=sad(w,h,xx,yy);
    mincost=1048576; bx=0; by=0;
    for (int ordinal=0;ordinal<1089;ordinal++) begin
      x=ordinal/33; y=(x%2==0)?ordinal%33:32-ordinal%33;
      if (costs[y*33+x]<mincost) begin mincost=costs[y*33+x]; bx=x; by=y; end
    end
    if (mode==1 && (bx!=0 || by!=0 || mincost!=w*h*1023)) $fatal(1,"Tie fixture");
    if (mode==2 && (bx!=32 || by!=32 || mincost!=0)) $fatal(1,"Last-MV fixture");
    job_valid=1;
    @(posedge clk);
    if (job_ready !== 1'b1) $fatal(1,"Job not accepted");
    #1; job_valid=0;
    // Descriptor changes after acceptance must not alter the active job.
    cu_w=8; cu_h=8; job_id=16'hffff;
    n=0; cycles=0; last_count=0;
    do begin
      @(posedge clk); cycles++;
      if (err !== 1'b0 || engine !== (9'b1 << (3*code(w)+code(h))))
        $fatal(1,"Job error or latched geometry mismatch job=%0d",jid);
      if (stream_valid === 1'b1) begin
        if (n>=1089) $fatal(1,"Extra candidate");
        x=n/33; y=(x%2==0)?n%33:32-n%33;
        expected_cost=costs[y*33+x];
        if (stream_addr !== 11'(y*33+x) || stream_x !== 6'(x-16) ||
            stream_y !== 6'(y-16) || stream_sad !== 20'(expected_cost))
          $fatal(1,"Stream mismatch job=%0d candidate=%0d addr=%0d SAD=%0d exp=%0d",jid,n,stream_addr,stream_sad,expected_cost);
        if (search_done !== (n==1088)) $fatal(1,"SEARCH_DONE alignment");
        if (search_done) last_count++;
        n++; compared++;
      end else if (stream_valid !== 1'b0 || search_done !== 1'b0)
        $fatal(1,"Unknown stream or premature SEARCH_DONE");
      #1;
      if (cycles>2500) $fatal(1,"Job timeout job=%0d candidates=%0d",jid,n);
    end while (fme_valid !== 1'b1);
    if (n!=1089 || last_count!=1) $fatal(1,"Incomplete stream");
    check_packet(bx,by,mincost,jid);
    repeat(7) begin
      @(posedge clk);
      check_packet(bx,by,mincost,jid);
      if (job_ready !== 1'b0 || busy !== 1'b1 || done !== 1'b0 ||
          err !== 1'b0 || stream_valid !== 1'b0) $fatal(1,"FME stall ownership");
      stall_edges++;
      #1;
    end
    fme_ready=1;
    @(posedge clk); check_packet(bx,by,mincost,jid);
    #1; fme_ready=0;
    cycles=0;
    while (done !== 1'b1) begin
      @(posedge clk); #1; cycles++;
      if (cycles>10 || err !== 1'b0) $fatal(1,"Retire timeout");
    end
    if (busy !== 1'b0 || fme_valid !== 1'b0 || err !== 1'b0) $fatal(1,"Retire status");
    jobs++;
  endtask
  initial begin
    resetn=0; job_valid=0; ctu_ready=0; ctu_wr=0; win_ready=0; win_wr=0; fme_ready=0;
    job_id=0; cu_x=0; cu_y=0; cu_w=8; cu_h=8; local_x=0; local_y=0;
    ctu_wx=0; ctu_wy=0; win_x=0; win_y=0; ctu_data=0; win_data=0;
    jobs=0; compared=0; border_samples=0; stall_edges=0;
    repeat(3) @(posedge clk); #1; resetn=1; quiet_edge();
    ctu_ready=1; win_ready=1; cu_w=12; job_valid=1;
    @(posedge clk); if (job_ready !== 1'b0) $fatal(1,"Invalid geometry accepted");
    #1; job_valid=0; quiet_edge();
    if (busy !== 1'b0) $fatal(1,"Invalid geometry mutated ownership");
    for (int wc=0;wc<3;wc++) for (int hc=0;hc<3;hc++) begin
      // All geometry combinations, including top-left and bottom-right.
      if (wc==0 && hc==0) run_job(8,8,0,0,0);
      else if (wc==2 && hc==2) run_job(32,32,1888,1048,0);
      else run_job(8<<wc,8<<hc,256,256,0);
    end
    run_job(32,32,256,256,1);
    run_job(16,8,256,256,2);
    if (jobs!=11 || compared!=11979 || border_samples==0 || stall_edges!=77)
      $fatal(1,"Coverage counts");
    $display("IME_UNIFIED_TOP_PASS jobs=%0d sads=%0d border_samples=%0d fme_stall_edges=%0d",jobs,compared,border_samples,stall_edges);
    $finish;
  end
  initial begin
    #1000000; $fatal(1,"IME TOP watchdog");
  end
endmodule: TB_IME_UNIFIED_TOP
