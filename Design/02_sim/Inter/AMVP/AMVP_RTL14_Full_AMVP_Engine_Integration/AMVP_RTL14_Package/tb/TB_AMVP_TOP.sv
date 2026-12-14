`timescale 1ns/1ps
module TB_AMVP_TOP;
  import AMVP_PKG::*;
  logic I_CLK;
  logic I_RESETN;
  logic I_PIC_START_VALID;
  logic O_PIC_START_READY;
  logic O_PIC_ACTIVE;
  logic I_CTU_START_VALID;
  logic O_CTU_START_READY;
  logic [3:0] I_CTU_COL;
  logic [3:0] I_CTU_ROW;
  logic I_CTU_END_VALID;
  logic O_CTU_END_READY;
  logic O_CTU_DONE_VALID;
  logic I_CTU_DONE_READY;
  logic O_LAST_CTU;
  logic O_CTU_ACTIVE;
  logic [3:0] O_CTU_COL;
  logic [3:0] O_CTU_ROW;
  logic I_JOB_VALID;
  logic I_JOB_TRIAL_INTER;
  logic O_JOB_READY;
  logic [PARA_CU_ID_WD-1:0] I_CU_ID;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_X;
  logic signed [PARA_GLOBAL_COORD_WD-1:0] I_CU_Y;
  logic [PARA_CU_SIZE_WD-1:0] I_CU_WIDTH;
  logic [PARA_CU_SIZE_WD-1:0] I_CU_HEIGHT;
  logic I_FME_VALID;
  logic O_FME_READY;
  logic [PARA_CU_ID_WD-1:0] I_FME_CU_ID;
  logic signed [PARA_MV_WD-1:0] I_FME_MV_X;
  logic signed [PARA_MV_WD-1:0] I_FME_MV_Y;
  logic O_TRIAL_VALID;
  logic I_TRIAL_READY;
  logic [PARA_CU_ID_WD-1:0] O_TRIAL_CU_ID;
  logic O_TRIAL_MVP_L0_FLAG;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] O_TRIAL_MVD_X;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] O_TRIAL_MVD_Y;
  logic signed [PARA_MV_WD-1:0] O_TRIAL_MV_X;
  logic signed [PARA_MV_WD-1:0] O_TRIAL_MV_Y;
  logic I_FINAL_VALID;
  logic O_FINAL_READY;
  logic [PARA_CU_ID_WD-1:0] I_FINAL_CU_ID;
  logic I_FINAL_IS_INTER;
  logic O_RETIRE_VALID;
  logic I_RETIRE_READY;
  logic [PARA_CU_ID_WD-1:0] O_RETIRE_CU_ID;
  logic O_RETIRE_IS_INTER;
  logic O_RETIRE_MVP_L0_FLAG;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] O_RETIRE_MVD_X;
  logic signed [PARA_MVD_SYNTAX_WD-1:0] O_RETIRE_MVD_Y;
  logic signed [PARA_MV_WD-1:0] O_RETIRE_MV_X;
  logic signed [PARA_MV_WD-1:0] O_RETIRE_MV_Y;
  logic O_CU_IDLE;
  logic O_DERIVATION_IDLE;
  logic [3:0] O_ERROR_CODE;
  logic O_RD_EMPTY;
  logic O_LOCAL_WR_IDLE;
  logic O_CAPTURE_OWN;
  logic O_LINE_BANK_VALID;
  logic O_LINE_WR_BANK;
  logic [PARA_LINE_ADDR_WD-1:0] O_LINE_WR_COUNT;
  logic O_MEMORY_IDLE;
  logic [PARA_HMVP_COUNT_WD-1:0] O_HMVP_COUNT;
  logic O_ERROR;

  AMVP_TOP DUT (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_PIC_START_VALID(I_PIC_START_VALID),
    .O_PIC_START_READY(O_PIC_START_READY),
    .O_PIC_ACTIVE(O_PIC_ACTIVE),
    .I_CTU_START_VALID(I_CTU_START_VALID),
    .O_CTU_START_READY(O_CTU_START_READY),
    .I_CTU_COL(I_CTU_COL),
    .I_CTU_ROW(I_CTU_ROW),
    .I_CTU_END_VALID(I_CTU_END_VALID),
    .O_CTU_END_READY(O_CTU_END_READY),
    .O_CTU_DONE_VALID(O_CTU_DONE_VALID),
    .I_CTU_DONE_READY(I_CTU_DONE_READY),
    .O_LAST_CTU(O_LAST_CTU),
    .O_CTU_ACTIVE(O_CTU_ACTIVE),
    .O_CTU_COL(O_CTU_COL),
    .O_CTU_ROW(O_CTU_ROW),
    .I_JOB_VALID(I_JOB_VALID),
    .I_JOB_TRIAL_INTER(I_JOB_TRIAL_INTER),
    .O_JOB_READY(O_JOB_READY),
    .I_CU_ID(I_CU_ID),
    .I_CU_X(I_CU_X),
    .I_CU_Y(I_CU_Y),
    .I_CU_WIDTH(I_CU_WIDTH),
    .I_CU_HEIGHT(I_CU_HEIGHT),
    .I_FME_VALID(I_FME_VALID),
    .O_FME_READY(O_FME_READY),
    .I_FME_CU_ID(I_FME_CU_ID),
    .I_FME_MV_X(I_FME_MV_X),
    .I_FME_MV_Y(I_FME_MV_Y),
    .O_TRIAL_VALID(O_TRIAL_VALID),
    .I_TRIAL_READY(I_TRIAL_READY),
    .O_TRIAL_CU_ID(O_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG(O_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X(O_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y(O_TRIAL_MVD_Y),
    .O_TRIAL_MV_X(O_TRIAL_MV_X),
    .O_TRIAL_MV_Y(O_TRIAL_MV_Y),
    .I_FINAL_VALID(I_FINAL_VALID),
    .O_FINAL_READY(O_FINAL_READY),
    .I_FINAL_CU_ID(I_FINAL_CU_ID),
    .I_FINAL_IS_INTER(I_FINAL_IS_INTER),
    .O_RETIRE_VALID(O_RETIRE_VALID),
    .I_RETIRE_READY(I_RETIRE_READY),
    .O_RETIRE_CU_ID(O_RETIRE_CU_ID),
    .O_RETIRE_IS_INTER(O_RETIRE_IS_INTER),
    .O_RETIRE_MVP_L0_FLAG(O_RETIRE_MVP_L0_FLAG),
    .O_RETIRE_MVD_X(O_RETIRE_MVD_X),
    .O_RETIRE_MVD_Y(O_RETIRE_MVD_Y),
    .O_RETIRE_MV_X(O_RETIRE_MV_X),
    .O_RETIRE_MV_Y(O_RETIRE_MV_Y),
    .O_CU_IDLE(O_CU_IDLE),
    .O_DERIVATION_IDLE(O_DERIVATION_IDLE),
    .O_ERROR_CODE(O_ERROR_CODE),
    .O_RD_EMPTY(O_RD_EMPTY),
    .O_LOCAL_WR_IDLE(O_LOCAL_WR_IDLE),
    .O_CAPTURE_OWN(O_CAPTURE_OWN),
    .O_LINE_BANK_VALID(O_LINE_BANK_VALID),
    .O_LINE_WR_BANK(O_LINE_WR_BANK),
    .O_LINE_WR_COUNT(O_LINE_WR_COUNT),
    .O_MEMORY_IDLE(O_MEMORY_IDLE),
    .O_HMVP_COUNT(O_HMVP_COUNT),
    .O_ERROR(O_ERROR)
  );

  // Independent full-picture oracle. No test-only read/write mux or force.
  logic [37:0] golden [0:32399];
  logic [35:0] hist [0:4];
  int hcount, gx, gy, cw, ch, frame_tag, pic_cus;
  int fx, fy, ex0, ey0, ex1, ey1, dx, dy, sel;
  int exp_mask, exp_hreads, actual_mask, last_sp_id, seen_hreads, exp_pad, exp_spreads;
  int sx, sy, s_id, s_src, hidx;
  logic [37:0] sp_expected, commit_expected;
  logic sp_pending, h_pending, current_trial, current_inter;
  logic authorized, active_job, done_seen;
  int job_writes, job_lists, job_updates, job_commits, job_done;
  int ctu_cells, fme_edge, list_edge, mvd_edge, mvd_done_edge, mvd_jobs=0, mvd_results=0;
  int fme_first=0, list_first=0, simultaneous=0, end_stalls=0;
  int cycles=0, jobs=0, retires=0, trials=0, inters=0, rejected=0;
  int reads=0, responses=0, hreads=0, hresponses=0, lists=0;
  int writes=0, commits=0, updates=0, clears=0, captures=0, lefts=0, lines=0, swaps=0, corners=0, ctus=0;
  int ties=0, wins1=0, pads=0, size_hits[0:8], stored_checks=0;
  int trial_stalls=0, retire_stalls=0, done_stalls=0;
  int unsigned rng=32'hb8c1349a;
  bit f_job,f_fme,f_trial,f_final,f_retire,f_pic,f_start,f_end,f_done;
  bit check_enable=0;
  initial I_CLK=0;
  always #5 I_CLK=~I_CLK;
  function automatic int unsigned next_rng();
    rng ^= rng << 13; rng ^= rng >> 17; rng ^= rng << 5;
    return rng;
  endfunction
  function automatic logic [37:0] lookup(input int x,y);
    if(x<0 || x>=1920 || y<0 || y>=1080) return 38'b0;
    return golden[(y/8)*240+x/8];
  endfunction
  function automatic int nx(input int id);
    case(id)
      0,1,4: return gx-1;
      2: return gx+cw;
      3: return gx+cw-1;
      default: return -9999;
    endcase
  endfunction
  function automatic int ny(input int id);
    case(id)
      0: return gy+ch;
      1: return gy+ch-1;
      2,3,4: return gy-1;
      default: return -9999;
    endcase
  endfunction
  function automatic int source(input int x,y);
    if(x<0 || x>=1920 || y<0 || y>=1080) return 0;
    if(x/128==int'(O_CTU_COL) && y/128==int'(O_CTU_ROW)) return 1;
    if(x==int'(O_CTU_COL)*128-1 && y/128==int'(O_CTU_ROW)) return 2;
    if(y==int'(O_CTU_ROW)*128-1) return 3;
    return 0;
  endfunction
  function automatic int mag(input int x); return x<0 ? -x : x; endfunction
  function automatic int dim(input int n); return n==8?0:n==16?1:2; endfunction
  task automatic check_history;
    if(O_HMVP_COUNT !== 3'(hcount)) $fatal(1,"HMVP count exp=%0d got=%0d",hcount,O_HMVP_COUNT);
    for(int j=0;j<hcount;j++) if(DUT.U_H.r_history[j] !== hist[j])
      $fatal(1,"HMVP order/payload mismatch at %0d",j);
  endtask
  task automatic predict_list;
    int count,c0,c1;
    logic [37:0] e;
    logic [35:0] v0,v1;
    count=0; v0='0; v1='0; exp_mask=0; exp_hreads=0; exp_spreads=0;
    // One per spatial group, prune only the selected above candidate.
    for(int g=0;g<2;g++) begin
      for(int i=(g==0?0:2);i<(g==0?2:5);i++) begin
        exp_mask |= 1<<i; exp_spreads++;
        e=lookup(nx(i),ny(i));
        if(e[37:36]==2'b11) begin
          if(count==0) begin v0=e[35:0]; count=1; end
          else if(v0!=e[35:0]) begin v1=e[35:0]; count=2; end
          break;
        end
      end
    end
    for(int i=0;i<hcount && i<4 && count<2;i++) begin
      exp_hreads++;
      if(count==0) v0=hist[i]; else v1=hist[i];
      count++;
    end
    exp_pad=(count<2); if(exp_pad) pads++;
    ex0=$signed(v0[35:18]); ey0=$signed(v0[17:0]);
    ex1=$signed(v1[35:18]); ey1=$signed(v1[17:0]);
    c0=mag(fx-ex0)+mag(fy-ey0); c1=mag(fx-ex1)+mag(fy-ey1);
    sel=(c1<c0); dx=(fx-(sel?ex1:ex0))/4; dy=(fy-(sel?ey1:ey0))/4;
    if(c0==c1) ties++;
    if(sel) wins1++;
  endtask
  // All transaction sampling uses the active edge (pre-NBA); registered
  // state and driver changes are inspected/applied only after #1.
  task automatic tick;
    int addr, i, px, py;
    @(posedge I_CLK);
    f_job=I_JOB_VALID && O_JOB_READY; f_fme=I_FME_VALID && O_FME_READY;
    f_trial=O_TRIAL_VALID && I_TRIAL_READY; f_final=I_FINAL_VALID && O_FINAL_READY;
    f_retire=O_RETIRE_VALID && I_RETIRE_READY;
    f_pic=I_PIC_START_VALID && O_PIC_START_READY;
    f_start=I_CTU_START_VALID && O_CTU_START_READY;
    f_end=I_CTU_END_VALID && O_CTU_END_READY;
    f_done=O_CTU_DONE_VALID && I_CTU_DONE_READY;
    cycles++;
    if(I_RESETN && check_enable) begin
      if(O_ERROR) $fatal(1,"AMVP error %0d at cycle %0d",O_ERROR_CODE,cycles);
      if(f_job) jobs++;
      if(f_fme) fme_edge=cycles;
      if(I_CTU_END_VALID && !O_CTU_END_READY) end_stalls++;
      if(f_trial) trials++;
      if(f_retire) retires++;
      if(f_done) ctus++;
      if(O_TRIAL_VALID && !I_TRIAL_READY) trial_stalls++;
      if(O_RETIRE_VALID && !I_RETIRE_READY) retire_stalls++;
      if(O_CTU_DONE_VALID && !I_CTU_DONE_READY) done_stalls++;
      if(f_end && active_job) $fatal(1,"CTU end before CU retire");
      if(DUT.w_s_hmvp_reset_req) clears++;
      if(DUT.w_b_sp_req_valid && DUT.w_s_req_ready) begin
        i=int'(DUT.w_b_sp_cand_id);
        if(!active_job || !current_trial || authorized || sp_pending || i>4 || i<=last_sp_id || !(exp_mask & (1<<i)))
          $fatal(1,"Unexpected spatial request id=%0d CU=%0d",i,I_CU_ID);
        sx=nx(i); sy=ny(i); s_id=i; s_src=source(sx,sy); sp_expected=lookup(sx,sy);
        if($signed(DUT.w_b_sp_neighbor_x)!=sx || $signed(DUT.w_b_sp_neighbor_y)!=sy)
          $fatal(1,"Neighbor coordinates wrong");
        actual_mask |= 1<<i; last_sp_id=i; sp_pending=1; reads++;
      end
      if(DUT.w_s_rsp_valid && DUT.w_a_rsp_ready) begin
        if(!sp_pending || DUT.w_s_rsp_cand_id!==3'(s_id) || DUT.w_s_rsp_src!==2'(s_src) ||
          {DUT.w_s_entry_valid,DUT.w_s_entry_is_inter,DUT.w_s_mv_x,DUT.w_s_mv_y}!==sp_expected)
          $fatal(1,"Spatial oracle mismatch at (%0d,%0d) id=%0d",sx,sy,s_id);
        if(DUT.w_a_cand_available !== (sp_expected[37] && sp_expected[36]) ||
          {DUT.w_a_mv_x,DUT.w_a_mv_y} !== ((sp_expected[37:36]==2'b11)?sp_expected[35:0]:36'b0))
          $fatal(1,"Availability mismatch");
        sp_pending=0; responses++;
      end
      if(DUT.w_b_hmvp_rd_valid && DUT.w_h_rd_ready) begin
        if(!active_job || authorized || h_pending || seen_hreads>=exp_hreads || DUT.w_b_hmvp_rd_index!==3'(seen_hreads))
          $fatal(1,"Unexpected HMVP read");
        hidx=seen_hreads; seen_hreads++; h_pending=1; hreads++;
      end
      if(DUT.w_h_rsp_valid && DUT.w_b_hmvp_rsp_ready) begin
        if(!h_pending || !DUT.w_h_entry_valid || DUT.w_h_rsp_index!==3'(hidx) ||
          {DUT.w_h_mv_x,DUT.w_h_mv_y}!==hist[hidx]) $fatal(1,"HMVP read mismatch");
        h_pending=0; hresponses++;
      end
      if(DUT.w_b_list_valid && DUT.w_c_list_ready) begin
        if(!active_job || !current_trial || job_lists!=0 || actual_mask!=exp_mask || seen_hreads!=exp_hreads || sp_pending || h_pending ||
          DUT.w_b_list_cu_id!==I_CU_ID ||
          $signed(DUT.w_b_mvp0_x)!=ex0 || $signed(DUT.w_b_mvp0_y)!=ey0 ||
          $signed(DUT.w_b_mvp1_x)!=ex1 || $signed(DUT.w_b_mvp1_y)!=ey1)
          $fatal(1,"MVP list oracle mismatch CU=%0d",I_CU_ID);
        job_lists++; lists++; list_edge=cycles;
      end
      if(DUT.w_c_mvd_job_valid && DUT.w_m_job_ready) begin
        if(!current_trial || fme_edge==0 || list_edge==0 || mvd_edge!=0 ||
          cycles!=((fme_edge>list_edge)?fme_edge:list_edge)+1 ||
          DUT.w_c_mvd_cu_id!==I_CU_ID ||
          $signed(DUT.w_c_mvd_final_mv_x)!=fx || $signed(DUT.w_c_mvd_final_mv_y)!=fy ||
          $signed(DUT.w_c_mvd_mvp0_x)!=ex0 || $signed(DUT.w_c_mvd_mvp0_y)!=ey0 ||
          $signed(DUT.w_c_mvd_mvp1_x)!=ex1 || $signed(DUT.w_c_mvd_mvp1_y)!=ey1)
          $fatal(1,"MVD join or dispatch mismatch");
        mvd_edge=cycles; mvd_jobs++;
        if(fme_edge<list_edge) fme_first++; else if(fme_edge>list_edge) list_first++; else simultaneous++;
      end
      if(DUT.w_m_rsp_valid && DUT.w_c_mvd_rsp_ready) begin
        if(mvd_edge==0 || mvd_done_edge!=0 || cycles-mvd_edge!=4 || DUT.w_m_rsp_cu_id!==I_CU_ID ||
          DUT.w_m_mvp_l0_flag!==1'(sel) || $signed(DUT.w_m_mvd_l0_x)!=dx || $signed(DUT.w_m_mvd_l0_y)!=dy)
          $fatal(1,"MVD response mismatch");
        mvd_done_edge=cycles; mvd_results++;
      end
      if(f_final) authorized=1;
      if(DUT.w_c_commit_valid && DUT.w_s_commit_ready) begin
        if(!active_job || !authorized || job_commits!=0 || DUT.w_c_commit_cu_id!==I_CU_ID ||
          DUT.w_c_commit_local_x!==7'(gx%128) || DUT.w_c_commit_local_y!==7'(gy%128) ||
          DUT.w_c_commit_width!==6'(cw) || DUT.w_c_commit_height!==6'(ch) ||
          {DUT.w_c_commit_is_inter,DUT.w_c_commit_mv_x,DUT.w_c_commit_mv_y}!==commit_expected[36:0])
          $fatal(1,"Commit request mismatch");
        job_commits++; commits++;
      end
      if(DUT.U_S.U_LOCAL.w_ram_wr_en) begin
        if(!authorized || job_commits!=1 || job_writes>=cw*ch/64) $fatal(1,"Unexpected RAM write");
        addr=(gy%128/8+job_writes/(cw/8))*16+gx%128/8+job_writes%(cw/8);
        if(DUT.U_S.U_LOCAL.w_ram_wr_addr!==8'(addr) ||
          {DUT.U_S.U_LOCAL.w_ram_wr_is_inter,DUT.U_S.U_LOCAL.w_ram_wr_data}!==commit_expected[36:0])
          $fatal(1,"Local physical write mismatch");
        writes++; job_writes++;
      end
      if(DUT.w_s_commit_done_valid && DUT.w_c_commit_done_ready) begin
        if(job_commits!=1 || job_writes!=cw*ch/64 || job_done!=0 || DUT.w_s_commit_done_error || DUT.w_s_commit_done_cu_id!==I_CU_ID)
          $fatal(1,"Commit completion mismatch");
        job_done++; done_seen=1;
      end
      if(DUT.w_c_hmvp_update_valid && DUT.w_h_update_ready) begin
        if(!done_seen || job_updates!=0 || {DUT.w_c_hmvp_update_is_inter,DUT.w_c_hmvp_update_mv_x,DUT.w_c_hmvp_update_mv_y}!==commit_expected[36:0])
          $fatal(1,"History update before successful commit or payload mismatch");
        job_updates++; updates++;
      end
      if(DUT.U_S.w_cap_rd_valid && DUT.U_S.w_cap_rd_ready) captures++;
      if(DUT.U_S.w_left_wr) begin
        lefts++;
        px=int'(O_CTU_COL)*128+127; py=int'(O_CTU_ROW)*128+int'(DUT.U_S.w_left_addr)*8;
        if(DUT.U_S.w_left_data!==lookup(px,py)) $fatal(1,"Right boundary payload mismatch");
      end
      if(DUT.U_S.w_line_wr_valid && DUT.U_S.w_line_wr_ready) begin
        lines++;
        px=int'(DUT.U_S.w_line_addr)*8; py=int'(O_CTU_ROW)*128+127;
        if(DUT.U_S.w_line_data!==lookup(px,py)) $fatal(1,"Bottom boundary payload mismatch");
        if(DUT.U_S.w_left_wr) corners++;
      end
      if(DUT.U_S.w_line_swap_valid && DUT.U_S.w_line_swap_ready) swaps++;
    end
    #1;
    if(cycles>5000000) $fatal(1,"Global watchdog");
  endtask
  task automatic start_picture;
    I_PIC_START_VALID=1;
    do tick(); while(!f_pic);
    I_PIC_START_VALID=0;
    for(int j=0;j<32400;j++) golden[j]='0;
    hcount=0; check_history();
  endtask
  task automatic start_ctu(input int c,r);
    I_CTU_COL=4'(c); I_CTU_ROW=4'(r); I_CTU_START_VALID=1;
    do tick(); while(!f_start);
    I_CTU_START_VALID=0;
    ctu_cells=0;
    if(DUT.U_S.U_LOCAL.U_STATUS_MAP.r_valid_map!==256'b0 || DUT.U_S.U_LOCAL.U_STATUS_MAP.r_inter_map!==256'b0)
      $fatal(1,"CTU local invalidation mismatch");
    if(c==0 && r!=0) hcount=0;
    check_history();
    if(!O_CTU_ACTIVE || O_CTU_COL!==4'(c) || O_CTU_ROW!==4'(r) || O_LINE_BANK_VALID!==(r!=0) || O_LINE_WR_BANK!==1'(r%2))
      $fatal(1,"CTU context/bank mismatch");
  endtask
  task automatic check_trial;
    if(!O_TRIAL_VALID || O_TRIAL_CU_ID!==I_CU_ID || O_TRIAL_MVP_L0_FLAG!==1'(sel) ||
      $signed(O_TRIAL_MVD_X)!=dx || $signed(O_TRIAL_MVD_Y)!=dy || $signed(O_TRIAL_MV_X)!=fx || $signed(O_TRIAL_MV_Y)!=fy ||
      (sel?ex1:ex0)+4*$signed(O_TRIAL_MVD_X)!=fx || (sel?ey1:ey0)+4*$signed(O_TRIAL_MVD_Y)!=fy)
      $fatal(1,"Trial syntax/reconstruction mismatch CU=%0d",I_CU_ID);
  endtask
  task automatic check_retire;
    if(!O_RETIRE_VALID || O_RETIRE_CU_ID!==I_CU_ID || O_RETIRE_IS_INTER!==current_inter ||
      O_RETIRE_MVP_L0_FLAG!==1'(current_inter?sel:0) ||
      int'($signed(O_RETIRE_MVD_X))!==(current_inter?dx:0) || int'($signed(O_RETIRE_MVD_Y))!==(current_inter?dy:0) ||
      {O_RETIRE_MV_X,O_RETIRE_MV_Y}!==commit_expected[35:0]) $fatal(1,"Retirement payload mismatch CU=%0d",I_CU_ID);
  endtask
  task automatic leaf(input int lx,ly,w,h);
    int v, d, k, keep, n, final_edge;
    logic [35:0] mv;
    gx=int'(O_CTU_COL)*128+lx; gy=int'(O_CTU_ROW)*128+ly; cw=w; ch=h;
    v=pic_cus+gx*3+gy*7+frame_tag*1009;
    current_inter=(frame_tag!=0 && v%5!=0);
    // I picture bypass; all P CUs try Inter including rejected trials.
    current_trial=(frame_tag!=0);
    fx=(v%129)*4-256; fy=-fx;
    if(v%17==0) begin fx=0; fy=0; end
    else if(v%37==0) begin fx=-131072; fy=131068; end
    commit_expected=current_inter?{2'b11,18'(fx),18'(fy)}:{2'b10,36'b0};
    for(int j=0;j<h/8;j++) for(int i=0;i<w/8;i++) begin
      k=(gy/8+j)*240+gx/8+i;
      if(golden[k]!==38'b0) $fatal(1,"Oracle overlap");
    end
    check_history();
    exp_mask=0; exp_hreads=0; sel=0; dx=0; dy=0;
    if(current_trial) predict_list();
    actual_mask=0; last_sp_id=-1; seen_hreads=0; sp_pending=0; h_pending=0;
    job_writes=0; job_lists=0; job_updates=0; job_commits=0; job_done=0;
    fme_edge=0; list_edge=0; mvd_edge=0; mvd_done_edge=0;
    authorized=0; done_seen=0; active_job=1;
    I_CU_ID=I_CU_ID+1'b1; I_CU_X=12'(gx); I_CU_Y=12'(gy); I_CU_WIDTH=6'(w); I_CU_HEIGHT=6'(h);
    I_JOB_TRIAL_INTER=current_trial; I_JOB_VALID=1;
    do tick(); while(!f_job);
    I_JOB_VALID=0;
    // Poison geometry only after handshake, keep ID for scoreboard.
    I_CU_X=-1; I_CU_Y=-1; I_CU_WIDTH=0; I_CU_HEIGHT=0;
    if(current_trial) begin
      // Drive early, precisely simultaneous, and late arrivals.
      case(pic_cus%3) 0:d=0; 1:d=2*(exp_spreads+exp_hreads)+exp_pad+1; default:d=24; endcase
      repeat(d) tick();
      I_FME_CU_ID=I_CU_ID; I_FME_MV_X=18'(fx); I_FME_MV_Y=18'(fy); I_FME_VALID=1;
      do tick(); while(!f_fme);
      I_FME_VALID=0; I_FME_MV_X='0; I_FME_MV_Y='0;
      while(!O_TRIAL_VALID) tick();
      if(cycles!=mvd_done_edge || mvd_done_edge==0) $fatal(1,"Trial visibility timing mismatch");
      d=int'(next_rng()%5); repeat(d) begin check_trial(); tick(); end
      check_trial(); I_TRIAL_READY=1; tick(); I_TRIAL_READY=0;
      if(!f_trial || job_lists!=1) $fatal(1,"Missing trial/list");
    end else if(!O_FINAL_READY || O_FME_READY || O_TRIAL_VALID) $fatal(1,"Intra bypass mismatch");
    check_history();
    if(job_commits || job_updates || job_writes) $fatal(1,"Speculative memory update");
    repeat(int'(next_rng()%4)) tick();
    I_FINAL_CU_ID=I_CU_ID; I_FINAL_IS_INTER=current_inter; I_FINAL_VALID=1;
    do tick(); while(!f_final);
    I_FINAL_VALID=0; final_edge=cycles;
    while(!O_RETIRE_VALID) tick();
    if(cycles-final_edge!=w*h/64+3) $fatal(1,"Final-to-retire visibility timing mismatch");
    if(job_writes!=w*h/64 || job_commits!=1 || job_updates!=1 || job_done!=1 || job_lists!=int'(current_trial))
      $fatal(1,"Exactly once transaction mismatch");
    for(int j=0;j<h/8;j++) for(int i=0;i<w/8;i++) begin
      k=(gy%128/8+j)*16+gx%128/8+i;
      if({DUT.U_S.U_LOCAL.U_STATUS_MAP.r_valid_map[k],DUT.U_S.U_LOCAL.U_STATUS_MAP.r_inter_map[k],
          DUT.U_S.U_LOCAL.U_RAM.r_memory[k]}!==commit_expected) $fatal(1,"Committed grid storage mismatch");
      stored_checks++;
      golden[(gy/8+j)*240+gx/8+i]=commit_expected;
    end
    if(current_inter) begin
      mv=commit_expected[35:0]; keep=0;
      // Compact reference list independent from DUT shift network.
      for(int j=0;j<hcount;j++) if(hist[j]!=mv) begin hist[keep]=hist[j]; keep++; end
      if(keep==5) begin for(int j=0;j<4;j++) hist[j]=hist[j+1]; keep=4; end
      hist[keep]=mv; hcount=keep+1; inters++;
    end else if(current_trial) rejected++;
    check_history();
    ctu_cells+=w*h/64;
    d=int'(next_rng()%5);
    // End may be offered during the final CU retirement stall; it must
    // not handshake before retirement, then remains valid into CTU drain.
    if(ctu_cells==((O_CTU_ROW==8)?112:256)) begin I_CTU_END_VALID=1; d=d+1; end
    repeat(d) begin check_retire(); if(O_CU_IDLE || O_JOB_READY || O_CTU_END_READY) $fatal(1,"Premature retirement"); tick(); end
    check_retire(); I_RETIRE_READY=1; tick(); I_RETIRE_READY=0;
    if(!f_retire || !O_CU_IDLE || !O_DERIVATION_IDLE) $fatal(1,"Retirement missing");
    active_job=0; pic_cus++; size_hits[dim(h)*3+dim(w)]++;
  endtask
  task automatic tile32(input int x,y,pat);
    int xx,yy,sel; 
    case(pat)
      0: leaf(x,y,32,32);
      1: begin  leaf(x,y,32,16); leaf(x,y+16,32,16); end
      2: begin  leaf(x,y,16,32); leaf(x+16,y,16,32); end
      3: begin  leaf(x,y,32,8); leaf(x,y+8,32,16); leaf(x,y+24,32,8); end
      4: begin  leaf(x,y,8,32); leaf(x+8,y,16,32); leaf(x+24,y,8,32); end
      default: begin 
        for(int q=0;q<4;q++) begin
          xx=x+(q%2)*16; yy=y+(q/2)*16;
          sel=(pat==9)?q:pat-5;
          case(sel)
            0: leaf(xx,yy,16,16);
            1: begin  leaf(xx,yy,16,8); leaf(xx,yy+8,16,8); end
            2: begin  leaf(xx,yy,8,16); leaf(xx+8,yy,8,16); end
            3: begin 
              for(int z=0;z<4;z++) leaf(xx+(z%2)*8,yy+(z/2)*8,8,8);
            end
            default: $fatal(1,"Bad template");
          endcase
        end
      end
    endcase
  endtask
  task automatic mixed_ctu;
    int x,y,pat,hlimit,xx,yy;
    hlimit=(O_CTU_ROW==8)?56:128;
    // Root QT 128->64->32. Skip outside-picture children; boundary
    // subtrees below use QT-style clipping at 8-grid (not normative replay). 
    for(int a=0;a<4;a++) begin
      if((a/2)*64<hlimit) begin 
        for(int b=0;b<4;b++) begin
          x=(a%2)*64+(b%2)*32; y=(a/2)*64+(b/2)*32;
          if(y+32<=hlimit) begin
            pat=(int'(O_CTU_COL)*4+x/32+3*(int'(O_CTU_ROW)*4+y/32)+7*frame_tag)%10;
            tile32(x,y,pat);
          end else if(y<hlimit) begin 
            for(int q=0;q<4;q++) begin
              xx=x+(q%2)*16; yy=y+(q/2)*16;
              if(yy+16<=hlimit) leaf(xx,yy,16,16);
              else if(yy<hlimit) begin 
                for(int z=0;z<4;z++) if(yy+(z/2)*8+8<=hlimit)
                  leaf(xx+(z%2)*8,yy+(z/2)*8,8,8);
              end
            end
          end
        end
      end
    end
  endtask
  task automatic full_picture(input int tag);
    int base_w, base_c, base_l, base_b, base_s, base_corner, base_clear, base_ctu, end_edge, expected_boundary;
    frame_tag=tag; pic_cus=0;
    base_w=writes; base_c=captures; base_l=lefts; base_b=lines; base_s=swaps;
    base_corner=corners; base_clear=clears; base_ctu=ctus;
    start_picture();
    for(int r=0;r<9;r++) for(int c=0;c<15;c++) begin
      start_ctu(c,r); mixed_ctu();
      for(int y=0;y<((r==8)?7:16);y++) for(int x=0;x<16;x++)
        if(!golden[(r*16+y)*240+c*16+x][37]) $fatal(1,"CTU coverage gap");
      I_CTU_END_VALID=1;
      do tick(); while(!f_end);
      I_CTU_END_VALID=0; end_edge=cycles;
      while(!O_CTU_DONE_VALID) tick();
      expected_boundary=(r==8)?((c==14)?2:10):((c==14)?19:34);
      if(cycles-end_edge!=expected_boundary) $fatal(1,"Boundary visibility latency mismatch");
      repeat(int'(next_rng()%4)) begin
        if(!O_CTU_DONE_VALID || O_CTU_COL!==4'(c) || O_CTU_ROW!==4'(r)) $fatal(1,"CTU done unstable");
        tick();
      end
      I_CTU_DONE_READY=1; tick(); I_CTU_DONE_READY=0;
      if(!f_done) $fatal(1,"CTU done missing");
    end
    if(pic_cus!=11448 || writes-base_w!=32400 || captures-base_c!=3698 || lefts-base_l!=1890 || lines-base_b!=1920 ||
      swaps-base_s!=8 || corners-base_corner!=112 || clears-base_clear!=9 || ctus-base_ctu!=135 || O_PIC_ACTIVE)
      $fatal(1,"Picture counters mismatch");
    $display("PASS picture=%0d CUs=%0d grid=32400 boundary_reads=3698 swaps=8",tag,pic_cus);
  endtask
  initial begin
    I_RESETN=0; I_PIC_START_VALID=0; I_CTU_START_VALID=0; I_CTU_COL=0; I_CTU_ROW=0;
    I_CTU_END_VALID=0; I_CTU_DONE_READY=0; I_JOB_VALID=0; I_JOB_TRIAL_INTER=0; I_CU_ID=0;
    I_CU_X=0; I_CU_Y=0; I_CU_WIDTH=0; I_CU_HEIGHT=0;
    I_FME_VALID=0; I_FME_CU_ID=0; I_FME_MV_X=0; I_FME_MV_Y=0; I_TRIAL_READY=0;
    I_FINAL_VALID=0; I_FINAL_CU_ID=0; I_FINAL_IS_INTER=0; I_RETIRE_READY=0;
    active_job=0; authorized=0; sp_pending=0; h_pending=0;
    for(int j=0;j<9;j++) size_hits[j]=0;
    repeat(4) tick(); I_RESETN=1; check_enable=1; tick();
    if(O_JOB_READY || !O_PIC_START_READY) $fatal(1,"Idle lifecycle admission");
    full_picture(0); full_picture(1); full_picture(2);
    for(int j=0;j<9;j++) if(size_hits[j]==0) $fatal(1,"Missing CU size");
    if(fme_first!=7632 || list_first!=7632 || simultaneous!=7632 || mvd_jobs!=trials || mvd_results!=trials || end_stalls==0) $fatal(1,"Join/early-end coverage missing");
    if(jobs!=34344 || retires!=jobs || commits!=jobs || updates!=jobs || writes!=97200 ||
      trials!=22896 || inters!=18349 || rejected!=4547 || lists!=trials || reads!=77373 || responses!=reads ||
      hreads!=6325 || hresponses!=hreads || pads!=18 || ties!=312 || wins1!=10852 || stored_checks!=97200 || ctus!=405 || clears!=27 || captures!=11094 ||
      lefts!=5670 || lines!=5760 || swaps!=24 || corners!=336)
      $fatal(1,"Full regression counters mismatch");
    $display("COUNTS jobs=%0d retire=%0d trials=%0d inter=%0d rejected=%0d lists=%0d sp=%0d hmvp=%0d pads=%0d ties=%0d wins1=%0d",jobs,retires,trials,inters,rejected,lists,reads,hreads,pads,ties,wins1);
    $display("JOIN early=%0d simultaneous=%0d late=%0d end_wait=%0d",fme_first,simultaneous,list_first,end_stalls);
    $display("STALLS trial=%0d retire=%0d ctu_done=%0d cycles=%0d",trial_stalls,retire_stalls,done_stalls,cycles);
    // Directed priority test: reset after offering two incompatible next
    // transactions, keep the nonaccepted job stable until reset.
    check_enable=0;
    start_picture(); start_ctu(0,0);
    I_JOB_VALID=1; I_CTU_END_VALID=1; tick();
    if(f_job || !f_end) $fatal(1,"CTU end priority broken");
    I_RESETN=0; I_JOB_VALID=0; I_CTU_END_VALID=0; repeat(3) tick(); I_RESETN=1; tick();
    if(O_ERROR || O_HMVP_COUNT!=0 || !O_PIC_START_READY) $fatal(1,"Recovery failed");
    start_picture(); start_ctu(0,0);
    I_JOB_TRIAL_INTER=1; I_CU_ID=16'd123; I_CU_X=0; I_CU_Y=0; I_CU_WIDTH=8; I_CU_HEIGHT=8;
    I_JOB_VALID=1; do tick(); while(!f_job); I_JOB_VALID=0;
    I_FME_CU_ID=16'd124; I_FME_MV_X=0; I_FME_MV_Y=0; I_FME_VALID=1;
    do tick(); while(!f_fme); I_FME_VALID=0;
    if(!O_ERROR || O_ERROR_CODE!=2 || O_JOB_READY || O_TRIAL_VALID || O_RETIRE_VALID) $fatal(1,"Wrong FME ID not fail-stop");
    repeat(3) begin tick(); if(!O_ERROR || O_JOB_READY || O_CTU_END_READY) $fatal(1,"Error not sticky"); end
    I_RESETN=0; repeat(3) tick(); I_RESETN=1; tick();
    if(O_ERROR || !O_PIC_START_READY || O_HMVP_COUNT!=0) $fatal(1,"Fault recovery failed");
    $display("PASS: CTU-end priority, FME-ID fault and hardware reset recovery");
    $display("AMVP_RTL14_ALL_TESTS_PASS");
    $finish;
  end
endmodule: TB_AMVP_TOP
