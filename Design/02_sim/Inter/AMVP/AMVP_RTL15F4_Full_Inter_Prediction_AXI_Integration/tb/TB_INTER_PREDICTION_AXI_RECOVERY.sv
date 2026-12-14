`timescale 1ns/1ps
module TB_INTER_PREDICTION_AXI_RECOVERY;
  logic I_CLK;
  logic I_RESETN;
  logic I_PIC_START_VALID;
  logic I_PIC_INTER_ENABLE;
  logic [15:0] I_PIC_REF_ID;
  logic I_CTU_START_VALID;
  logic [3:0] I_CTU_COL;
  logic [3:0] I_CTU_ROW;
  logic I_CTU_LOAD_ORIG;
  logic I_CTU_END_VALID;
  logic I_CTU_DONE_READY;
  logic I_JOB_VALID;
  logic [15:0] I_JOB_ID;
  logic [15:0] I_CU_X;
  logic [15:0] I_CU_Y;
  logic [5:0] I_CU_W;
  logic [5:0] I_CU_H;
  logic I_JOB_TRIAL_INTER;
  logic I_TRIAL_READY;
  logic I_PRED_DONE_READY;
  logic I_PRED_CMD_VALID;
  logic [1:0] I_PRED_CMD_COMP;
  logic I_PRED_RELEASE_VALID;
  logic [15:0] I_PRED_RELEASE_ID;
  logic I_FINAL_VALID;
  logic [15:0] I_FINAL_CU_ID;
  logic I_FINAL_IS_INTER;
  logic I_RETIRE_READY;
  logic O_PIC_START_READY;
  logic O_CTU_START_READY;
  logic O_CTU_END_READY;
  logic O_CTU_DONE_VALID;
  logic O_LAST_CTU;
  logic O_JOB_READY;
  logic O_TRIAL_VALID;
  logic [15:0] O_TRIAL_CU_ID;
  logic O_TRIAL_MVP_L0_FLAG;
  logic signed [16:0] O_TRIAL_MVD_X;
  logic signed [16:0] O_TRIAL_MVD_Y;
  logic signed [17:0] O_TRIAL_MV_X;
  logic signed [17:0] O_TRIAL_MV_Y;
  logic O_PRED_DONE_VALID;
  logic [15:0] O_PRED_DONE_ID;
  logic O_PRED_CMD_READY;
  logic O_PRED_RELEASE_READY;
  logic O_FINAL_READY;
  logic O_RETIRE_VALID;
  logic [15:0] O_RETIRE_CU_ID;
  logic O_RETIRE_IS_INTER;
  logic O_RETIRE_MVP_L0_FLAG;
  logic signed [16:0] O_RETIRE_MVD_X;
  logic signed [16:0] O_RETIRE_MVD_Y;
  logic signed [17:0] O_RETIRE_MV_X;
  logic signed [17:0] O_RETIRE_MV_Y;
  logic O_CU_IDLE;
  logic O_ERROR;
  logic [3:0] O_ERROR_CODE;
  logic I_ORIG_VALID;
  logic O_ORIG_READY;
  logic [6:0] I_ORIG_X;
  logic [6:0] I_ORIG_Y;
  logic [79:0] I_ORIG_DATA;
  logic O_REF_REQ_VALID;
  logic I_REF_REQ_READY;
  logic [1:0] O_REF_COMP_ID;
  logic [15:0] O_REF_PIC_ID;
  logic [255:0] O_REF_X;
  logic [15:0] O_REF_Y;
  logic [15:0] O_REF_MASK;
  logic I_REF_RSP_VALID;
  logic O_REF_RSP_READY;
  logic [159:0] I_REF_RSP_DATA;
  logic I_REF_RSP_ERROR;
  logic I_PRED_READY;
  logic O_PRED_VALID;
  logic [79:0] O_PRED_DATA;
  logic [1:0] O_PRED_COMP;
  logic [4:0] O_PRED_X;
  logic [4:0] O_PRED_Y;
  logic [7:0] O_PRED_MASK;
  logic O_PRED_LAST;
  logic O_DBG_IME_BUSY;
  logic O_DBG_FME_BUSY;
  logic O_DBG_MC_BUSY;
  logic O_DBG_PRE_IDLE;
  logic O_DBG_FETCH_IDLE;
  logic O_DBG_DIST_IDLE;
  logic O_DBG_AMVP_IDLE;
  logic O_DBG_AMVP_MEMORY_IDLE;
  logic O_DBG_IME_ERROR;
  logic [2:0] O_DBG_PRE_ERROR_CODE;
  logic [1:0] O_DBG_FETCH_ERROR_CODE;
  logic [2:0] O_DBG_DIST_ERROR_CODE;
  logic [3:0] O_DBG_AMVP_ERROR_CODE;
  logic [1:0] O_DBG_FETCH_OWNER;
  logic [2:0] O_DBG_HMVP_COUNT;
  logic [10:0] O_DBG_IME_ACCEPTED_COUNT;
  logic [31:0] O_DBG_BEST_SAD;
  logic signed [5:0] O_DBG_BEST_MV_X;
  logic signed [5:0] O_DBG_BEST_MV_Y;
  logic [2:0] O_DBG_FME_STATUS;
  logic O_DBG_FME_FALLBACK;
  logic O_DBG_FME_VALID;
  logic O_DBG_FME_READY;

  logic I_CFG_VALID;
  logic O_CFG_READY;
  logic [15:0] I_CFG_PIC_ID;
  logic [32-1:0] I_CFG_BASE_Y;
  logic [32-1:0] I_CFG_BASE_CB;
  logic [32-1:0] I_CFG_BASE_CR;
  logic [31:0] I_CFG_STRIDE_Y;
  logic [31:0] I_CFG_STRIDE_CB;
  logic [31:0] I_CFG_STRIDE_CR;
  logic O_CFG_DONE_VALID;
  logic I_CFG_DONE_READY;
  logic O_CFG_DONE_ERROR;
  logic O_CFG_ACTIVE_VALID;
  logic [15:0] O_CFG_ACTIVE_PIC_ID;
  logic O_AXI_ARVALID;
  logic I_AXI_ARREADY;
  logic [32-1:0] O_AXI_ARADDR;
  logic [4-1:0] O_AXI_ARID;
  logic [7:0] O_AXI_ARLEN;
  logic [2:0] O_AXI_ARSIZE;
  logic [1:0] O_AXI_ARBURST;
  logic O_AXI_ARLOCK;
  logic [3:0] O_AXI_ARCACHE;
  logic [2:0] O_AXI_ARPROT;
  logic [3:0] O_AXI_ARQOS;
  logic I_AXI_RVALID;
  logic O_AXI_RREADY;
  logic [256-1:0] I_AXI_RDATA;
  logic [4-1:0] I_AXI_RID;
  logic [1:0] I_AXI_RRESP;
  logic I_AXI_RLAST;
  logic O_AXI_IDLE;
  logic O_AXI_BUSY;
  logic O_AXI_ERROR;
  logic O_AXI_FATAL;
  logic [3:0] O_AXI_ERROR_CODE;
  logic I_FLUSH_REQ;
  logic O_FLUSH_DONE;
  logic O_PICTURE_ACTIVE;
  logic O_ENGINE_RESETN;
  INTER_PREDICTION_AXI_TOP DUT (
    .I_CLK(I_CLK),
    .I_RESETN(I_RESETN),
    .I_PIC_START_VALID(I_PIC_START_VALID),
    .I_PIC_INTER_ENABLE(I_PIC_INTER_ENABLE),
    .I_PIC_REF_ID(I_PIC_REF_ID),
    .I_CTU_START_VALID(I_CTU_START_VALID),
    .I_CTU_COL(I_CTU_COL),
    .I_CTU_ROW(I_CTU_ROW),
    .I_CTU_LOAD_ORIG(I_CTU_LOAD_ORIG),
    .I_CTU_END_VALID(I_CTU_END_VALID),
    .I_CTU_DONE_READY(I_CTU_DONE_READY),
    .I_JOB_VALID(I_JOB_VALID),
    .I_JOB_ID(I_JOB_ID),
    .I_CU_X(I_CU_X),
    .I_CU_Y(I_CU_Y),
    .I_CU_W(I_CU_W),
    .I_CU_H(I_CU_H),
    .I_JOB_TRIAL_INTER(I_JOB_TRIAL_INTER),
    .I_TRIAL_READY(I_TRIAL_READY),
    .I_PRED_DONE_READY(I_PRED_DONE_READY),
    .I_PRED_CMD_VALID(I_PRED_CMD_VALID),
    .I_PRED_CMD_COMP(I_PRED_CMD_COMP),
    .I_PRED_RELEASE_VALID(I_PRED_RELEASE_VALID),
    .I_PRED_RELEASE_ID(I_PRED_RELEASE_ID),
    .I_FINAL_VALID(I_FINAL_VALID),
    .I_FINAL_CU_ID(I_FINAL_CU_ID),
    .I_FINAL_IS_INTER(I_FINAL_IS_INTER),
    .I_RETIRE_READY(I_RETIRE_READY),
    .O_PIC_START_READY(O_PIC_START_READY),
    .O_CTU_START_READY(O_CTU_START_READY),
    .O_CTU_END_READY(O_CTU_END_READY),
    .O_CTU_DONE_VALID(O_CTU_DONE_VALID),
    .O_LAST_CTU(O_LAST_CTU),
    .O_JOB_READY(O_JOB_READY),
    .O_TRIAL_VALID(O_TRIAL_VALID),
    .O_TRIAL_CU_ID(O_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG(O_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X(O_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y(O_TRIAL_MVD_Y),
    .O_TRIAL_MV_X(O_TRIAL_MV_X),
    .O_TRIAL_MV_Y(O_TRIAL_MV_Y),
    .O_PRED_DONE_VALID(O_PRED_DONE_VALID),
    .O_PRED_DONE_ID(O_PRED_DONE_ID),
    .O_PRED_CMD_READY(O_PRED_CMD_READY),
    .O_PRED_RELEASE_READY(O_PRED_RELEASE_READY),
    .O_FINAL_READY(O_FINAL_READY),
    .O_RETIRE_VALID(O_RETIRE_VALID),
    .O_RETIRE_CU_ID(O_RETIRE_CU_ID),
    .O_RETIRE_IS_INTER(O_RETIRE_IS_INTER),
    .O_RETIRE_MVP_L0_FLAG(O_RETIRE_MVP_L0_FLAG),
    .O_RETIRE_MVD_X(O_RETIRE_MVD_X),
    .O_RETIRE_MVD_Y(O_RETIRE_MVD_Y),
    .O_RETIRE_MV_X(O_RETIRE_MV_X),
    .O_RETIRE_MV_Y(O_RETIRE_MV_Y),
    .O_CU_IDLE(O_CU_IDLE),
    .O_ERROR(O_ERROR),
    .O_ERROR_CODE(O_ERROR_CODE),
    .I_ORIG_VALID(I_ORIG_VALID),
    .O_ORIG_READY(O_ORIG_READY),
    .I_ORIG_X(I_ORIG_X),
    .I_ORIG_Y(I_ORIG_Y),
    .I_ORIG_DATA(I_ORIG_DATA),
    .I_PRED_READY(I_PRED_READY),
    .O_PRED_VALID(O_PRED_VALID),
    .O_PRED_DATA(O_PRED_DATA),
    .O_PRED_COMP(O_PRED_COMP),
    .O_PRED_X(O_PRED_X),
    .O_PRED_Y(O_PRED_Y),
    .O_PRED_MASK(O_PRED_MASK),
    .O_PRED_LAST(O_PRED_LAST),
    .O_DBG_IME_BUSY(O_DBG_IME_BUSY),
    .O_DBG_FME_BUSY(O_DBG_FME_BUSY),
    .O_DBG_MC_BUSY(O_DBG_MC_BUSY),
    .O_DBG_PRE_IDLE(O_DBG_PRE_IDLE),
    .O_DBG_FETCH_IDLE(O_DBG_FETCH_IDLE),
    .O_DBG_DIST_IDLE(O_DBG_DIST_IDLE),
    .O_DBG_AMVP_IDLE(O_DBG_AMVP_IDLE),
    .O_DBG_AMVP_MEMORY_IDLE(O_DBG_AMVP_MEMORY_IDLE),
    .O_DBG_IME_ERROR(O_DBG_IME_ERROR),
    .O_DBG_PRE_ERROR_CODE(O_DBG_PRE_ERROR_CODE),
    .O_DBG_FETCH_ERROR_CODE(O_DBG_FETCH_ERROR_CODE),
    .O_DBG_DIST_ERROR_CODE(O_DBG_DIST_ERROR_CODE),
    .O_DBG_AMVP_ERROR_CODE(O_DBG_AMVP_ERROR_CODE),
    .O_DBG_FETCH_OWNER(O_DBG_FETCH_OWNER),
    .O_DBG_HMVP_COUNT(O_DBG_HMVP_COUNT),
    .O_DBG_IME_ACCEPTED_COUNT(O_DBG_IME_ACCEPTED_COUNT),
    .O_DBG_BEST_SAD(O_DBG_BEST_SAD),
    .O_DBG_BEST_MV_X(O_DBG_BEST_MV_X),
    .O_DBG_BEST_MV_Y(O_DBG_BEST_MV_Y),
    .O_DBG_FME_STATUS(O_DBG_FME_STATUS),
    .O_DBG_FME_FALLBACK(O_DBG_FME_FALLBACK),
    .O_DBG_FME_VALID(O_DBG_FME_VALID),
    .O_DBG_FME_READY(O_DBG_FME_READY),
    .I_CFG_VALID(I_CFG_VALID),
    .O_CFG_READY(O_CFG_READY),
    .I_CFG_PIC_ID(I_CFG_PIC_ID),
    .I_CFG_BASE_Y(I_CFG_BASE_Y),
    .I_CFG_BASE_CB(I_CFG_BASE_CB),
    .I_CFG_BASE_CR(I_CFG_BASE_CR),
    .I_CFG_STRIDE_Y(I_CFG_STRIDE_Y),
    .I_CFG_STRIDE_CB(I_CFG_STRIDE_CB),
    .I_CFG_STRIDE_CR(I_CFG_STRIDE_CR),
    .O_CFG_DONE_VALID(O_CFG_DONE_VALID),
    .I_CFG_DONE_READY(I_CFG_DONE_READY),
    .O_CFG_DONE_ERROR(O_CFG_DONE_ERROR),
    .O_CFG_ACTIVE_VALID(O_CFG_ACTIVE_VALID),
    .O_CFG_ACTIVE_PIC_ID(O_CFG_ACTIVE_PIC_ID),
    .O_AXI_ARVALID(O_AXI_ARVALID),
    .I_AXI_ARREADY(I_AXI_ARREADY),
    .O_AXI_ARADDR(O_AXI_ARADDR),
    .O_AXI_ARID(O_AXI_ARID),
    .O_AXI_ARLEN(O_AXI_ARLEN),
    .O_AXI_ARSIZE(O_AXI_ARSIZE),
    .O_AXI_ARBURST(O_AXI_ARBURST),
    .O_AXI_ARLOCK(O_AXI_ARLOCK),
    .O_AXI_ARCACHE(O_AXI_ARCACHE),
    .O_AXI_ARPROT(O_AXI_ARPROT),
    .O_AXI_ARQOS(O_AXI_ARQOS),
    .I_AXI_RVALID(I_AXI_RVALID),
    .O_AXI_RREADY(O_AXI_RREADY),
    .I_AXI_RDATA(I_AXI_RDATA),
    .I_AXI_RID(I_AXI_RID),
    .I_AXI_RRESP(I_AXI_RRESP),
    .I_AXI_RLAST(I_AXI_RLAST),
    .O_AXI_IDLE(O_AXI_IDLE),
    .O_AXI_BUSY(O_AXI_BUSY),
    .O_AXI_ERROR(O_AXI_ERROR),
    .O_AXI_FATAL(O_AXI_FATAL),
    .O_AXI_ERROR_CODE(O_AXI_ERROR_CODE),
    .I_FLUSH_REQ(I_FLUSH_REQ),
    .O_FLUSH_DONE(O_FLUSH_DONE),
    .O_PICTURE_ACTIVE(O_PICTURE_ACTIVE),
    .O_ENGINE_RESETN(O_ENGINE_RESETN),
    .O_DBG_REF_REQ_VALID(O_REF_REQ_VALID),
    .O_DBG_REF_REQ_READY(I_REF_REQ_READY),
    .O_DBG_REF_COMP_ID(O_REF_COMP_ID),
    .O_DBG_REF_PIC_ID(O_REF_PIC_ID),
    .O_DBG_REF_X(O_REF_X),
    .O_DBG_REF_Y(O_REF_Y),
    .O_DBG_REF_MASK(O_REF_MASK),
    .O_DBG_REF_RSP_VALID(I_REF_RSP_VALID),
    .O_DBG_REF_RSP_READY(O_REF_RSP_READY),
    .O_DBG_REF_RSP_DATA(I_REF_RSP_DATA),
    .O_DBG_REF_RSP_ERROR(I_REF_RSP_ERROR)
  );


  // No hierarchical references. Handshakes sampled before NBA, drive after #1.
  int cycles, jobs, retires, trials, notices, results, requests, responses;
  int original_words, pred_words, ctu_done, stalls;
  int job, dx, dy, ex_flag, ex_mvd_x, ex_mvd_y, ex_status, ex_history;
  int comp, lane, x, y;
  int req_before, rsp_before, pred_before, result_before, trial_before, notice_before;
  int job_x, job_y, ex_inter;
  int read_comp, read_index, read_total;
  logic checking_read;
  logic pic_fire, start_fire, end_fire, ctu_fire, orig_fire, job_fire;
  logic trial_fire, notice_fire, cmd_fire, release_fire, final_fire, retire_fire;
  logic req_fire, rsp_fire, pred_fire;
  logic [159:0] response_word;
  logic [79:0] expected_word;
  logic stalled_pred;
  logic [100:0] held_pred;
  logic stalled_req;
  logic [305:0] held_req;

  int scenario, attempt_index, pass_count, fault_count, abort_count, attempt_start, rsp_error_fires;
  int expected_error, expected_fetch, error_wait, ref_id;
  int response_delay, request_stalls, wait_cycles, long_delays;
  int trial_stalls, notice_stalls, retire_stalls, done_stalls;
  int total_req_stalls, total_wait, total_long, total_pred_stalls;
  int total_trial_stalls, total_notice_stalls, total_retire_stalls, total_done_stalls;
  int total_success_requests, total_success_beats, total_success_sad;
  int total_flushed, total_flushed_delayed, total_aborted_jobs;
  logic [31:0] prng;
  logic held_trial_valid, held_notice_valid, held_retire_valid, held_done_valid;
  logic [86:0] held_trial; // 16+1+17+17+18+18
  logic [87:0] held_retire;
  logic [15:0] held_notice;
  logic held_last;

  function automatic int clamp(input int val, input int dim);
    if (val < 0) return 0;
    if (val >= dim) return dim-1;
    return val;
  endfunction

  function automatic logic [9:0] sample_ref(input int c, input int sx, input int sy);
    int xx, yy;
    xx = clamp(sx, c == 0 ? 1920 : 960);
    yy = clamp(sy, c == 0 ? 1080 : 540);
    if (c == 0) return 10'((xx % 32) + 32*(yy % 32));
    return 10'((17*xx + 11*yy + 101*c + 13*(ref_id-7)) % 1024);
  endfunction

  // AXI slave and independent transaction scoreboard (fixed 32/256-bit baseline).
  int axi_ar, axi_r, axi_splits, axi_ar_stalls, axi_r_gaps;
  int slave_remaining, slave_delay, axi_cycle;
  logic [31:0] slave_addr, plan_next, plan_last;
  logic logical_pending, ar_held, ar_fire, r_fire, cfg_fire, cfg_done_fire;
  logic [60:0] ar_payload; // full AR attributes (32+4+8+3+2+1+4+3+4=61)
  int fault_kind, fault_at, logical_number; // 1=SLVERR,2=DECERR,3=bad RID
  logic stall_ar, stall_r, cancel_logical;
  logic [159:0] ref_expected;
  function automatic logic [15:0] memory_word(input logic [31:0] a);
    int c, xx, yy;
    logic [31:0] off, stride;
    if (a>=I_CFG_BASE_Y && a<I_CFG_BASE_Y+I_CFG_STRIDE_Y*1080) begin c=0; off=a-I_CFG_BASE_Y; stride=I_CFG_STRIDE_Y; end
    else if (a>=I_CFG_BASE_CB && a<I_CFG_BASE_CB+I_CFG_STRIDE_CB*540) begin c=1; off=a-I_CFG_BASE_CB; stride=I_CFG_STRIDE_CB; end
    else if (a>=I_CFG_BASE_CR && a<I_CFG_BASE_CR+I_CFG_STRIDE_CR*540) begin c=2; off=a-I_CFG_BASE_CR; stride=I_CFG_STRIDE_CR; end
    else begin $fatal(1,"AXI read outside configured planes: %h",a); return 0; end
    xx=(off%stride)/2; yy=off/stride;
    if (xx >= (c==0?1920:960)) return 16'hface; // stride padding, never selected
    return {6'h2d,sample_ref(c,xx,yy)};
  endfunction
  task automatic axi_before;
    logic [31:0] base, stride, a0,a1, end_page;
    int last_lane, expect_beats;
    axi_cycle++;
    ar_fire=O_AXI_ARVALID && I_AXI_ARREADY;
    r_fire=I_AXI_RVALID && O_AXI_RREADY;
    cfg_fire=I_CFG_VALID && O_CFG_READY;
    cfg_done_fire=O_CFG_DONE_VALID && I_CFG_DONE_READY;
    if (I_RESETN) begin
      if (cfg_fire && O_PICTURE_ACTIVE) $fatal(1,"Configuration accepted inside picture");
      if (ar_held && (!O_AXI_ARVALID || {O_AXI_ARADDR,O_AXI_ARID,O_AXI_ARLEN,O_AXI_ARSIZE,O_AXI_ARBURST,O_AXI_ARLOCK,O_AXI_ARCACHE,O_AXI_ARPROT,O_AXI_ARQOS} !== ar_payload)) $fatal(1,"AXI AR unstable");
      ar_held=O_AXI_ARVALID && !I_AXI_ARREADY;
      ar_payload={O_AXI_ARADDR,O_AXI_ARID,O_AXI_ARLEN,O_AXI_ARSIZE,O_AXI_ARBURST,O_AXI_ARLOCK,O_AXI_ARCACHE,O_AXI_ARPROT,O_AXI_ARQOS};
      if (ar_held) axi_ar_stalls++;
      if (slave_remaining>0 && !I_AXI_RVALID) axi_r_gaps++;
      if (req_fire) begin
        if (logical_pending || slave_remaining!=0) $fatal(1,"More than one logical request");
        logical_pending=1; logical_number++;
        case (O_REF_COMP_ID)
          0: begin base=I_CFG_BASE_Y; stride=I_CFG_STRIDE_Y; end
          1: begin base=I_CFG_BASE_CB; stride=I_CFG_STRIDE_CB; end
          2: begin base=I_CFG_BASE_CR; stride=I_CFG_STRIDE_CR; end
          default: $fatal(1,"Bad component");
        endcase
        if (O_REF_PIC_ID!==I_CFG_PIC_ID) $fatal(1,"Wrong picture ID");
        last_lane=-1; ref_expected=0;
        for (int l=0;l<16;l++) if (O_REF_MASK[l]) begin
          last_lane=l;
          ref_expected[10*l+:10]=sample_ref(int'(O_REF_COMP_ID),int'(O_REF_X[16*l+:16]),int'(O_REF_Y));
        end
        if(last_lane<0) $fatal(1,"Empty mask");
        a0=base+32'(O_REF_Y)*stride+2*32'(O_REF_X[15:0]);
        a1=base+32'(O_REF_Y)*stride+2*32'(O_REF_X[16*last_lane+:16])+1;
        plan_next=a0 & 32'hffffffe0; plan_last=a1 & 32'hffffffe0;
        if (plan_next[31:12]!=plan_last[31:12]) axi_splits++;
      end
      if (ar_fire) begin
        if (!logical_pending || slave_remaining!=0 || plan_next>plan_last) $fatal(1,"Unexpected AXI AR");
        expect_beats=int'((plan_last-plan_next)/32)+1;
        if(expect_beats>(4096-int'(plan_next[11:0]))/32) expect_beats=(4096-int'(plan_next[11:0]))/32;
        if (O_AXI_ARADDR!==plan_next || O_AXI_ARLEN!==8'(expect_beats-1) || O_AXI_ARSIZE!==3'd5 || O_AXI_ARBURST!==2'b01 || O_AXI_ARID!==0 || O_AXI_ARLOCK!==0 || O_AXI_ARCACHE!==4'b0010 || O_AXI_ARPROT!==0 || O_AXI_ARQOS!==0) $fatal(1,"AXI address/attribute mismatch got=%h len=%0d expected=%h beats=%0d",O_AXI_ARADDR,O_AXI_ARLEN,plan_next,expect_beats);
        slave_addr=O_AXI_ARADDR; slave_remaining=expect_beats;
        plan_next=plan_next+32*expect_beats; axi_ar++;
        slave_delay=(axi_ar%23==0)?24:axi_ar%4;
      end
      if (r_fire) begin
        if(slave_remaining<=0) $fatal(1,"R without AR");
        slave_remaining--; slave_addr+=32; axi_r++;
        slave_delay=axi_r%3;
      end
      if (rsp_fire) begin
        if (!logical_pending || slave_remaining!=0) $fatal(1,"Premature or duplicate logical response");
        if (!I_REF_RSP_ERROR && (plan_next<=plan_last || I_REF_RSP_DATA!==ref_expected)) $fatal(1,"Logical response mismatch");
        if (I_REF_RSP_ERROR && !(fault_kind==1 || fault_kind==2)) $fatal(1,"Unexpected logical response error");
        if (I_REF_RSP_ERROR && I_REF_RSP_DATA!==0) $fatal(1,"Error data not zero");
        logical_pending=0;
      end
    end
  endtask
  task automatic axi_after;
    if (!I_RESETN) begin
      I_AXI_ARREADY=0; I_AXI_RVALID=0; I_AXI_RDATA=0; I_AXI_RID=0; I_AXI_RRESP=0; I_AXI_RLAST=0;
      slave_remaining=0; slave_delay=0; logical_pending=0; ar_held=0; logical_number=0;
    end else begin
      if (r_fire) I_AXI_RVALID=0;
      if (!I_AXI_RVALID && slave_remaining>0 && !stall_r) begin
        if (slave_delay>0) slave_delay--;
        else begin
          for (int k=0;k<16;k++) I_AXI_RDATA[16*k+:16]=memory_word(slave_addr+2*k);
          I_AXI_RLAST=(slave_remaining==1); I_AXI_RID=0; I_AXI_RRESP=0;
          if(logical_number==fault_at) begin
            if(fault_kind==1) I_AXI_RRESP=2'b10;
            if(fault_kind==2) I_AXI_RRESP=2'b11;
            if(fault_kind==3) I_AXI_RID=1;
          end
          I_AXI_RVALID=1;
        end
      end
      I_AXI_ARREADY=(slave_remaining==0 && !I_AXI_RVALID && !stall_ar && axi_cycle%5!=0);
      if(O_FLUSH_DONE && cancel_logical) begin
        if(slave_remaining!=0 || I_AXI_RVALID || O_AXI_ARVALID) $fatal(1,"Flush done before AXI drain");
        logical_pending=0; logical_number=0;
      end
    end
  endtask
  task automatic init_axi;
    I_CFG_VALID=0; I_CFG_DONE_READY=0; I_CFG_PIC_ID=7;
    I_CFG_BASE_Y=32'h01000000; I_CFG_BASE_CB=32'h01400000; I_CFG_BASE_CR=32'h01500000;
    I_CFG_STRIDE_Y=3840; I_CFG_STRIDE_CB=1920; I_CFG_STRIDE_CR=1920;
    I_FLUSH_REQ=0; fault_kind=0; fault_at=-1; stall_ar=0; stall_r=0; cancel_logical=0;
    axi_ar=0; axi_r=0; axi_splits=0; axi_cycle=0; axi_ar_stalls=0; axi_r_gaps=0;
    slave_remaining=0; slave_delay=0; logical_pending=0; logical_number=0; ar_held=0;
    I_AXI_ARREADY=0; I_AXI_RVALID=0; I_AXI_RDATA=0; I_AXI_RID=0; I_AXI_RRESP=0; I_AXI_RLAST=0;
  endtask
  task automatic configure_ref;
    I_CFG_PIC_ID=I_PIC_REF_ID;
    I_CFG_VALID=1; do tick(); while(!cfg_fire); I_CFG_VALID=0;
    I_CFG_DONE_READY=0; do tick(); while(!O_CFG_DONE_VALID);
    repeat(3) begin tick(); if(!O_CFG_DONE_VALID || O_CFG_DONE_ERROR) $fatal(1,"Descriptor result unstable"); end
    I_CFG_DONE_READY=1; do tick(); while(!cfg_done_fire); I_CFG_DONE_READY=0;
    if(!O_CFG_ACTIVE_VALID || O_CFG_ACTIVE_PIC_ID!==I_PIC_REF_ID) $fatal(1,"Descriptor not committed");
  endtask
  task automatic report_axi;
    if(logical_pending || slave_remaining!=0 || !O_AXI_IDLE || O_AXI_ERROR || O_AXI_FATAL) $fatal(1,"AXI not drained");
    if(axi_ar!=216 || axi_r!=224 || axi_splits!=0) $fatal(1,"AXI aggregate count mismatch AR=%0d R=%0d split=%0d",axi_ar,axi_r,axi_splits);
    if(axi_ar==0 || axi_r<axi_ar || axi_ar_stalls==0 || axi_r_gaps==0) $fatal(1,"AXI coverage missing");
    $display("AXI_COUNTS AR=%0d R=%0d splits=%0d AR_stalls=%0d R_gaps=%0d",axi_ar,axi_r,axi_splits,axi_ar_stalls,axi_r_gaps);
  endtask


  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  task automatic tick;
    @(posedge I_CLK);
    cycles = cycles+1;
    if (cycles > 2000000 || cycles-attempt_start > 100000) $fatal(1,"Watchdog job=%0d cycles=%0d err=%0d",job,cycles,O_ERROR_CODE);
    pic_fire = I_PIC_START_VALID && O_PIC_START_READY;
    start_fire = I_CTU_START_VALID && O_CTU_START_READY;
    end_fire = I_CTU_END_VALID && O_CTU_END_READY;
    ctu_fire = O_CTU_DONE_VALID && I_CTU_DONE_READY;
    orig_fire = I_ORIG_VALID && O_ORIG_READY;
    job_fire = I_JOB_VALID && O_JOB_READY;
    trial_fire = O_TRIAL_VALID && I_TRIAL_READY;
    notice_fire = O_PRED_DONE_VALID && I_PRED_DONE_READY;
    cmd_fire = I_PRED_CMD_VALID && O_PRED_CMD_READY;
    release_fire = I_PRED_RELEASE_VALID && O_PRED_RELEASE_READY;
    final_fire = I_FINAL_VALID && O_FINAL_READY;
    retire_fire = O_RETIRE_VALID && I_RETIRE_READY;
    req_fire = O_REF_REQ_VALID && I_REF_REQ_READY;
    rsp_fire = I_REF_RSP_VALID && O_REF_RSP_READY;
    pred_fire = O_PRED_VALID && I_PRED_READY;
    axi_before();
    if (I_RESETN) begin
      if (jobs>retires && end_fire) $fatal(1,"Premature CTU End");
      if (expected_error==0 && O_ERROR !== 1'b0) $fatal(1,"Controller error job=%0d code=%0d ime=%b pre=%0d fetch=%0d dist=%0d amvp=%0d",job,O_ERROR_CODE,O_DBG_IME_ERROR,O_DBG_PRE_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,O_DBG_DIST_ERROR_CODE,O_DBG_AMVP_ERROR_CODE);
      if (expected_error==0) begin
      if (held_trial_valid && (!O_TRIAL_VALID || {O_TRIAL_CU_ID,O_TRIAL_MVP_L0_FLAG,O_TRIAL_MVD_X,O_TRIAL_MVD_Y,O_TRIAL_MV_X,O_TRIAL_MV_Y} !== held_trial)) $fatal(1,"Trial unstable");
      if (held_notice_valid && (!O_PRED_DONE_VALID || O_PRED_DONE_ID !== held_notice)) $fatal(1,"Prediction notice unstable");
      if (held_retire_valid && (!O_RETIRE_VALID || {O_RETIRE_CU_ID,O_RETIRE_IS_INTER,O_RETIRE_MVP_L0_FLAG,O_RETIRE_MVD_X,O_RETIRE_MVD_Y,O_RETIRE_MV_X,O_RETIRE_MV_Y} !== held_retire)) $fatal(1,"Retirement unstable");
      if (held_done_valid && (!O_CTU_DONE_VALID || O_LAST_CTU !== held_last)) $fatal(1,"CTU done unstable");
      held_trial_valid=O_TRIAL_VALID && !I_TRIAL_READY;
      held_notice_valid=O_PRED_DONE_VALID && !I_PRED_DONE_READY;
      held_retire_valid=O_RETIRE_VALID && !I_RETIRE_READY;
      held_done_valid=O_CTU_DONE_VALID && !I_CTU_DONE_READY;
      held_trial={O_TRIAL_CU_ID,O_TRIAL_MVP_L0_FLAG,O_TRIAL_MVD_X,O_TRIAL_MVD_Y,O_TRIAL_MV_X,O_TRIAL_MV_Y};
      held_notice=O_PRED_DONE_ID;
      held_retire={O_RETIRE_CU_ID,O_RETIRE_IS_INTER,O_RETIRE_MVP_L0_FLAG,O_RETIRE_MVD_X,O_RETIRE_MVD_Y,O_RETIRE_MV_X,O_RETIRE_MV_Y};
      held_last=O_LAST_CTU;
      if (held_trial_valid) trial_stalls++;
      if (held_notice_valid) notice_stalls++;
      if (held_retire_valid) retire_stalls++;
      if (held_done_valid) done_stalls++;
      end
      if (O_REF_REQ_VALID && !I_REF_REQ_READY) request_stalls++;
      if (logical_pending && !I_REF_RSP_VALID) wait_cycles++;
      if (expected_error==0 && stalled_req && (!O_REF_REQ_VALID || {O_REF_COMP_ID,O_REF_PIC_ID,O_REF_X,O_REF_Y,O_REF_MASK} !== held_req))
        $fatal(1,"Reference request changed during stall");
      stalled_req = O_REF_REQ_VALID && !I_REF_REQ_READY;
      held_req = {O_REF_COMP_ID,O_REF_PIC_ID,O_REF_X,O_REF_Y,O_REF_MASK};
      if (expected_error==0 && stalled_pred && (!O_PRED_VALID || {O_PRED_COMP,O_PRED_X,O_PRED_Y,O_PRED_MASK,O_PRED_LAST,O_PRED_DATA} !== held_pred))
        $fatal(1,"Prediction changed during stall");
      stalled_pred = O_PRED_VALID && !I_PRED_READY;
      held_pred = {O_PRED_COMP,O_PRED_X,O_PRED_Y,O_PRED_MASK,O_PRED_LAST,O_PRED_DATA};
      if (stalled_pred) stalls++;
      if (orig_fire) original_words++;
      if (job_fire) jobs++;
      if (ctu_fire) ctu_done++;
      if (req_fire) begin
        if (I_REF_RSP_VALID || rsp_fire) $fatal(1,"Multiple outstanding requests");
        if (O_REF_PIC_ID !== 16'(ref_id) || O_REF_COMP_ID > 2 || O_REF_MASK == 0)
          $fatal(1,"Bad memory request");
        response_word = '0;
        for (int l=0;l<16;l++) begin
          if (O_REF_MASK[l]) begin
            if (O_REF_X[l*16+:16] >= (O_REF_COMP_ID == 0 ? 1920:960) ||
                O_REF_Y >= (O_REF_COMP_ID == 0 ? 1080:540)) $fatal(1,"Unclipped reference coordinate");
            response_word[l*10+:10] = sample_ref(int'(O_REF_COMP_ID),int'(O_REF_X[l*16+:16]),int'(O_REF_Y));
          end
        end
        // Independently verify each of the 200 IME preload requests.
        if (requests-req_before < 200) begin
          if (O_REF_COMP_ID !== 0 || O_REF_MASK !== 16'h00ff ||
              O_REF_Y !== 16'(clamp(job_y+(requests-req_before)/5-16,1080)))
            $fatal(1,"IME preload row mismatch job=%0d word=%0d",job,requests-req_before);
          for (int l=0;l<8;l++)
            if (O_REF_X[l*16+:16] !== 16'(clamp(job_x+8*((requests-req_before)%5)+l-16,1920)))
              $fatal(1,"IME preload column mismatch job=%0d lane=%0d",job,l);
        end
        requests++;
      end
      if (rsp_fire) begin responses++; if (I_REF_RSP_ERROR) rsp_error_fires++; end
      if (O_DBG_FME_VALID && O_DBG_FME_READY) begin
        if (O_DBG_BEST_SAD !== 0 || O_DBG_IME_ACCEPTED_COUNT !== 11'd1089 ||
            O_DBG_BEST_MV_X !== 6'(dx) || O_DBG_BEST_MV_Y !== 6'(dy) ||
            O_DBG_FME_STATUS !== 3'(ex_status) || O_DBG_FME_FALLBACK !== (ex_status != 0))
          $fatal(1,"IME/FME mismatch job=%0d SAD=%0d count=%0d imv=(%0d,%0d) status=%0d",job,O_DBG_BEST_SAD,O_DBG_IME_ACCEPTED_COUNT,O_DBG_BEST_MV_X,O_DBG_BEST_MV_Y,O_DBG_FME_STATUS);
        results++;
      end
      if (trial_fire) begin
        if (O_TRIAL_CU_ID !== 16'(job) || O_TRIAL_MV_X !== 18'(dx*16) || O_TRIAL_MV_Y !== 18'(dy*16) ||
            O_TRIAL_MVP_L0_FLAG !== 1'(ex_flag) || O_TRIAL_MVD_X !== 17'(ex_mvd_x) || O_TRIAL_MVD_Y !== 17'(ex_mvd_y))
          $fatal(1,"AMVP trial mismatch job=%0d mv=(%0d,%0d) flag=%b mvd=(%0d,%0d)",job,O_TRIAL_MV_X,O_TRIAL_MV_Y,O_TRIAL_MVP_L0_FLAG,O_TRIAL_MVD_X,O_TRIAL_MVD_Y);
        trials++;
      end
      if (notice_fire) begin
        if (O_PRED_DONE_ID !== 16'(job)) $fatal(1,"Prediction ID mismatch");
        notices++;
      end
      if (pred_fire) begin
        if (!checking_read || read_index >= read_total) $fatal(1,"Unexpected prediction beat");
        expected_word = '0;
        for (int l=0;l<8;l++) begin
          if (l < (read_comp==0 ? 8:4))
            expected_word[l*10+:10] = sample_ref(read_comp,
              (read_comp==0 ? job_x+dx:(job_x+dx)/2)+l,
              (read_comp==0 ? job_y+dy:(job_y+dy)/2)+read_index);
        end
        if (O_PRED_COMP !== 2'(read_comp) || O_PRED_X !== 0 || O_PRED_Y !== 5'(read_index) ||
            O_PRED_MASK !== (read_comp==0 ? 8'hff:8'h0f) || O_PRED_LAST !== (read_index==read_total-1) ||
            O_PRED_DATA !== expected_word)
          $fatal(1,"Prediction mismatch job=%0d comp=%0d row=%0d got=%h expected=%h",job,read_comp,read_index,O_PRED_DATA,expected_word);
        read_index++; pred_words++;
      end
      if (retire_fire) begin
        if (O_RETIRE_CU_ID !== 16'(job) || O_RETIRE_IS_INTER !== 1'(ex_inter) ||
            O_RETIRE_MVP_L0_FLAG !== 1'(ex_inter ? ex_flag:0) ||
            O_RETIRE_MVD_X !== 17'(ex_inter ? ex_mvd_x:0) || O_RETIRE_MVD_Y !== 17'(ex_inter ? ex_mvd_y:0) ||
            O_RETIRE_MV_X !== 18'(ex_inter ? dx*16:0) || O_RETIRE_MV_Y !== 18'(ex_inter ? dy*16:0) ||
            O_DBG_HMVP_COUNT !== 3'(ex_history) || O_DBG_MC_BUSY !== 0 || O_DBG_IME_BUSY !== 0 ||
            O_DBG_FME_BUSY !== 0 || O_DBG_PRE_IDLE !== 1 || O_DBG_FETCH_IDLE !== 1 ||
            O_DBG_DIST_IDLE !== 1 || O_DBG_AMVP_IDLE !== 1 || O_DBG_AMVP_MEMORY_IDLE !== 1)
          $fatal(1,"Retirement mismatch job=%0d hmvp=%0d",job,O_DBG_HMVP_COUNT);
        retires++;
      end
    end
    #1;
    axi_after();
    if (!I_RESETN) begin
      stalled_req=0; stalled_pred=0; held_trial_valid=0; held_notice_valid=0; held_retire_valid=0; held_done_valid=0;
    end else begin
      prng={prng[30:0],prng[31]^prng[21]^prng[1]^prng[0]};
      if(expected_error==0 && O_ERROR!==0) $fatal(1,"Unexpected engine error code=%0d",O_ERROR_CODE);
    end
  endtask

  // Every injection is followed by a fresh successful CU. No force, no hierarchical access.
  // Flush clocks keep the AXI checker/slave alive while engine scoreboard is paused.
  task automatic flush_tick;
    @(posedge I_CLK); cycles++;
    if(cycles>2000000) $fatal(1,"Flush watchdog");
    req_fire=O_REF_REQ_VALID && I_REF_REQ_READY;
    rsp_fire=I_REF_RSP_VALID && O_REF_RSP_READY;
    if(req_fire || rsp_fire || O_RETIRE_VALID || O_JOB_READY) $fatal(1,"Engine transaction during flush");
    axi_before(); #1; axi_after();
  endtask
  int soft_count, fatal_count, recovery_count, hard_count;
  initial begin
    I_RESETN=0; cycles=0; pass_count=0; fault_count=0; abort_count=0;
    soft_count=0; fatal_count=0; recovery_count=0; hard_count=0;
    total_success_requests=0; total_success_beats=0; total_success_sad=0;
    prng=32'h15e5a531;
    for(attempt_index=0;attempt_index<11;attempt_index++) begin
      // Initial good; IME SLVERR, MC DECERR, pending-R flush, stalled-AR flush, bad RID.
      case(attempt_index)
        1: scenario=1; 3: scenario=2; 5: scenario=5; 7: scenario=16; 9: scenario=3;
        default: scenario=0;
      endcase
      // Every injection starts from a fresh hard-reset picture. Recovery after
      // nonfatal faults and pending AR/R uses only the integrated soft flush.
      if(attempt_index==0 || attempt_index%2==1 || attempt_index==10) I_RESETN=0;
      attempt_start=cycles; rsp_error_fires=0;
      I_PIC_START_VALID=0; I_PIC_INTER_ENABLE=1; ref_id=7+attempt_index;
      I_PIC_REF_ID=16'(ref_id); I_CTU_START_VALID=0; I_CTU_COL=0; I_CTU_ROW=0; I_CTU_LOAD_ORIG=1;
      I_CTU_END_VALID=0; I_CTU_DONE_READY=0; I_JOB_VALID=0; I_JOB_ID=0;
      I_CU_X=0; I_CU_Y=0; I_CU_W=8; I_CU_H=8; I_JOB_TRIAL_INTER=0;
      I_TRIAL_READY=0; I_PRED_DONE_READY=0; I_PRED_CMD_VALID=0; I_PRED_CMD_COMP=0;
      I_PRED_RELEASE_VALID=0; I_PRED_RELEASE_ID=0; I_FINAL_VALID=0; I_FINAL_CU_ID=0;
      I_FINAL_IS_INTER=0; I_RETIRE_READY=0; I_ORIG_VALID=0; I_ORIG_X=0; I_ORIG_Y=0; I_ORIG_DATA=0;
      init_axi(); I_PRED_READY=0;
      I_CFG_BASE_Y=32'h02000000+32'(attempt_index)*32'h00800000;
      I_CFG_BASE_CB=I_CFG_BASE_Y+32'h00400000; I_CFG_BASE_CR=I_CFG_BASE_Y+32'h00500000;
      jobs=0; retires=0; trials=0; notices=0; results=0; requests=0; responses=0;
      original_words=0; pred_words=0; ctu_done=0; stalls=0; job=100+attempt_index;
      checking_read=0; req_before=0; expected_error=0; expected_fetch=0;
      request_stalls=0; wait_cycles=0; long_delays=0;
      trial_stalls=0; notice_stalls=0; retire_stalls=0; done_stalls=0;
      stalled_req=0; stalled_pred=0; held_trial_valid=0; held_notice_valid=0; held_retire_valid=0; held_done_valid=0;
      if(!I_RESETN) begin repeat(3) tick(); I_RESETN=1; end
      tick();
      if(O_ERROR!==0 || O_AXI_ERROR!==0 || O_CFG_ACTIVE_VALID!==0 || O_PIC_START_READY!==0 || O_DBG_HMVP_COUNT!==0) $fatal(1,"Fresh context not clean or unconfigured P admitted");
      configure_ref();
      if(!O_PIC_START_READY) $fatal(1,"Configured P not ready");
      // Reference ID mismatch must not admit a picture.
      I_PIC_REF_ID=16'(ref_id+1); tick(); if(O_PIC_START_READY) $fatal(1,"Wrong reference admitted");
      I_PIC_REF_ID=16'(ref_id); tick();
      if(scenario==1 || scenario==2) begin expected_error=1; expected_fetch=(scenario==1?2:3); fault_kind=scenario; fault_at=(scenario==1?3:201); end
      if(scenario==3) begin fault_kind=3; fault_at=1; end
      $display("BEGIN attempt=%0d scenario=%0d",attempt_index,scenario);
      begin : work
        I_PIC_START_VALID=1; do tick(); while(!pic_fire); I_PIC_START_VALID=0;
        if(!O_PICTURE_ACTIVE || O_CFG_READY) $fatal(1,"Descriptor not locked during picture");
        I_CTU_START_VALID=1; do tick(); while(!start_fire); I_CTU_START_VALID=0;
        for (y=0;y<128;y++) begin
          for (x=0;x<128;x+=8) begin
            I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_VALID=1;
            for (lane=0;lane<8;lane++) I_ORIG_DATA[lane*10+:10]=sample_ref(0,x+lane+2,y-2);
            if (scenario==0 && (x==0 && y%16==0)) begin I_ORIG_VALID=0; repeat(9) tick(); I_ORIG_VALID=1; end
            do tick(); while(!orig_fire);
          end
        end
        I_ORIG_VALID=0;
        do tick(); while(!O_CU_IDLE);
        if (O_DBG_HMVP_COUNT!==0 || original_words!=2048) $fatal(1,"Fresh CTU mismatch");
        job_x=40; job_y=40; dx=2; dy=-2; ex_flag=0; ex_mvd_x=8; ex_mvd_y=-8;
        ex_status=0; ex_inter=1; ex_history=1;
        I_JOB_ID=16'(job); I_CU_X=16'(job_x); I_CU_Y=16'(job_y);
        I_JOB_TRIAL_INTER=1; I_JOB_VALID=1;
        if (scenario==16) stall_ar=1;
        if (scenario==5) stall_r=1;
        do tick(); while(!job_fire); I_JOB_VALID=0;
        // Abort targets are sampled at #1 while the target is still live.
        case(scenario)
          1,2: begin do tick(); while(!O_ERROR); disable work; end
          3: begin do tick(); while(!O_AXI_FATAL); disable work; end
          5: begin do tick(); while(slave_remaining==0); if(I_AXI_RVALID) $fatal(1,"R reset trigger too late"); disable work; end
          16: begin do tick(); while(!O_AXI_ARVALID || I_AXI_ARREADY); repeat(8) tick(); if(axi_ar!=0) $fatal(1,"AR already accepted"); disable work; end
          default: begin end
        endcase
        // Independently stall both notifications until they are actually valid.
        do tick(); while(!O_TRIAL_VALID || !O_PRED_DONE_VALID);
        repeat(64) tick(); I_TRIAL_READY=1;
        repeat(37) tick(); I_PRED_DONE_READY=1;
        do tick(); while(trials!=1 || notices!=1);
        I_TRIAL_READY=0; I_PRED_DONE_READY=0;
        if (requests!=216 || responses!=216 || results!=1) $fatal(1,"Reference/ME count mismatch");
        // Read Y/Cb/Cr; hold final/release while Cr data is backpressured.
        for (comp=0;comp<3;comp++) begin
          read_comp=comp; read_index=0; read_total=(comp==0?8:4); checking_read=1;
          I_PRED_READY=0; I_PRED_CMD_COMP=2'(comp); I_PRED_CMD_VALID=1;
          do tick(); while(!cmd_fire); I_PRED_CMD_VALID=0;
          do tick(); while(!O_PRED_VALID);
          repeat(64) tick();
          if (comp==2) begin
            I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job); I_FINAL_IS_INTER=1;
            do tick(); while(!final_fire); I_FINAL_VALID=0;
            I_PRED_RELEASE_VALID=1; I_PRED_RELEASE_ID=16'(job);
            do tick(); while(!release_fire); I_PRED_RELEASE_VALID=0;
            I_CTU_END_VALID=1;
            repeat(96) begin tick(); if (O_RETIRE_VALID || O_CTU_END_READY) $fatal(1,"Premature retirement/end during read drain"); end
          end
          do begin I_PRED_READY=(prng[2:0]>=3); tick(); end while(read_index<read_total);
          I_PRED_READY=0; checking_read=0;
        end
        if (pred_words!=16) $fatal(1,"Prediction count mismatch");
        do tick(); while(!O_RETIRE_VALID);
        repeat(48) tick();
        I_RETIRE_READY=1; do tick(); while(!retire_fire); I_RETIRE_READY=0;
        I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
        do tick(); while(!O_CTU_DONE_VALID);
        repeat(48) tick(); I_CTU_DONE_READY=1;
        do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
        if (scenario!=0) $fatal(1,"Injection target not reached %0d",scenario);
        if (jobs!=1 || retires!=1 || trials!=1 || notices!=1 || results!=1 || original_words!=2048 || ctu_done!=1 ||
            requests!=216 || responses!=216 || logical_pending || pred_words!=16 || O_DBG_HMVP_COUNT!==1 ||
            wait_cycles==0 || stalls<192 || trial_stalls<64 || notice_stalls<64 || retire_stalls<48 || done_stalls<48)
          $fatal(1,"Successful recovery counter mismatch attempt=%0d",attempt_index);
        report_axi();
        pass_count++; if(attempt_index!=0) recovery_count++;
        total_success_requests+=requests; total_success_beats+=pred_words; total_success_sad+=1089;
        $display("RECOVERY_OR_STRESS_PASS attempt=%0d job=%0d req=%0d beats=%0d hmvp=%0d",attempt_index,job,requests,pred_words,O_DBG_HMVP_COUNT);
      end // work
      if(scenario!=0) begin
        if(scenario==1 || scenario==2) begin
          if(O_ERROR!==1 || O_ERROR_CODE!==4'd1 || O_DBG_FETCH_ERROR_CODE!==2'(expected_fetch) || O_AXI_ERROR!==1 || O_AXI_FATAL!==0 || O_AXI_ERROR_CODE!==4'(scenario==1?5:6) || rsp_error_fires!=1 || retires!=0 || requests!=(scenario==1?3:201)) $fatal(1,"AXI-to-engine error propagation mismatch");
          repeat(8) begin tick(); if(!O_ERROR || !O_AXI_ERROR || O_JOB_READY || O_RETIRE_VALID) $fatal(1,"Error not sticky"); end
          fault_count++;
          $display("FAULT_PASS scenario=%0d engine=%0d fetch=%0d axi=%0d",scenario,O_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,O_AXI_ERROR_CODE);
        end else if(scenario==3) begin
          if(O_AXI_ERROR_CODE!==4'd8 || O_AXI_ERROR!==1 || retires!=0 || responses!=0) $fatal(1,"Fatal RID mismatch detection failed");
          // Fatal remains latched during flush; external slave reset required.
          I_FLUSH_REQ=1; cancel_logical=1;
          repeat(5) begin flush_tick(); if(O_FLUSH_DONE || !O_AXI_FATAL) $fatal(1,"Fatal incorrectly soft-recovered"); end
          fatal_count++; hard_count++;
          $display("FATAL_PASS code=8 coordinated_hard_reset_required");
          I_RESETN=0;
        end else begin
          if(O_ERROR || O_AXI_ERROR || retires!=0 || !logical_pending) $fatal(1,"Invalid live flush target");
          abort_count++;
        end
        if(scenario!=3) begin
          I_FLUSH_REQ=1; cancel_logical=1;
          // A stalled AR must remain asserted during the cancellation.
          if(scenario==16) begin repeat(5) begin flush_tick(); if(!O_AXI_ARVALID || I_AXI_ARREADY || O_FLUSH_DONE) $fatal(1,"AR withdrawn by flush"); end end
          if(scenario==5) begin repeat(5) begin flush_tick(); if(O_FLUSH_DONE || slave_remaining==0) $fatal(1,"Early flush done"); end end
          stall_ar=0; stall_r=0;
          do flush_tick(); while(!O_FLUSH_DONE);
          if(O_CFG_ACTIVE_VALID || O_ENGINE_RESETN || O_AXI_ERROR || O_AXI_FATAL || logical_pending || slave_remaining!=0) $fatal(1,"Flush completion state mismatch");
          I_FLUSH_REQ=0;
          // Keep engine producer valids low before releasing reset.
          I_JOB_VALID=0; I_CTU_END_VALID=0; I_PIC_START_VALID=0; I_CTU_START_VALID=0; I_ORIG_VALID=0;
          I_FINAL_VALID=0; I_PRED_RELEASE_VALID=0; I_PRED_CMD_VALID=0;
          do flush_tick(); while(!O_ENGINE_RESETN || !O_AXI_IDLE);
          soft_count++;
          $display("SOFT_FLUSH_PASS scenario=%0d AR=%0d R=%0d",scenario,axi_ar,axi_r);
        end
      end
    end
    if(pass_count!=6 || recovery_count!=5 || fault_count!=2 || abort_count!=2 || soft_count!=4 || fatal_count!=1 || hard_count!=1 || total_success_requests!=1296 || total_success_beats!=96 || total_success_sad!=6534) $fatal(1,"Recovery coverage mismatch");
    $display("RECOVERY_COUNTS good=%0d recovery=%0d faults=%0d live_aborts=%0d soft=%0d fatal=%0d hard=%0d requests=%0d samples=%0d cycles=%0d",pass_count,recovery_count,fault_count,abort_count,soft_count,fatal_count,hard_count,total_success_requests,total_success_beats*6,cycles);
    $display("AMVP_RTL15F4_RECOVERY_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_AXI_RECOVERY
