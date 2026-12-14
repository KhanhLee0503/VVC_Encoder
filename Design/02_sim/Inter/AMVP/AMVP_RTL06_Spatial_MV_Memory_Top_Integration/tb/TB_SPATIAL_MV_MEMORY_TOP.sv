//-----------------------------------------------------------
// Description: RTL06 production top integration regression.
// Real RTL01-04 memories/lifecycle, normal reads via new router.
// Only production top instantiated; internal nets observed passively.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_SPATIAL_MV_MEMORY_TOP;
  import AMVP_PKG::*;
  logic clk = 0, resetn = 0;
  logic pic_valid = 0, pic_ready, pic_active;
  logic start_valid = 0, start_ready, end_valid = 0, end_ready;
  logic [3:0] col = 0, row = 0, ctx_col, ctx_row;
  logic done_valid, done_ready = 0, last_ctu, active, error_flag;
  logic cu_idle = 1, deriv_idle = 1, hmvp_idle = 1, hmvp_ready = 1, hmvp_reset;
  logic local_inv, local_inv_ready, local_partial, capture_own;
  logic cap_rd_valid, cap_rd_ready, cap_rsp_ready;
  logic [7:0] cap_rd_addr;
  logic local_rd_valid, local_rd_ready, local_rsp_valid, local_rsp_ready;
  logic [7:0] local_rd_addr;
  logic local_entry_valid, local_inter, local_wr_idle, local_empty, local_idle;
  logic signed [17:0] local_x, local_y;
  logic commit_done_ready = 1, memory_idle;
  logic user_local_rd, user_local_ready, user_local_rsp_ready;
  logic [7:0] user_local_addr;
  logic commit_valid = 0, commit_ready, commit_done, commit_error;
  logic [15:0] commit_id = 0, done_id;
  logic [6:0] commit_x = 0, commit_y = 0;
  logic [5:0] commit_w = 8, commit_h = 8;
  logic commit_inter = 0;
  logic signed [17:0] commit_mv_x = 0, commit_mv_y = 0;
  logic left_inv, left_wr, left_empty;
  logic [3:0] left_addr;
  logic [37:0] left_data, line_data;
  logic left_rd_valid, left_rd_ready, left_rsp_valid, left_rsp_ready;
  logic [3:0] left_rd_addr;
  logic left_entry_valid, left_inter;
  logic signed [17:0] left_x, left_y;
  logic line_pic_valid, line_pic_ready, line_wr_allow, line_wr_valid, line_wr_ready;
  logic line_swap_valid, line_swap_ready, line_empty, line_bank, line_bank_valid;
  logic [7:0] line_addr, line_count;
  logic line_rd_valid, line_rd_ready, line_rsp_valid, line_rsp_ready;
  logic [7:0] line_rd_addr;
  logic line_entry_valid, line_inter;
  logic signed [17:0] line_x, line_y;
  logic router_req=0, router_ready, router_rsp, router_rsp_ready=0, router_empty;
  logic signed [11:0] neighbor_x=0, neighbor_y=0;
  logic [2:0] router_id=0, router_rsp_id;
  logic [1:0] router_src;
  logic router_entry, router_inter;
  logic signed [17:0] router_x, router_y;
  bit last_router_req=0;
  int router_requests=0, router_responses=0, router_none=0;
  logic test_pass = 0;
  bit bad_start_test = 0;
  int cycles = 0, pic_count = 0, starts = 0, ends = 0, dones = 0;
  int reads = 0, left_writes = 0, line_writes = 0, swaps = 0, corners = 0;
  int hmvp_resets = 0, done_stalls = 0, router_stalls = 0;
  int mode_both = 0, mode_bottom = 0, mode_right = 0, mode_none = 0;
  int n_req = 0, n_rsp = 0, n_left = 0, n_line = 0, n_corner = 0;
  int end_cycle = 0, done_cycle = 0;
  int frame_tag = 0, expected_col = 0, expected_row = 0;
  bit checking_capture = 0, pending = 0;
  int pending_addr = 0;
  bit last_start = 0, last_end = 0, last_done = 0, last_pic = 0;
  bit last_commit = 0, last_commit_done = 0, last_lread = 0, last_line_read = 0;
  logic [37:0] expected_local [0:255];
  logic [37:0] expected_left [0:15];
  logic [37:0] expected_line [0:239];
  logic [37:0] building_line [0:239];

  always #5 clk = ~clk;
  SPATIAL_MV_MEMORY_TOP U_DUT (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_PIC_START_VALID(pic_valid),
    .O_PIC_START_READY(pic_ready),
    .O_PIC_ACTIVE(pic_active),
    .I_CTU_START_VALID(start_valid),
    .O_CTU_START_READY(start_ready),
    .I_CTU_COL(col),
    .I_CTU_ROW(row),
    .I_CTU_END_VALID(end_valid),
    .O_CTU_END_READY(end_ready),
    .O_CTU_DONE_VALID(done_valid),
    .I_CTU_DONE_READY(done_ready),
    .O_LAST_CTU(last_ctu),
    .O_CTU_ACTIVE(active),
    .O_CTU_COL(ctx_col),
    .O_CTU_ROW(ctx_row),
    .O_ERROR(error_flag),
    .I_CU_IDLE(cu_idle),
    .I_DERIVATION_IDLE(deriv_idle),
    .I_HMVP_IDLE(hmvp_idle),
    .I_HMVP_INIT_READY(hmvp_ready),
    .O_HMVP_RESET_REQ(hmvp_reset),
    .I_COMMIT_VALID(commit_valid),
    .O_COMMIT_READY(commit_ready),
    .I_COMMIT_CU_ID(commit_id),
    .I_COMMIT_LOCAL_X(commit_x),
    .I_COMMIT_LOCAL_Y(commit_y),
    .I_COMMIT_WIDTH(commit_w),
    .I_COMMIT_HEIGHT(commit_h),
    .I_COMMIT_IS_INTER(commit_inter),
    .I_COMMIT_MV_X(commit_mv_x),
    .I_COMMIT_MV_Y(commit_mv_y),
    .O_COMMIT_DONE_VALID(commit_done),
    .I_COMMIT_DONE_READY(commit_done_ready),
    .O_COMMIT_DONE_CU_ID(done_id),
    .O_COMMIT_DONE_ERROR(commit_error),
    .I_REQ_VALID(router_req),
    .O_REQ_READY(router_ready),
    .I_CAND_ID(router_id),
    .I_NEIGHBOR_X(neighbor_x),
    .I_NEIGHBOR_Y(neighbor_y),
    .O_RSP_VALID(router_rsp),
    .I_RSP_READY(router_rsp_ready),
    .O_RSP_CAND_ID(router_rsp_id),
    .O_RSP_SRC(router_src),
    .O_ENTRY_VALID(router_entry),
    .O_ENTRY_IS_INTER(router_inter),
    .O_MV_X(router_x),
    .O_MV_Y(router_y),
    .O_RD_EMPTY(router_empty),
    .O_LOCAL_WR_IDLE(local_wr_idle),
    .O_CAPTURE_OWN(capture_own),
    .O_LINE_BANK_VALID(line_bank_valid),
    .O_LINE_WR_BANK(line_bank),
    .O_LINE_WR_COUNT(line_count),
    .O_MEMORY_IDLE(memory_idle)
  );

  assign local_inv = U_DUT.w_local_inv;
  assign local_inv_ready = U_DUT.w_local_inv_ready;
  assign local_partial = U_DUT.w_local_partial;
  assign cap_rd_valid = U_DUT.w_cap_rd_valid;
  assign cap_rd_ready = U_DUT.w_cap_rd_ready;
  assign cap_rsp_ready = U_DUT.w_cap_rsp_ready;
  assign cap_rd_addr = U_DUT.w_cap_rd_addr;
  assign local_rd_valid = U_DUT.w_local_rd_valid;
  assign local_rd_ready = U_DUT.w_local_rd_ready;
  assign local_rsp_valid = U_DUT.w_local_rsp_valid;
  assign local_rsp_ready = U_DUT.w_local_rsp_ready;
  assign local_rd_addr = U_DUT.w_local_rd_addr;
  assign local_entry_valid = U_DUT.w_local_entry_valid;
  assign local_inter = U_DUT.w_local_inter;
  assign local_empty = U_DUT.w_local_empty;
  assign local_idle = U_DUT.w_local_idle;
  assign local_x = U_DUT.w_local_x;
  assign local_y = U_DUT.w_local_y;
  assign user_local_rd = U_DUT.w_user_local_rd;
  assign user_local_ready = U_DUT.w_user_local_ready;
  assign user_local_rsp_ready = U_DUT.w_user_local_rsp_ready;
  assign user_local_addr = U_DUT.w_user_local_addr;
  assign left_inv = U_DUT.w_left_inv;
  assign left_wr = U_DUT.w_left_wr;
  assign left_empty = U_DUT.w_left_empty;
  assign left_addr = U_DUT.w_left_addr;
  assign left_data = U_DUT.w_left_data;
  assign line_data = U_DUT.w_line_data;
  assign left_rd_valid = U_DUT.w_left_rd_valid;
  assign left_rd_ready = U_DUT.w_left_rd_ready;
  assign left_rsp_valid = U_DUT.w_left_rsp_valid;
  assign left_rsp_ready = U_DUT.w_left_rsp_ready;
  assign left_rd_addr = U_DUT.w_left_rd_addr;
  assign left_entry_valid = U_DUT.w_left_entry_valid;
  assign left_inter = U_DUT.w_left_inter;
  assign left_x = U_DUT.w_left_x;
  assign left_y = U_DUT.w_left_y;
  assign line_pic_valid = U_DUT.w_line_pic_valid;
  assign line_pic_ready = U_DUT.w_line_pic_ready;
  assign line_wr_allow = U_DUT.w_line_wr_allow;
  assign line_wr_valid = U_DUT.w_line_wr_valid;
  assign line_wr_ready = U_DUT.w_line_wr_ready;
  assign line_swap_valid = U_DUT.w_line_swap_valid;
  assign line_swap_ready = U_DUT.w_line_swap_ready;
  assign line_empty = U_DUT.w_line_empty;
  assign line_addr = U_DUT.w_line_addr;
  assign line_rd_valid = U_DUT.w_line_rd_valid;
  assign line_rd_ready = U_DUT.w_line_rd_ready;
  assign line_rsp_valid = U_DUT.w_line_rsp_valid;
  assign line_rsp_ready = U_DUT.w_line_rsp_ready;
  assign line_rd_addr = U_DUT.w_line_rd_addr;
  assign line_entry_valid = U_DUT.w_line_entry_valid;
  assign line_inter = U_DUT.w_line_inter;
  assign line_x = U_DUT.w_line_x;
  assign line_y = U_DUT.w_line_y;
  always @(posedge clk) begin
    last_router_req=resetn && router_req && router_ready;
    if (last_router_req) router_requests++;
    if (resetn && router_rsp && !router_rsp_ready) router_stalls++;
    if (resetn && router_rsp && router_rsp_ready) begin
      router_responses++;
      if (router_src==0) router_none++;
    end
    if (resetn && capture_own && (!router_empty || user_local_rd))
      $fatal(1,"Capture owns Local Map before normal router drain");
  end

  // Independent schedule expressed as a list of geometric coordinates.
  function automatic int num_reads(input int c, r);
    if (r == 8) return (c == 14) ? 0 : 7;
    return (c == 14) ? 16 : 31;
  endfunction
  function automatic int expected_addr(input int c, r, k);
    if (r == 8) return 16*k+15;
    if (c == 14) return 240+k;
    if (k < 15) return 16*k+15;
    return 240+k-15;
  endfunction

  // Monitor handshake before NBA, update reference on actual events.
  // Destination scoreboards use logical rows, never physical bank roles.
  always @ (posedge clk) begin : SCOREBOARD
    bit rd_fire, rsp_fire, line_fire, expect_l, expect_b;
    int src;
    cycles++;
    last_pic = 0; last_start = 0; last_end = 0; last_done = 0;
    last_commit = 0; last_commit_done = 0; last_lread = 0; last_line_read = 0;
    if (!resetn) begin
      pending = 0;
      checking_capture = 0;
      for (int i=0;i<16;i++) expected_left[i] = '0;
      for (int i=0;i<240;i++) begin
        expected_line[i] = '0;
        building_line[i] = '0;
      end
    end
    else begin
      last_pic = pic_valid && pic_ready;
      last_start = start_valid && start_ready;
      last_end = end_valid && end_ready;
      last_done = done_valid && done_ready;
      last_commit = commit_valid && commit_ready;
      last_commit_done = commit_done && commit_done_ready;
      last_lread = left_rd_valid && left_rd_ready;
      last_line_read = line_rd_valid && line_rd_ready;
      if (commit_done && (commit_error || done_id != commit_id))
        $fatal(1,"Unexpected local commit failure");
      if (hmvp_reset) begin
        if (!(last_pic || (last_start && col==0 && row!=0)))
          $fatal(1,"Unexpected HMVP reset");
        hmvp_resets++;
      end
      if (last_pic) begin
        if (!hmvp_reset || !local_inv || !left_inv || !(line_pic_valid && line_pic_ready))
          $fatal(1,"Picture lifecycle not atomic");
        pic_count++;
        expected_col = 0; expected_row = 0;
        for (int i=0;i<240;i++) begin
          expected_line[i] = '0;
          building_line[i] = '0;
        end
      end
      if (last_start && bad_start_test) begin
        if (local_inv || hmvp_reset || left_inv) $fatal(1,"Invalid start changed state");
      end
      if (last_start && !bad_start_test) begin
        if (col != expected_col || row != expected_row || !local_inv ||
            local_partial != (row == 8) || hmvp_reset != (col==0 && row!=0))
          $fatal(1,"CTU lifecycle mismatch");
        starts++;
        for (int i=0;i<256;i++) expected_local[i] = '0;
      end
      if (local_inv && !(last_pic || last_start)) $fatal(1,"Early local invalidate");
      if (left_inv) for (int i=0;i<16;i++) expected_left[i] = '0;
      if (last_commit) begin
        for (int yy=0; yy<int'(commit_h)/8; yy++)
          for (int xx=0; xx<int'(commit_w)/8; xx++)
            expected_local[(int'(commit_y)/8+yy)*16+int'(commit_x)/8+xx] =
              commit_inter ? {2'b11,commit_mv_x,commit_mv_y} : {2'b10,36'b0};
      end
      if (last_end) begin
        ends++;
        end_cycle = cycles;
        n_req=0; n_rsp=0; n_left=0; n_line=0; n_corner=0;
        checking_capture=1;
      end
      rd_fire = cap_rd_valid && cap_rd_ready;
      rsp_fire = capture_own && local_rsp_valid && cap_rsp_ready;
      line_fire = line_wr_valid && line_wr_ready;
      if (capture_own && !checking_capture) $fatal(1,"Capture before CTU end");
      if (rsp_fire) begin
        if (!pending) $fatal(1,"Response without request");
        src = pending_addr;
        expect_l = (expected_col<14 && src%16==15);
        expect_b = (expected_row<8 && src/16==15);
        if (left_wr != expect_l || line_fire != expect_b)
          $fatal(1,"Destination selection mismatch src=%0d",src);
        if ({local_entry_valid,local_inter,local_x,local_y} !== expected_local[src])
          $fatal(1,"Local payload mismatch at %0d",src);
        if (expect_l) begin
          if (left_addr != src/16 || left_data !== expected_local[src])
            $fatal(1,"Left write mismatch");
          expected_left[left_addr] = expected_local[src];
          n_left++; left_writes++;
        end
        if (expect_b) begin
          if (line_addr != 16*expected_col+src%16 || line_data !== expected_local[src])
            $fatal(1,"Line write mismatch");
          building_line[line_addr] = expected_local[src];
          n_line++; line_writes++;
        end
        if (expect_l && expect_b) begin n_corner++; corners++; end
        pending=0; n_rsp++;
      end
      else if (left_wr || line_fire) $fatal(1,"Write without response retirement");
      if (rd_fire) begin
        if (pending || n_req>=num_reads(expected_col,expected_row) ||
            cap_rd_addr != expected_addr(expected_col,expected_row,n_req))
          $fatal(1,"Read schedule mismatch c=%0d r=%0d k=%0d addr=%0d",expected_col,expected_row,n_req,cap_rd_addr);
        pending=1; pending_addr=int'(cap_rd_addr); n_req++; reads++;
      end
      if (line_swap_valid && line_swap_ready) begin
        if (expected_col!=14 || expected_row==8 || line_count!=240 || pending)
          $fatal(1,"Swap too early");
        swaps++;
        for (int i=0;i<240;i++) begin
          expected_line[i] = building_line[i];
          building_line[i] = '0;
        end
      end
      if (done_valid && !done_ready) done_stalls++;
      if (done_valid) begin
        if (!checking_capture || pending || n_req!=num_reads(expected_col,expected_row) || n_rsp!=n_req ||
            n_left!=((expected_col==14)?0:((expected_row==8)?7:16)) ||
            n_line!=((expected_row==8)?0:16) || n_corner!=((expected_col<14 && expected_row<8)?1:0) ||
            last_ctu!=(expected_col==14 && expected_row==8) ||
            ctx_col!=expected_col || ctx_row!=expected_row)
          $fatal(1,"CTU completion mismatch");
      end
      if (last_done) begin
        done_cycle=cycles; dones++; checking_capture=0;
        if (expected_row==8) begin
          if (expected_col==14) mode_none++; else mode_right++;
        end else begin
          if (expected_col==14) mode_bottom++; else mode_both++;
        end
        if (expected_col==14) begin expected_col=0; expected_row++; end
        else expected_col++;
      end
    end
  end

  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic picture_start;
    pic_valid=1;
    do tick(); while (!last_pic);
    pic_valid=0;
    if (!pic_active || line_bank_valid || line_count!=0 || line_bank!=0)
      $fatal(1,"Picture initialization failed");
  endtask
  task automatic ctu_start(input int c,r);
    col=4'(c); row=4'(r); start_valid=1;
    do tick(); while (!last_start);
    start_valid=0;
    if (!active || ctx_col!=c || ctx_row!=r) $fatal(1,"CTU start failed");
  endtask
  // Router checks use real memory content from the independent RTL04 scoreboard.
  task automatic route_check(input int x,y,id,src,input logic [37:0] data);
    int waited;
    neighbor_x=12'(x); neighbor_y=12'(y); router_id=3'(id);
    router_req=1; router_rsp_ready=1; waited=0;
    do begin tick(); waited++; if(waited>100) $fatal(1,"Router timeout"); end
    while(!last_router_req);
    if(!router_rsp || router_rsp_id!=3'(id) || router_src!=2'(src) ||
       {router_entry,router_inter,router_x,router_y}!==data)
      $fatal(1,"Router readback mismatch x=%0d y=%0d expected source=%0d",x,y,src);
    router_req=0;
    if (frame_tag==1 && ((x+y+id)%17)==0) begin
      router_rsp_ready=0;
      repeat (2) begin
        tick();
        if(!router_rsp || router_rsp_id!=3'(id) || router_src!=2'(src) ||
           {router_entry,router_inter,router_x,router_y}!==data)
          $fatal(1,"Stalled router response changed");
      end
      router_rsp_ready=1;
    end
  endtask
  task automatic check_neighbors(input int c,r);
    for(int i=0;i<16;i++) begin
      if(c==0 || (r==8 && i>=7))
        route_check(c*128-1,r*128+i*8,i%5,0,38'b0);
      else route_check(c*128-1,r*128+i*8,i%5,2,expected_left[i]);
    end
    if(c==0) begin
      for(int i=0;i<240;i++) begin
        if(r==0) route_check(i*8,-1,i%5,0,38'b0);
        else route_check(i*8,r*128-1,i%5,3,expected_line[i]);
      end
      if(line_bank_valid!=(r!=0) || line_bank!=1'(r%2))
        $fatal(1,"Line role mismatch");
    end
    // Above-left must use LINE instead of LEFT, and a future CTU is NONE.
    if(c>0 && r>0) route_check(c*128-1,r*128-1,4,3,expected_line[16*c-1]);
    if(c<14 && r>0) route_check((c+1)*128,r*128-1,2,3,expected_line[16*(c+1)]);
    route_check((c+1)*128,r*128,2,0,38'b0);
    route_check(c*128,r*128,1,1,38'b0); // not yet committed
    tick(); router_rsp_ready=0;
    if(!router_empty) $fatal(1,"Router not drained at end of check");
  endtask
  task automatic check_local(input int c,r);
    for(int yy=0;yy<((r==8)?7:16);yy++)
      for(int xx=0;xx<16;xx++)
        route_check(c*128+xx*8,r*128+yy*8,(xx+yy)%5,1,expected_local[yy*16+xx]);
    if(r==8) route_check(c*128,1080,0,0,38'b0);
    tick(); router_rsp_ready=0;
    if(!router_empty) $fatal(1,"Local router response not drained");
  endtask
  task automatic fill_local(input int c,r);
    int v;
    // Every 8x8 region is committed exactly once. Distinct signed values
    // depend on picture, CTU and grid position to detect stale/cross-bank data.
    for (int yy=0;yy<((r==8)?7:16);yy++) begin
      for (int xx=0;xx<16;xx++) begin
        v=frame_tag*3001+r*307+c*113+yy*16+xx;
        commit_id=commit_id+1'b1;
        commit_x=7'(xx*8); commit_y=7'(yy*8);
        commit_w=6'd8; commit_h=6'd8;
        commit_inter=((v%5)!=0);
        commit_mv_x=18'((v%511)*4-1020);
        commit_mv_y=18'((v%257)*(-4)+512);
        commit_valid=1; cu_idle=0;
        do tick(); while (!last_commit);
        commit_valid=0;
        do tick(); while (!last_commit_done);
        cu_idle=1;
      end
    end
  endtask
  task automatic finish_ctu(input int c,r,input bit stall_en,input bit drain_en);
    int done_hold, waited;
    logic [37:0] held;
    done_hold=0; waited=0;
    if (drain_en) begin
      // In row 0 an out-of-picture neighbor generates a NONE response.
      // In row 1 hold a real Local response. Both must drain before capture.
      router_req=1; neighbor_x=12'(c*128);
      neighbor_y=(r==0)?-12'sd1:12'(r*128);
      router_id=0; router_rsp_ready=0;
      tick(); router_req=0;
      if (!last_router_req || !router_rsp || router_src!=((r==0)?0:1))
        $fatal(1,"Directed router drain setup failed");
      held={router_entry,router_inter,router_x,router_y};
      // For NONE, the tag alone must block capture, even with every
      // real memory empty and both upstream idle inputs asserted.
      hmvp_idle=(r==0); deriv_idle=(r==0);
    end
    end_valid=1;
    do tick(); while (!last_end);
    end_valid=0;
    if (drain_en) begin
      repeat (4) begin
        tick();
        if (capture_own || left_wr || local_inv || done_valid || router_ready || commit_ready ||
            !router_rsp || {router_entry,router_inter,router_x,router_y}!==held)
          $fatal(1,"Controller failed to drain");
      end
      router_rsp_ready=1; hmvp_idle=1; deriv_idle=1;
      tick(); router_rsp_ready=0;
    end
    done_ready= !stall_en;
    while (!last_done) begin
      if (stall_en && done_valid) begin done_hold++; done_ready=(done_hold>3); end
      tick(); waited++;
      if (waited>500) $fatal(1,"CTU capture timeout");
      if (error_flag) $fatal(1,"Unexpected boundary error");
    end
    done_ready=0;
    if (!stall_en && !drain_en && done_cycle-end_cycle != ((num_reads(c,r)==0)?3:num_reads(c,r)+4))
      $fatal(1,"No-stall timing mismatch c=%0d r=%0d latency=%0d",c,r,done_cycle-end_cycle);
  endtask
  task automatic full_picture(input int tag,input bit stall_en);
    int br, bl, bb, bs, bc, bh, bd;
    frame_tag=tag; br=reads; bl=left_writes; bb=line_writes; bs=swaps; bc=corners; bh=hmvp_resets; bd=dones;
    picture_start();
    for (int r=0;r<9;r++) begin
      for (int c=0;c<15;c++) begin
        ctu_start(c,r); check_neighbors(c,r); fill_local(c,r); check_local(c,r);
        finish_ctu(c,r,stall_en,stall_en && c==0 && r<2);
      end
    end
    if (pic_active || reads-br!=3698 || left_writes-bl!=1890 || line_writes-bb!=1920 ||
        swaps-bs!=8 || corners-bc!=112 || hmvp_resets-bh!=9 || dones-bd!=135)
      $fatal(1,"Full-picture totals mismatch");
    $display("PASS: picture %0d, 135 CTUs, 3698 reads, 1890 left writes, 1920 line writes, 8 swaps, 112 shared corners",tag);
  endtask

  initial begin
    repeat (3) tick(); resetn=1; tick();
    full_picture(0,0);
    $display("PASS: exact no-stall timing for all four modes and real memory readback");
    full_picture(1,1);
    $display("PASS: production ownership, NONE/LOCAL drain and CTU Done backpressure");
    if (router_stalls==0 || done_stalls==0)
      $fatal(1,"Missing stall coverage");
    if (mode_both!=224 || mode_bottom!=16 || mode_right!=28 || mode_none!=2)
      $fatal(1,"Mode coverage mismatch");
    $display("COUNTS: cycles=%0d pictures=%0d starts=%0d ends=%0d dones=%0d reads=%0d left=%0d line=%0d swaps=%0d corners=%0d hmvp_resets=%0d router_stalls=%0d done_stalls=%0d",cycles,pic_count,starts,ends,dones,reads,left_writes,line_writes,swaps,corners,hmvp_resets,router_stalls,done_stalls);
    // External-only admission and completion tests; no internal force.
    router_req=1; neighbor_x=0; neighbor_y=0; commit_valid=1;
    repeat (3) begin
      tick();
      if (last_router_req || last_commit || router_ready || commit_ready)
        $fatal(1,"Admission outside active CTU");
    end
    // Abort deliberately unaccepted negative-test probes by reset.
    resetn=0; router_req=0; commit_valid=0; repeat (2) tick(); resetn=1; tick();
    picture_start();
    hmvp_ready=0; col=0; row=0; start_valid=1;
    repeat (3) begin
      tick();
      if (last_start || active || local_inv) $fatal(1,"CTU init accepted too early");
    end
    hmvp_ready=1; tick(); start_valid=0;
    if (!last_start || !active) $fatal(1,"CTU init did not resume");
    // A synthetic response must block commit even with all RAMs empty.
    neighbor_x=-12'sd1; neighbor_y=0; router_id=4;
    router_req=1; router_rsp_ready=0; tick(); router_req=0;
    if (!last_router_req || !router_rsp || router_src!=0) $fatal(1,"NONE setup");
    commit_id=commit_id+1'b1; commit_x=0; commit_y=0;
    commit_w=32; commit_h=16; commit_inter=1;
    commit_mv_x=84; commit_mv_y=-40; commit_valid=1; cu_idle=0;
    commit_done_ready=0;
    repeat (3) begin
      tick();
      if (last_commit || commit_ready || !router_rsp || router_rsp_id!=4 ||
          {router_entry,router_inter,router_x,router_y}!==38'b0)
        $fatal(1,"Commit before NONE drain");
    end
    router_rsp_ready=1; tick(); router_rsp_ready=0;
    if (last_commit || !router_empty) $fatal(1,"Commit/response overlap");
    // Simultaneous fresh read and eligible commit: commit wins.
    neighbor_x=0; neighbor_y=0; router_req=1;
    tick(); commit_valid=0;
    if (!last_commit || last_router_req) $fatal(1,"Commit priority failure");
    do tick(); while (!commit_done);
    // Pending commit completion also blocks CTU END and fresh reads.
    cu_idle=1;
    repeat (3) begin
      tick();
      if (!commit_done || done_id!=commit_id || commit_error || end_ready ||
          last_router_req || memory_idle) $fatal(1,"Commit done backpressure failure");
    end
    commit_done_ready=1; tick();
    if (!last_commit_done || last_router_req) $fatal(1,"Commit completion failure");
    router_rsp_ready=1; tick(); router_req=0;
    if (!last_router_req || !router_rsp || {router_entry,router_inter,router_x,router_y}!=={2'b11,18'sd84,-18'sd40})
      $fatal(1,"32x16 commit readback failure");
    tick(); router_rsp_ready=0;
    route_check(24,8,1,1,{2'b11,18'sd84,-18'sd40});
    tick(); router_rsp_ready=0;
    // Reset before next picture; directed CTU intentionally incomplete.
    resetn=0; repeat (2) tick(); resetn=1; tick();
    $display("PASS: inactive admission, HMVP init wait, NONE drain before commit, commit priority and Done stall");
    // Directed raster-order violation: reject the transaction without
    // invalidation and stop until a hardware reset.
    picture_start();
    bad_start_test=1; col=4'd1; row=4'd0; start_valid=1;
    tick(); start_valid=0; bad_start_test=0;
    if (!last_start || !error_flag || active || start_ready || pic_ready)
      $fatal(1,"Invalid raster start did not fail-stop");
    resetn=0; repeat (2) tick(); resetn=1; tick();
    if (error_flag) $fatal(1,"Reset failed to clear error");
    $display("PASS: illegal raster start and hardware reset recovery");
    // Reset with a real Local Map capture response in flight.
    picture_start(); ctu_start(0,0); fill_local(0,0);
    end_valid=1; do tick(); while (!last_end); end_valid=0;
    do tick(); while (!capture_own || !local_rsp_valid);
    resetn=0; repeat (2) tick(); resetn=1; tick();
    if (capture_own || local_rsp_valid || done_valid || error_flag)
      $fatal(1,"Reset did not abort capture");
    picture_start(); ctu_start(0,0); check_neighbors(0,0);
    $display("PASS: reset during pending capture and new-picture stale-data masking");
    if(router_requests!=router_responses || router_none==0)
      $fatal(1,"Router integration counters mismatch");
    $display("ROUTER COUNTS: requests=%0d responses=%0d synthetic_none=%0d",router_requests,router_responses,router_none);
    test_pass=1;
    $display("AMVP_RTL06_ALL_TESTS_PASS");
    $finish;
  end
  initial begin
    #20000000;
    $fatal(1,"RTL06 integration watchdog timeout");
  end
endmodule: TB_SPATIAL_MV_MEMORY_TOP
