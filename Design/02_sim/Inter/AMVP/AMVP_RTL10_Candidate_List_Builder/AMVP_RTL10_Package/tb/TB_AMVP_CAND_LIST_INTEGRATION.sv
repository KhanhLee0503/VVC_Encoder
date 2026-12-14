//-----------------------------------------------------------
// Description: RTL10 full-picture candidate-list regression. Legacy
// probe counters exclude the added builder transactions; builder has its own counters.
// Production RTL06 unchanged; full-frame oracle is TB-only.
// Synthetic QT/BT/TT-style trees, not VTM exact-node replay.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_AMVP_CAND_LIST_INTEGRATION;
  import AMVP_PKG::*;
  logic clk = 0, resetn = 0;
  logic pic_valid = 0, pic_ready, pic_active;
  logic start_valid = 0, start_ready, end_valid = 0, end_ready;
  logic [3:0] col = 0, row = 0, ctx_col, ctx_row;
  logic done_valid, done_ready = 0, last_ctu, active, error_flag;
  logic cu_idle = 1, deriv_idle = 1, hmvp_idle, hmvp_ready, hmvp_reset;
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
  logic tb_router_req=0, router_ready, router_rsp, tb_router_rsp_ready=0, router_empty;
  logic signed [11:0] neighbor_x, neighbor_y;
  logic signed [11:0] direct_x=0, direct_y=0, gen_x, gen_y;
  logic signed [11:0] gen_cu_x=0, gen_cu_y=0;
  logic use_gen=0, gen_id_valid;
  logic mem_rsp_ready, checked_valid, checked_available;
  logic [2:0] checked_id;
  logic signed [17:0] checked_x, checked_y;
  int generated_checks=0, checked_responses=0, checked_stalls=0;
  int generated_available=0;
  logic [2:0] tb_router_id=0, router_rsp_id;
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

  // Independent full-frame history, updated ONLY after commit completion.
  logic [37:0] golden [0:32399];
  int size_hits [0:8];
  int source_hits [0:3];
  int cand_hits [0:4];
  int intra_hits=0, inter_hits=0, zero_hits=0;
  int neighbor_checks=0, local_checks=0, extra_checks=0;
  int valid_inter_hits=0, valid_intra_hits=0, invalid_local_hits=0;
  int boundary_left_hits=0, boundary_line_hits=0;
  int commit_count=0, grid_count=0, commit_stalls=0;
  int pic_cu_count=0, pic_grid_count=0;
  int unsigned rng_state=32'h471c9a21;
  int qt_splits=0, bt_splits=0, tt_splits=0;
  int profile_hits [0:9];
  bit stress_en=0;
  int ram_writes=0, wr_index=0, wr_total=0;
  bit oracle_pending=0;
  logic [37:0] oracle_pending_data;
  logic [2:0] oracle_pending_id;
  logic [1:0] oracle_pending_src;
  // Actual HMVP connects directly to the existing lifecycle interface.
  logic h_update=0, h_update_ready, tb_h_rd=0, h_rd_ready, h_rsp, tb_h_rsp_ready=0;
  logic h_entry;
  logic [2:0] tb_h_index=0, h_rsp_index, h_count;
  logic signed [17:0] h_x,h_y;
  logic [35:0] h_ref[0:4], h_tmp[0:4];
  int h_n=0,h_updates=0,h_inter_updates=0,h_intra_updates=0;
  int h_checks=0,h_clears=0,h_duplicates=0,h_evicts=0;
  // Builder owns the same real memory ports only during the build phase.
  logic builder_mode=0, b_job=0, b_job_ready, b_idle, b_valid, b_ready=0;
  logic b_sp_req,b_sp_ready,b_h_req,b_h_ready;
  logic [2:0] b_id,b_h_index,router_id,h_index;
  logic router_req,router_rsp_ready,h_rd,h_rsp_ready;
  logic signed [11:0] b_nx,b_ny;
  logic [15:0] b_cu_id;
  logic signed [17:0] b0x,b0y,b1x,b1y;
  int b_jobs=0,b_sp_reads=0,b_h_reads=0,b_list_stalls=0,b_pad=0;
  int b_sp_order[0:4], b_h_order[0:3];
  logic [35:0] b_expected[0:1];
  assign router_req=builder_mode ? b_sp_req : tb_router_req;
  assign router_id=builder_mode ? b_id : tb_router_id;
  assign router_rsp_ready=builder_mode ? b_sp_ready : tb_router_rsp_ready;
  assign h_rd=builder_mode ? b_h_req : tb_h_rd;
  assign h_index=builder_mode ? b_h_index : tb_h_index;
  assign h_rsp_ready=builder_mode ? b_h_ready : tb_h_rsp_ready;
  AMVP_CAND_LIST_BUILDER U_BUILDER (
    .I_CLK(clk), .I_RESETN(resetn), .I_JOB_VALID(b_job), .O_JOB_READY(b_job_ready),
    .I_CU_ID(commit_id), .I_CU_X(gen_cu_x), .I_CU_Y(gen_cu_y),
    .I_CU_WIDTH(commit_w), .I_CU_HEIGHT(commit_h), .I_HMVP_COUNT(h_count),
    .O_SP_REQ_VALID(b_sp_req), .I_SP_REQ_READY(builder_mode && router_ready), .O_SP_CAND_ID(b_id),
    .O_SP_NEIGHBOR_X(b_nx), .O_SP_NEIGHBOR_Y(b_ny),
    .I_SP_CAND_VALID(builder_mode && checked_valid), .O_SP_CAND_READY(b_sp_ready),
    .I_SP_CAND_ID(checked_id), .I_SP_CAND_AVAILABLE(checked_available), .I_SP_MV_X(checked_x), .I_SP_MV_Y(checked_y),
    .O_HMVP_RD_VALID(b_h_req), .I_HMVP_RD_READY(builder_mode && h_rd_ready), .O_HMVP_RD_INDEX(b_h_index),
    .I_HMVP_RSP_VALID(builder_mode && h_rsp), .O_HMVP_RSP_READY(b_h_ready), .I_HMVP_RSP_INDEX(h_rsp_index),
    .I_HMVP_ENTRY_VALID(h_entry), .I_HMVP_MV_X(h_x), .I_HMVP_MV_Y(h_y),
    .O_LIST_VALID(b_valid), .I_LIST_READY(b_ready), .O_LIST_CU_ID(b_cu_id),
    .O_MVP0_X(b0x), .O_MVP0_Y(b0y), .O_MVP1_X(b1x), .O_MVP1_Y(b1y), .O_IDLE(b_idle)
  );
  AMVP_HMVP_TABLE U_HMVP (
    .I_CLK(clk), .I_RESETN(resetn), .I_RESET_REQ(hmvp_reset),
    .O_INIT_READY(hmvp_ready), .O_IDLE(hmvp_idle), .I_UPDATE_VALID(h_update),
    .O_UPDATE_READY(h_update_ready), .I_UPDATE_IS_INTER(commit_inter),
    .I_UPDATE_MV_X(commit_mv_x), .I_UPDATE_MV_Y(commit_mv_y), .O_COUNT(h_count),
    .I_RD_ALLOW(active), .I_RD_VALID(h_rd), .O_RD_READY(h_rd_ready),
    .I_RD_INDEX(h_index), .O_RSP_VALID(h_rsp), .I_RSP_READY(h_rsp_ready),
    .O_RSP_INDEX(h_rsp_index), .O_ENTRY_VALID(h_entry), .O_MV_X(h_x), .O_MV_Y(h_y)
  );
  always @(posedge clk) begin
    if(!resetn) h_n=0;
    else if(hmvp_reset) begin
      if(!hmvp_ready || h_update || tb_h_rd || h_rsp) $fatal(1,"HMVP reset before drain");
      h_n=0; h_clears++;
    end
  end
  // Check full logical history through public ports, not internal arrays.
  task automatic h_scan;
    bit expected_entry;
    logic [35:0] expected_mv;
    if(h_count!==3'(h_n)) $fatal(1,"HMVP count mismatch");
    for(int j=0;j<5;j++) begin
      expected_entry=(j<h_n); expected_mv='0;
      if(expected_entry) expected_mv=h_ref[j];
      tb_h_index=3'(j); tb_h_rd=1; tb_h_rsp_ready=0;
      @(posedge clk);
      if(!h_rd_ready) $fatal(1,"Unexpected HMVP request stall");
      #1; tb_h_rd=0;
      if(!h_rsp || h_rsp_index!==3'(j) || h_entry!==expected_entry ||
         {h_x,h_y}!==expected_mv) $fatal(1,"HMVP history mismatch CU=%0d index=%0d",commit_id,j);
      tb_h_rsp_ready=1;
      @(posedge clk);
      if(!h_rsp || h_rsp_index!==3'(j) || h_entry!==expected_entry ||
         {h_x,h_y}!==expected_mv) $fatal(1,"HMVP response changed");
      #1; tb_h_rsp_ready=0; h_checks++;
    end
    if(!hmvp_idle) $fatal(1,"HMVP did not drain");
  endtask
  // Update exactly once after successful spatial commit retirement.
  // Model is a compact list, independent of hardware shift network.
  task automatic h_commit;
    logic [35:0] data;
    int k;
    data={commit_mv_x,commit_mv_y};
    h_update=1;
    @(posedge clk);
    if(!h_update_ready) $fatal(1,"HMVP update refused after drain");
    #1; h_update=0; h_updates++;
    if(commit_inter) begin
      h_inter_updates++; k=0;
      for(int j=0;j<h_n;j++) begin
        if(h_ref[j]===data) h_duplicates++;
        else begin h_tmp[k]=h_ref[j]; k++; end
      end
      if(k==5) begin
        h_evicts++;
        for(int j=0;j<4;j++) h_tmp[j]=h_tmp[j+1];
        k=4;
      end
      h_tmp[k]=data; k++; h_n=k;
      for(int j=0;j<h_n;j++) h_ref[j]=h_tmp[j];
    end else h_intra_updates++;
    #1;
    if(h_count!==3'(h_n) || !hmvp_idle) $fatal(1,"HMVP update retirement mismatch");
  endtask
  always #5 clk = ~clk;
  // Use real address generator for every pre-commit neighbor; direct
  // coordinate probes remain TB-only for post-commit and boundary checks.
  AMVP_NEIGHBOR_ADDR_GEN U_ADDR (
    .I_CU_X(gen_cu_x), .I_CU_Y(gen_cu_y),
    .I_CU_WIDTH(commit_w), .I_CU_HEIGHT(commit_h), .I_CAND_ID(tb_router_id),
    .O_CAND_ID_VALID(gen_id_valid), .O_NEIGHBOR_X(gen_x), .O_NEIGHBOR_Y(gen_y)
  );
  assign neighbor_x=builder_mode ? b_nx : (use_gen ? gen_x : direct_x);
  assign neighbor_y=builder_mode ? b_ny : (use_gen ? gen_y : direct_y);
  AMVP_AVAILABILITY_CHECKER U_CHECK (
    .I_RSP_VALID(router_rsp), .O_RSP_READY(mem_rsp_ready), .I_RSP_CAND_ID(router_rsp_id),
    .I_ENTRY_VALID(router_entry), .I_ENTRY_IS_INTER(router_inter),
    .I_MV_X(router_x), .I_MV_Y(router_y), .O_CAND_VALID(checked_valid),
    .I_CAND_READY(router_rsp_ready), .O_CAND_ID(checked_id), .O_CAND_AVAILABLE(checked_available),
    .O_MV_X(checked_x), .O_MV_Y(checked_y)
  );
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
    .I_RSP_READY(mem_rsp_ready),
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
  // Independent transaction checker at the actual handshake edge.
  always @(posedge clk) begin : ROUTER_SCOREBOARD
    int x,y,src,addr;
    last_router_req=resetn && tb_router_req && router_ready;
    if(!resetn) oracle_pending=0;
    else if(!builder_mode) begin
      if(mem_rsp_ready!==tb_router_rsp_ready || checked_valid!==router_rsp)
        $fatal(1,"Checker ready/valid propagation mismatch");
      if(router_rsp) begin
        if(!oracle_pending || checked_id!==oracle_pending_id ||
           checked_available!==(oracle_pending_data[37] && oracle_pending_data[36]) ||
           {checked_x,checked_y}!==((oracle_pending_data[37] && oracle_pending_data[36])?oracle_pending_data[35:0]:36'b0))
          $fatal(1,"Checker output mismatch against independent oracle");
        if(tb_router_rsp_ready) checked_responses++;
        else checked_stalls++;
      end else if(checked_available!==1'b0 || {checked_x,checked_y}!==36'b0)
        $fatal(1,"Checker idle masking mismatch");
      if(router_rsp && !tb_router_rsp_ready) router_stalls++;
      if(router_rsp && tb_router_rsp_ready) begin
        if(!oracle_pending || router_rsp_id!==oracle_pending_id ||
           router_src!==oracle_pending_src ||
           {router_entry,router_inter,router_x,router_y}!==oracle_pending_data)
          $fatal(1,"Oracle response retirement mismatch");
        oracle_pending=0;
        router_responses++;
        if(router_src==0) router_none++;
      end
      if(last_router_req) begin
        if(oracle_pending) $fatal(1,"More than one outstanding router request");
        if(use_gen) begin
          if(!gen_id_valid || neighbor_x!==direct_x || neighbor_y!==direct_y)
            $fatal(1,"Generated neighbor mismatch before dispatch: expected=(%0d,%0d) actual=(%0d,%0d)",direct_x,direct_y,neighbor_x,neighbor_y);
          generated_checks++;
        end
        x=int'($signed(direct_x)); y=int'($signed(direct_y));
        src=oracle_src(x,y);
        oracle_pending=1;
        oracle_pending_id=tb_router_id; oracle_pending_src=2'(src);
        oracle_pending_data=(src==0)?38'b0:oracle(x,y);
        router_requests++;
        if(capture_own) $fatal(1,"User request during capture");
        if((user_local_rd && user_local_ready)!==(src==1) ||
           (left_rd_valid && left_rd_ready)!==(src==2) ||
           (line_rd_valid && line_rd_ready)!==(src==3))
          $fatal(1,"Physical memory dispatch mismatch");
        case(src)
          1: begin addr=((y-int'(row)*128)/8)*16+(x-int'(col)*128)/8;
                   if(user_local_addr!==8'(addr)) $fatal(1,"Local address mismatch"); end
          2: begin addr=(y-int'(row)*128)/8;
                   if(left_rd_addr!==4'(addr)) $fatal(1,"Left address mismatch"); end
          3: begin addr=x/8;
                   if(line_rd_addr!==8'(addr)) $fatal(1,"Line address mismatch"); end
          default: ;
        endcase
      end
      if(capture_own && (!router_empty || user_local_rd || oracle_pending))
        $fatal(1,"Capture owns Local Map before normal router drain");
    end
  end

  // Passive check of every actual Local RAM write, independent of
  // logical scoreboard and readback; no DUT internal signal is driven.
  always @(posedge clk) begin : RAM_WRITE_SCOREBOARD
    int addr;
    logic [35:0] data;
    if(!resetn) begin wr_index=0; wr_total=0; end
    else begin
      if(commit_valid && commit_ready) begin
        if(wr_index!=wr_total) $fatal(1,"Overlapping commit writes");
        wr_index=0; wr_total=int'(commit_w)*int'(commit_h)/64;
      end
      if(U_DUT.U_LOCAL.w_ram_wr_en) begin
        if(wr_index>=wr_total) $fatal(1,"Unexpected local RAM write");
        addr=(int'(commit_y)/8+wr_index/(int'(commit_w)/8))*16+
              int'(commit_x)/8+wr_index%(int'(commit_w)/8);
        data=commit_inter?{commit_mv_x,commit_mv_y}:36'b0;
        if(U_DUT.U_LOCAL.w_ram_wr_addr!==8'(addr) ||
           U_DUT.U_LOCAL.w_ram_wr_data!==data ||
           U_DUT.U_LOCAL.w_ram_wr_is_inter!==commit_inter)
          $fatal(1,"Physical CU write mismatch index=%0d addr=%0d",wr_index,addr);
        wr_index++; ram_writes++;
      end
      if(commit_done && commit_done_ready && wr_index!=wr_total)
        $fatal(1,"Commit completion before all writes");
    end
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

  function automatic int unsigned next_rng();
    rng_state=32'd1664525*rng_state+32'd1013904223;
    return rng_state;
  endfunction
  function automatic int dim_index(input int n);
    case(n)
      8: return 0;
      16: return 1;
      32: return 2;
      default: return -1;
    endcase
  endfunction
  function automatic logic [37:0] oracle(input int x,y);
    if(x<0 || x>=1920 || y<0 || y>=1080) return 38'b0;
    return golden[(y/8)*240+x/8];
  endfunction
  // Geometry is calculated in pixel space, without RTL address bit slicing.
  // For the five neighbors every already committed entry must be reachable.
  function automatic int oracle_src(input int x,y);
    if(x<0 || x>=1920 || y<0 || y>=1080) return 0;
    if(x/128==int'(col) && y/128==int'(row)) return 1;
    if(x==int'(col)*128-1 && y/128==int'(row)) return 2;
    if(y==int'(row)*128-1) return 3;
    return 0;
  endfunction
  task automatic drain_router;
    tb_router_req=0; tb_router_rsp_ready=1;
    tick();
    if(!router_empty || router_rsp) $fatal(1,"Router not drained");
    tb_router_rsp_ready=0;
  endtask
  // Compare every accepted transaction to the global oracle. Also require
  // exact E0 -> registered response and hold it across randomized stalls.
  task automatic query(input int x,y,id,kind);
    logic [37:0] exp_data;
    int src,waited,hold_cycles;
    int unsigned u;
    src=oracle_src(x,y);
    exp_data=oracle(x,y);
    if(src==0) begin
      if(kind==0 && exp_data[37])
        $fatal(1,"Committed candidate unreachable: pic=%0d CTU=(%0d,%0d) xy=(%0d,%0d)",frame_tag,col,row,x,y);
      exp_data='0;
    end
    direct_x=12'(x); direct_y=12'(y); tb_router_id=3'(id); use_gen=(kind==0);
    tb_router_req=1; tb_router_rsp_ready=1; waited=0;
    do begin
      tick(); waited++;
      if(waited>100) $fatal(1,"Router request timeout");
    end while(!last_router_req);
    if(!router_rsp || router_rsp_id!==3'(id) || router_src!==2'(src) ||
       {router_entry,router_inter,router_x,router_y}!==exp_data)
      $fatal(1,"Oracle mismatch pic=%0d CTU=(%0d,%0d) CU=(%0d,%0d,%0d,%0d) cand=%0d xy=(%0d,%0d) src exp=%0d got=%0d data exp=%h got=%h",frame_tag,col,row,commit_x,commit_y,commit_w,commit_h,id,x,y,src,router_src,exp_data,{router_entry,router_inter,router_x,router_y});
    tb_router_req=0;
    source_hits[src]++;
    if(checked_valid!==1'b1 || checked_id!==3'(id) ||
       checked_available!==(exp_data[37] && exp_data[36]) ||
       {checked_x,checked_y}!==((exp_data[37] && exp_data[36])?exp_data[35:0]:36'b0))
      $fatal(1,"Checker added latency or changed candidate data");
    if(kind==0) begin
      if(checked_available) generated_available++;
      neighbor_checks++; cand_hits[id]++;
      if(exp_data[37] && exp_data[36]) valid_inter_hits++;
      if(exp_data[37] && !exp_data[36]) valid_intra_hits++;
      if(src==1 && !exp_data[37]) invalid_local_hits++;
      if(src==2) boundary_left_hits++;
      if(src==3) boundary_line_hits++;
    end else if(kind==1) local_checks++;
    else extra_checks++;
    u=next_rng(); hold_cycles=0;
    if(stress_en && u[7:4]<4) hold_cycles=1+int'(u[10:8]);
    if(hold_cycles!=0) begin
      tb_router_rsp_ready=0;
      repeat(hold_cycles) begin
        tick();
        if(!router_rsp || router_rsp_id!==3'(id) || router_src!==2'(src) ||
           {router_entry,router_inter,router_x,router_y}!==exp_data || router_ready)
          $fatal(1,"Stalled response changed or accepted replacement");
      end
      tb_router_rsp_ready=1;
    end
  endtask
  function automatic int bx(input int id,x,w);
    if(id==2) return x+w;
    if(id==3) return x+w-1;
    return x-1;
  endfunction
  function automatic int by(input int id,y,h);
    if(id==0) return y+h;
    if(id==1) return y+h-1;
    return y-1;
  endfunction
  task automatic build_list(input int x,y,w,h);
    int ns,nh,n,si,hi,sr,hr,elapsed,hold_cycles,idx;
    bit found;
    logic [37:0] d,sp_pending;
    logic [35:0] h_pending;
    int sp_pending_id, h_pending_id;
    ns=0; nh=0; n=0; b_expected[0]=0; b_expected[1]=0;
    // Use independent global oracle and golden history, never DUT state.
    // Every committed MV in this workload is already quarter-pel aligned.
    found=0;
    for(int j=0;j<2;j++) if(!found) begin
      b_sp_order[ns]=j; ns++; d=oracle(bx(j,x,w),by(j,y,h));
      if(d[37] && d[36]) begin b_expected[n]=d[35:0]; n++; found=1; end
    end
    found=0;
    for(int j=2;j<5;j++) if(!found) begin
      b_sp_order[ns]=j; ns++; d=oracle(bx(j,x,w),by(j,y,h));
      if(d[37] && d[36]) begin
        if(n==0 || b_expected[0]!=d[35:0]) begin b_expected[n]=d[35:0]; n++; end
        found=1;
      end
    end
    for(int j=0;j<4;j++) if(j<h_n && n<2) begin
      b_h_order[nh]=j; nh++; b_expected[n]=h_ref[j]; n++;
    end
    if(n<2) b_pad++;
    if(!router_empty || !hmvp_idle || !b_idle) $fatal(1,"Builder ownership before drain");
    builder_mode=1; b_job=1; b_ready=0;
    @(posedge clk); if(!b_job_ready) $fatal(1,"Builder job refused"); #1; b_job=0;
    si=0; hi=0; sr=0; hr=0; elapsed=0;
    while(!b_valid) begin
      @(posedge clk);
      if(b_sp_req && router_ready) begin
        if(si>=ns || b_id!==3'(b_sp_order[si]) || hi!=0) $fatal(1,"Builder spatial order mismatch");
        idx=b_sp_order[si];
        if(b_nx!==12'(bx(idx,x,w)) || b_ny!==12'(by(idx,y,h))) $fatal(1,"Builder coordinate mismatch");
        sp_pending=oracle(bx(idx,x,w),by(idx,y,h)); sp_pending_id=idx;
        si++; b_sp_reads++;
      end
      if(checked_valid && b_sp_ready) begin
        if(sr>=si || checked_id!==3'(sp_pending_id) || checked_available!==(sp_pending[37] && sp_pending[36]) ||
           {checked_x,checked_y}!==((sp_pending[37] && sp_pending[36])?sp_pending[35:0]:36'b0)) $fatal(1,"Builder actual spatial response mismatch");
        sr++;
      end
      if(b_h_req && h_rd_ready) begin
        if(sr!=ns || hi>=nh || b_h_index!==3'(b_h_order[hi])) $fatal(1,"Builder HMVP order mismatch");
        h_pending_id=b_h_order[hi]; h_pending=h_ref[h_pending_id]; hi++; b_h_reads++;
      end
      if(h_rsp && b_h_ready) begin
        if(hr>=hi || h_rsp_index!==3'(h_pending_id) || !h_entry || {h_x,h_y}!==h_pending) $fatal(1,"Builder actual HMVP response mismatch");
        hr++;
      end
      #1; elapsed++;
      if(elapsed>100) $fatal(1,"Builder timeout");
    end
    if(si!=ns || sr!=ns || hi!=nh || hr!=nh || elapsed!=2*(ns+nh)+(n<2?1:0) ||
       b_cu_id!==commit_id || {b0x,b0y}!==b_expected[0] || {b1x,b1y}!==b_expected[1]) $fatal(1,"Builder list/latency mismatch CU=%0d",commit_id);
    hold_cycles=stress_en ? int'(commit_id%4):0;
    repeat(hold_cycles) begin tick(); b_list_stalls++; if(!b_valid || b_cu_id!==commit_id || {b0x,b0y}!==b_expected[0] || {b1x,b1y}!==b_expected[1]) $fatal(1,"Builder list stall"); end
    b_ready=1; tick(); b_ready=0;
    if(!b_idle || !router_empty || !hmvp_idle) $fatal(1,"Builder retirement/drain mismatch");
    builder_mode=0; b_jobs++;
  endtask
  task automatic leaf(input int lx,ly,w,h);
    int gx,gy,k,wi,hi,waited,n,accept_cycle,hold_cycles,v;
    int unsigned u;
    logic [37:0] data;
    gx=int'(col)*128+lx; gy=int'(row)*128+ly;
    gen_cu_x=12'(gx); gen_cu_y=12'(gy);
    wi=dim_index(w); hi=dim_index(h);
    if(wi<0 || hi<0 || lx%8!=0 || ly%8!=0 || lx+w>128 || ly+h>((row==8)?56:128))
      $fatal(1,"Illegal synthetic leaf");
    for(int yy=0;yy<h/8;yy++) for(int xx=0;xx<w/8;xx++) begin
      k=(gy/8+yy)*240+gx/8+xx;
      if(golden[k]!==38'b0) $fatal(1,"Overlapping CU at cell %0d",k);
    end
    cu_idle=0; deriv_idle=0;
    commit_id=commit_id+1'b1;
    commit_x=7'(lx); commit_y=7'(ly); commit_w=6'(w); commit_h=6'(h);
    h_scan(); // history visible to current CU, before commit
    build_list(gx,gy,w,h);
    // Spatial requests are made BEFORE the new CU becomes visible.
    query(gx-1,gy+h,  0,0); // A0
    query(gx-1,gy+h-1,1,0); // A1
    query(gx+w,gy-1,  2,0); // B0
    query(gx+w-1,gy-1,3,0); // B1
    query(gx-1,gy-1,  4,0); // B2
    drain_router(); deriv_idle=1;
    // Deterministic mixed coding, signed quarter-pel values; deliberate
    // interface-extreme stress (not a claim about IME search output).
    v=pic_cu_count+gx*3+gy*7+frame_tag*1009;
    commit_inter=(frame_tag!=0 && v%5!=0);
    commit_mv_x=18'((v%129)*4-256);
    commit_mv_y=18'(256-(v%129)*4);
    if(v%17==0) begin commit_mv_x=0; commit_mv_y=0; end
    else if(v%37==0) begin commit_mv_x=18'sh20000; commit_mv_y=18'sd131068; end
    data=commit_inter?{2'b11,commit_mv_x,commit_mv_y}:{2'b10,36'b0};
    u=next_rng(); hold_cycles=0;
    if(stress_en && u[7:4]<3) hold_cycles=1+int'(u[9:8]);
    commit_done_ready=(hold_cycles==0); commit_valid=1; waited=0;
    do begin tick(); waited++; if(waited>100) $fatal(1,"Commit timeout"); end while(!last_commit);
    accept_cycle=cycles; commit_valid=0;
    n=w*h/64;
    // First visibility of completion must be precisely N write edges later.
    repeat(n) begin
      if(commit_done) $fatal(1,"Early commit done");
      tick();
    end
    if(!commit_done || commit_error || done_id!==commit_id)
      $fatal(1,"Commit completion not visible after %0d writes",n);
    repeat(hold_cycles) begin
      tick(); commit_stalls++;
      if(!commit_done || done_id!==commit_id || commit_error || last_commit_done || router_ready)
        $fatal(1,"Commit done stall violated");
    end
    commit_done_ready=1; tick();
    if(!last_commit_done || cycles-accept_cycle!=n+1+hold_cycles)
      $fatal(1,"Commit retirement timing mismatch");
    for(int yy=0;yy<h/8;yy++) for(int xx=0;xx<w/8;xx++) begin
      k=(gy/8+yy)*240+gx/8+xx;
      golden[k]=data;
    end
    commit_count++; pic_cu_count++; grid_count+=n; pic_grid_count+=n;
    size_hits[hi*3+wi]++;
    if(commit_inter) begin inter_hits++; if(commit_mv_x==0 && commit_mv_y==0) zero_hits++; end
    else intra_hits++;
    h_commit(); h_scan(); // CU retirement barrier, no trial updates
    // Read every newly committed grid entry (not just a representative MV).
    for(int yy=0;yy<h;yy+=8) for(int xx=0;xx<w;xx+=8)
      query(gx+xx,gy+yy,0,1);
    drain_router(); cu_idle=1;
  endtask
  // Ten legal-geometry 32x32 subtree templates. Children are traversed
  // depth-first: QT TL/TR/BL/BR, horizontal top-to-bottom, vertical left-to-right.
  // This is synthetic traffic, not a VTM partition legality oracle.
  task automatic tile32(input int x,y,pat);
    int xx,yy,sel;
    profile_hits[pat]++;
    case(pat)
      0: leaf(x,y,32,32);
      1: begin bt_splits++; leaf(x,y,32,16); leaf(x,y+16,32,16); end
      2: begin bt_splits++; leaf(x,y,16,32); leaf(x+16,y,16,32); end
      3: begin tt_splits++; leaf(x,y,32,8); leaf(x,y+8,32,16); leaf(x,y+24,32,8); end
      4: begin tt_splits++; leaf(x,y,8,32); leaf(x+8,y,16,32); leaf(x+24,y,8,32); end
      default: begin
        qt_splits++;
        for(int q=0;q<4;q++) begin
          xx=x+(q%2)*16; yy=y+(q/2)*16;
          sel=(pat==9)?q:pat-5;
          case(sel)
            0: leaf(xx,yy,16,16);
            1: begin bt_splits++; leaf(xx,yy,16,8); leaf(xx,yy+8,16,8); end
            2: begin bt_splits++; leaf(xx,yy,8,16); leaf(xx+8,yy,8,16); end
            3: begin qt_splits++;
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
    hlimit=(row==8)?56:128;
    // Root QT 128->64->32. Skip outside-picture children; boundary
    // subtrees below use QT-style clipping at 8-grid (not normative replay).
    qt_splits++;
    for(int a=0;a<4;a++) begin
      if((a/2)*64<hlimit) begin
        qt_splits++;
        for(int b=0;b<4;b++) begin
          x=(a%2)*64+(b%2)*32; y=(a/2)*64+(b/2)*32;
          if(y+32<=hlimit) begin
            pat=(int'(col)*4+x/32+3*(int'(row)*4+y/32)+7*frame_tag)%10;
            tile32(x,y,pat);
          end else if(y<hlimit) begin
            qt_splits++;
            for(int q=0;q<4;q++) begin
              xx=x+(q%2)*16; yy=y+(q/2)*16;
              if(yy+16<=hlimit) leaf(xx,yy,16,16);
              else if(yy<hlimit) begin
                qt_splits++;
                for(int z=0;z<4;z++) if(yy+(z/2)*8+8<=hlimit)
                  leaf(xx+(z%2)*8,yy+(z/2)*8,8,8);
              end
            end
          end
        end
      end
    end
  endtask
  task automatic full_picture(input int tag,input bit stall_en);
    int br,bl,bb,bs,bc,bh,bd,req_before,resp_before,bcmt,bgrid;
    int waited,hold_cycles;
    int unsigned u;
    frame_tag=tag; stress_en=stall_en; pic_cu_count=0; pic_grid_count=0;
    rng_state=32'h471c9a21+32'(tag)*32'd7919;
    br=reads; bl=left_writes; bb=line_writes; bs=swaps; bc=corners;
    bh=hmvp_resets; bd=dones; req_before=router_requests; resp_before=router_responses;
    bcmt=commit_count; bgrid=grid_count;
    picture_start();
    for(int k=0;k<32400;k++) golden[k]='0;
    for(int r=0;r<9;r++) for(int c=0;c<15;c++) begin
      ctu_start(c,r);
      if(line_bank_valid!==(r!=0) || line_bank!==1'(r%2)) $fatal(1,"Bank role mismatch");
      // Direct readback of the entire prior row at its first CTU, and
      // left boundary of every CTU; test stale masking before first commit.
      if(c==0) for(int k=0;k<240;k++) query(k*8,r*128-1,2,2);
      for(int k=0;k<16;k++) query(c*128-1,r*128+k*8,1,2);
      query(c*128,r*128,4,2);
      query((c+1)*128,r*128,2,2);
      if(r==8) query(c*128,1080,0,2);
      drain_router();
      mixed_ctu();
      // Independently require exact, non-overlapping coverage of the CTU.
      for(int yy=0;yy<((r==8)?7:16);yy++) for(int xx=0;xx<16;xx++)
        if(!golden[(r*16+yy)*240+c*16+xx][37]) $fatal(1,"CTU coverage gap");
      end_valid=1; waited=0;
      do begin tick(); waited++; if(waited>100) $fatal(1,"CTU end timeout"); end while(!last_end);
      end_valid=0;
      u=next_rng(); hold_cycles=0;
      if(stress_en) hold_cycles=int'(u[7:5]);
      done_ready=0; waited=0;
      while(!done_valid) begin
        tick(); waited++;
        if(waited>500 || error_flag) $fatal(1,"Boundary timeout/error");
      end
      if(cycles-end_cycle!=((num_reads(c,r)==0)?2:num_reads(c,r)+3))
        $fatal(1,"CTU done visibility timing mismatch");
      repeat(hold_cycles) begin
        tick(); if(!done_valid || ctx_col!=c || ctx_row!=r) $fatal(1,"CTU Done unstable");
      end
      done_ready=1; tick(); done_ready=0;
      if(!last_done || done_cycle-end_cycle!=((num_reads(c,r)==0)?3:num_reads(c,r)+4)+hold_cycles)
        $fatal(1,"CTU done retirement timing mismatch");
    end
    for(int k=0;k<32400;k++) if(!golden[k][37]) $fatal(1,"Picture coverage gap");
    if(pic_grid_count!=32400 || grid_count-bgrid!=32400 || pic_cu_count!=11448 || pic_cu_count!=commit_count-bcmt ||
       router_requests-req_before!=94245 ||
       pic_active || reads-br!=3698 || left_writes-bl!=1890 || line_writes-bb!=1920 ||
       swaps-bs!=8 || corners-bc!=112 || hmvp_resets-bh!=9 || dones-bd!=135 ||
       router_requests-req_before!=router_responses-resp_before || !router_empty)
      $fatal(1,"Picture total mismatch");
    $display("PASS: picture=%0d CUs=%0d grid=%0d requests=%0d CTUs=135 boundary_reads=3698 left=1890 line=1920 swaps=8 corners=112",tag,pic_cu_count,pic_grid_count,router_requests-req_before);
  endtask
  initial begin
    for(int i=0;i<9;i++) size_hits[i]=0;
    for(int i=0;i<4;i++) source_hits[i]=0;
    for(int i=0;i<5;i++) cand_hits[i]=0;
    for(int i=0;i<10;i++) profile_hits[i]=0;
    repeat(3) tick(); resetn=1; tick();
    full_picture(0,0); // all-Intra, no stalls
    full_picture(1,1); // mixed, stall seed 1
    full_picture(2,1); // mixed, stall seed 2; no hardware reset between pictures
    for(int i=0;i<9;i++) begin
      if(size_hits[i]==0) $fatal(1,"Missing CU size %0d",i);
      $display("SIZE width=%0d height=%0d count=%0d",8<<(i%3),8<<(i/3),size_hits[i]);
    end
    if(size_hits[0]!=12600 || size_hits[1]!=5940 || size_hits[2]!=1188 ||
       size_hits[3]!=5940 || size_hits[4]!=3330 || size_hits[5]!=1782 ||
       size_hits[6]!=1188 || size_hits[7]!=1782 || size_hits[8]!=594) begin
      // Exact size distribution in height-major, width-minor order.
      $fatal(1,"Size histogram differs from offline workload");
    end
    for(int i=0;i<4;i++) begin
      if(source_hits[i]==0) $fatal(1,"Missing source %0d",i);
      $display("SOURCE %0d count=%0d",i,source_hits[i]);
    end
    for(int i=0;i<5;i++) if(cand_hits[i]!=commit_count) $fatal(1,"Candidate coverage mismatch");
    for(int i=0;i<10;i++) if(profile_hits[i]==0) $fatal(1,"Missing subtree template");
    if(grid_count!=97200 || ram_writes!=97200 || commit_count!=34344 ||
       local_checks!=grid_count || neighbor_checks!=171720 || neighbor_checks!=5*commit_count ||
       extra_checks!=13815 || router_requests!=282735 || router_none!=11256 ||
       intra_hits!=15995 || inter_hits!=18349 || zero_hits!=1208 ||
       valid_inter_hits!=72378 || valid_intra_hits!=63150 || invalid_local_hits!=26916 ||
       boundary_left_hits!=8649 || boundary_line_hits!=9456 ||
       source_hits[0]!=11256 || source_hits[1]!=241944 || source_hits[2]!=14319 || source_hits[3]!=15216 ||
       router_requests!=router_responses || router_requests!=neighbor_checks+local_checks+extra_checks ||
       intra_hits+inter_hits!=commit_count || intra_hits==0 || inter_hits==0 || zero_hits==0 ||
       valid_inter_hits==0 || valid_intra_hits==0 || invalid_local_hits==0 ||
       boundary_left_hits==0 || boundary_line_hits==0 || router_stalls==0 || commit_stalls==0 || done_stalls==0 ||
       qt_splits==0 || bt_splits==0 || tt_splits==0 || error_flag ||
       starts!=405 || ends!=405 || dones!=405 || pic_count!=3 ||
       mode_both!=336 || mode_bottom!=24 || mode_right!=42 || mode_none!=3)
      $fatal(1,"Final coverage/integrity mismatch");
    $display("PASS: all nine CU sizes, QT/BT/TT-style subtree traversal, five neighbors before every commit");
    $display("PASS: full-frame independent oracle, exact coverage, randomized read/commit/CTU done stalls");
    $display("COUNTS: cycles=%0d pictures=%0d CTUs=%0d commits=%0d grids=%0d intra=%0d inter=%0d zero_mv=%0d",cycles,pic_count,dones,commit_count,grid_count,intra_hits,inter_hits,zero_hits);
    $display("ROUTER: requests=%0d responses=%0d none=%0d neighbors=%0d readback=%0d extra=%0d",router_requests,router_responses,router_none,neighbor_checks,local_checks,extra_checks);
    $display("NEIGHBORS: valid_inter=%0d valid_intra=%0d invalid_local=%0d left=%0d line=%0d",valid_inter_hits,valid_intra_hits,invalid_local_hits,boundary_left_hits,boundary_line_hits);
    $display("PHYSICAL LOCAL RAM WRITES: %0d",ram_writes);
    $display("BOUNDARY: reads=%0d left=%0d line=%0d swaps=%0d corners=%0d hmvp_resets=%0d",reads,left_writes,line_writes,swaps,corners,hmvp_resets);
    $display("STALLS: router=%0d commit=%0d CTU_done=%0d SPLITS: QT=%0d BT=%0d TT=%0d",router_stalls,commit_stalls,done_stalls,qt_splits,bt_splits,tt_splits);
    if(generated_checks!=171720 || generated_available!=72378 ||
       checked_responses!=282735 || checked_stalls!=router_stalls || checked_stalls==0)
      $fatal(1,"RTL08 coverage mismatch");
    $display("RTL08: generated=%0d available=%0d checked_responses=%0d checked_stalls=%0d",generated_checks,generated_available,checked_responses,checked_stalls);
    $display("PASS: actual coordinate generator and zero-latency availability checker against full-frame oracle");
    if(h_updates!=34344 || h_inter_updates!=18349 || h_intra_updates!=15995 ||
       h_clears!=27 || h_checks!=343440 || h_duplicates!=606 || h_evicts!=17653 || !hmvp_idle)
      $fatal(1,"RTL09 HMVP coverage mismatch");
    $display("HMVP: updates=%0d inter=%0d intra=%0d clears=%0d reads=%0d duplicates=%0d evictions=%0d",h_updates,h_inter_updates,h_intra_updates,h_clears,h_checks,h_duplicates,h_evicts);
    $display("PASS: actual HMVP history before and after every final CU commit; row/picture lifecycle");
    if(b_jobs!=34344 || b_sp_reads!=134613 || b_h_reads!=6325 || b_pad!=11466 || b_list_stalls==0) $fatal(1,"Builder coverage mismatch");
    $display("RTL10: lists=%0d spatial=%0d hmvp=%0d padded=%0d list_stalls=%0d",b_jobs,b_sp_reads,b_h_reads,b_pad,b_list_stalls);
    test_pass=1;
    $display("AMVP_RTL10_INTEGRATION_ALL_TESTS_PASS"); $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"RTL10 integration watchdog timeout");
  end
endmodule: TB_AMVP_CAND_LIST_INTEGRATION
