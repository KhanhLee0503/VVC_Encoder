`timescale 1ns/1ps
module TB_INTER_PREDICTION_AXI_FRACTIONAL;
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
  int mx,my,ex_best,ex_mc_y,ex_mc_cb,ex_mc_cr;
  int y_phase_mask,c_phase_mask,y_mode_mask,c_mode_mask;
  int obs_px,obs_py,obs_cx,obs_cy;
  int mc_base_x,mc_base_y,mc_phase_x,mc_phase_y,mc_halo,mc_taps,mc_denom;
  int fd_orig,fd_pred,scan_rc,vec_x,vec_y,vec_job,vec_comp,vec_mask,vec_last;
  logic [79:0] vec_word;
  string vector_dir;
  localparam string PARA_VECTOR_DIR = "C:/amvp15f4/vectors/e2";
  int req_before, rsp_before, pred_before, result_before, trial_before, notice_before;
  int job_x, job_y, job_w, job_h, ex_inter, ex_trial;
  int ime_words, mc_words, mc_y_words, mc_cb_words, mc_cr_words;
  int mc_c, mc_idx, mc_scale, mc_lanes, mc_groups, mc_width, mc_height, mc_x, mc_y, mc_mask;
  int pred_group, pred_x, pred_y, pred_scale, pred_lanes;
  int shape, trial_mask, selected_mask, selected_count, rejected_count, cycle_start;
  int ime_requests, mc_requests, sample_count, sad_count;
  logic [31:0] pred_signature, ex_signature;
  logic job_live;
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

  function automatic int clamp(input int val, input int dim);
    if (val < 0) return 0;
    if (val >= dim) return dim-1;
    return val;
  endfunction

  function automatic logic [9:0] sample_ref(input int c, input int sx, input int sy);
    int xx, yy;
    xx = clamp(sx, c == 0 ? 1920 : 960);
    yy = clamp(sy, c == 0 ? 1080 : 540);
    return 10'((73*xx+151*yy+17*xx*yy+101*c+53*(xx/5)+97*(yy/7))%1024);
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
    if(axi_ar!=8140 || axi_r!=9242 || axi_splits!=0) $fatal(1,"AXI aggregate count mismatch AR=%0d R=%0d split=%0d",axi_ar,axi_r,axi_splits);
    if(axi_ar==0 || axi_r<axi_ar || axi_ar_stalls==0 || axi_r_gaps==0) $fatal(1,"AXI coverage missing");
    $display("AXI_COUNTS AR=%0d R=%0d splits=%0d AR_stalls=%0d R_gaps=%0d",axi_ar,axi_r,axi_splits,axi_ar_stalls,axi_r_gaps);
  endtask


  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  task automatic tick;
    @(posedge I_CLK);
    cycles = cycles+1;
    if (cycles > 1000000) $fatal(1,"Watchdog job=%0d cycles=%0d err=%0d",job,cycles,O_ERROR_CODE);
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
      if (job==62 && retires<62 && end_fire) $fatal(1,"Premature CTU End");
      if (O_ERROR !== 1'b0) $fatal(1,"Controller error job=%0d code=%0d ime=%b pre=%0d fetch=%0d dist=%0d amvp=%0d",job,O_ERROR_CODE,O_DBG_IME_ERROR,O_DBG_PRE_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,O_DBG_DIST_ERROR_CODE,O_DBG_AMVP_ERROR_CODE);
      if (stalled_req && (!O_REF_REQ_VALID || {O_REF_COMP_ID,O_REF_PIC_ID,O_REF_X,O_REF_Y,O_REF_MASK} !== held_req))
        $fatal(1,"Reference request changed during stall");
      stalled_req = O_REF_REQ_VALID && !I_REF_REQ_READY;
      held_req = {O_REF_COMP_ID,O_REF_PIC_ID,O_REF_X,O_REF_Y,O_REF_MASK};
      if (stalled_pred && (!O_PRED_VALID || {O_PRED_COMP,O_PRED_X,O_PRED_Y,O_PRED_MASK,O_PRED_LAST,O_PRED_DATA} !== held_pred))
        $fatal(1,"Prediction changed during stall");
      stalled_pred = O_PRED_VALID && !I_PRED_READY;
      held_pred = {O_PRED_COMP,O_PRED_X,O_PRED_Y,O_PRED_MASK,O_PRED_LAST,O_PRED_DATA};
      if (stalled_pred) stalls++;
      if (orig_fire) original_words++;
      if (job_fire) jobs++;
      if (ctu_fire) ctu_done++;
      if (req_fire) begin
        if (!job_live || !ex_trial) $fatal(1,"Unexpected reference request job=%0d",job);
        if (I_REF_RSP_VALID || rsp_fire) $fatal(1,"Multiple outstanding requests");
        if (O_REF_PIC_ID !== 16'd7 || O_REF_COMP_ID > 2 || O_REF_MASK == 0)
          $fatal(1,"Bad memory request");
        response_word = '0;
        for (int l=0;l<16;l++) begin
          if (O_REF_MASK[l]) begin
            if (O_REF_X[l*16+:16] >= (O_REF_COMP_ID == 0 ? 1920:960) ||
                O_REF_Y >= (O_REF_COMP_ID == 0 ? 1080:540)) $fatal(1,"Unclipped reference coordinate");
            response_word[l*10+:10] = sample_ref(int'(O_REF_COMP_ID),int'(O_REF_X[l*16+:16]),int'(O_REF_Y));
          end
        end
        // IME raster order; then independently check each MC component's fetch order.
        if (requests-req_before < ime_words) begin
          if (O_REF_COMP_ID !== 0 || O_REF_MASK !== 16'h00ff ||
              O_REF_Y !== 16'(clamp(job_y+(requests-req_before)/((job_w+32)/8)-16,1080)))
            $fatal(1,"IME preload row mismatch job=%0d word=%0d",job,requests-req_before);
          for (int l=0;l<8;l++)
            if (O_REF_X[l*16+:16] !== 16'(clamp(job_x+8*((requests-req_before)%((job_w+32)/8))+l-16,1920)))
              $fatal(1,"IME preload column mismatch job=%0d lane=%0d",job,l);
          ime_requests++;
        end else begin
          mc_c=int'(O_REF_COMP_ID);
          mc_idx=(mc_c==0 ? mc_y_words : (mc_c==1 ? mc_cb_words : mc_cr_words));
          mc_scale=(mc_c==0 ? 1 : 2); mc_lanes=16/mc_scale;
          mc_denom=16*mc_scale; mc_taps=(mc_c==0?8:4); mc_halo=mc_taps/2-1;
          mc_phase_x=mx & (mc_denom-1); mc_phase_y=my & (mc_denom-1);
          mc_base_x=job_x/mc_scale+(mx >>> (mc_c==0?4:5))-(mc_phase_x!=0?mc_halo:0);
          mc_base_y=job_y/mc_scale+(my >>> (mc_c==0?4:5))-(mc_phase_y!=0?mc_halo:0);
          mc_width=job_w/mc_scale+(mc_phase_x!=0?mc_taps-1:0);
          mc_height=job_h/mc_scale+(mc_phase_y!=0?mc_taps-1:0);
          mc_groups=(mc_width+mc_lanes-1)/mc_lanes;
          mc_x=(mc_idx%mc_groups)*mc_lanes; mc_y=mc_idx/mc_groups;
          mc_mask=0;
          if (mc_y>=mc_height) $fatal(1,"Excess MC fetch job=%0d comp=%0d",job,mc_c);
          for (int l=0;l<16;l++) begin
            if (l<mc_lanes && mc_x+l<mc_width) begin
              mc_mask=mc_mask|(1<<l);
              if (O_REF_X[l*16+:16] !== 16'(clamp(mc_base_x+mc_x+l,1920/mc_scale)))
                $fatal(1,"MC fetch X mismatch job=%0d comp=%0d lane=%0d",job,mc_c,l);
            end
          end
          if (O_REF_MASK !== 16'(mc_mask) || O_REF_Y !== 16'(clamp(mc_base_y+mc_y,1080/mc_scale)))
            $fatal(1,"MC fetch mask/row mismatch job=%0d comp=%0d word=%0d",job,mc_c,mc_idx);
          if (mc_c==0) mc_y_words++;
          else if (mc_c==1) mc_cb_words++;
          else mc_cr_words++;
          mc_requests++;
        end
        requests++;
      end
      if (rsp_fire) responses++;
      if (O_DBG_FME_VALID && O_DBG_FME_READY) begin
        if (!job_live || !ex_trial || O_DBG_BEST_SAD !== 32'(ex_best) || O_DBG_IME_ACCEPTED_COUNT !== 11'd1089 ||
            O_DBG_BEST_MV_X !== 6'(dx) || O_DBG_BEST_MV_Y !== 6'(dy) ||
            O_DBG_FME_STATUS !== 3'(ex_status) || O_DBG_FME_FALLBACK !== (ex_status != 0))
          $fatal(1,"IME/FME mismatch job=%0d SAD=%0d count=%0d imv=(%0d,%0d) status=%0d",job,O_DBG_BEST_SAD,O_DBG_IME_ACCEPTED_COUNT,O_DBG_BEST_MV_X,O_DBG_BEST_MV_Y,O_DBG_FME_STATUS);
        results++; sad_count+=int'(O_DBG_IME_ACCEPTED_COUNT);
      end
      if (trial_fire) begin
        if (!job_live || !ex_trial || O_TRIAL_CU_ID !== 16'(job) || O_TRIAL_MV_X !== 18'(mx) || O_TRIAL_MV_Y !== 18'(my) ||
            O_TRIAL_MVP_L0_FLAG !== 1'(ex_flag) || O_TRIAL_MVD_X !== 17'(ex_mvd_x) || O_TRIAL_MVD_Y !== 17'(ex_mvd_y))
          $fatal(1,"AMVP trial mismatch job=%0d mv=(%0d,%0d) flag=%b mvd=(%0d,%0d)",job,O_TRIAL_MV_X,O_TRIAL_MV_Y,O_TRIAL_MVP_L0_FLAG,O_TRIAL_MVD_X,O_TRIAL_MVD_Y);
        obs_px=int'(O_TRIAL_MV_X[3:0]); obs_py=int'(O_TRIAL_MV_Y[3:0]);
        obs_cx=int'(O_TRIAL_MV_X[4:0]); obs_cy=int'(O_TRIAL_MV_Y[4:0]);
        if ((obs_px%4)!=0 || (obs_py%4)!=0 || (obs_px==0 && obs_py==0))
          $fatal(1,"Expected noninteger quarter-pel trial job=%0d",job);
        y_phase_mask=y_phase_mask|(1<<(obs_px/4))|(1<<(obs_py/4));
        c_phase_mask=c_phase_mask|(1<<(obs_cx/4))|(1<<(obs_cy/4));
        y_mode_mask=y_mode_mask|(1<<((obs_px!=0?1:0)+(obs_py!=0?2:0)));
        c_mode_mask=c_mode_mask|(1<<((obs_cx!=0?1:0)+(obs_cy!=0?2:0)));
        trials++; trial_mask=trial_mask|(1<<shape);
      end
      if (notice_fire) begin
        if (!job_live || !ex_trial || O_PRED_DONE_ID !== 16'(job)) $fatal(1,"Prediction ID mismatch");
        notices++;
      end
      if (pred_fire) begin
        if (!checking_read || read_index >= read_total) $fatal(1,"Unexpected prediction beat");
        expected_word = '0;
        pred_scale=(read_comp==0 ? 1:2); pred_lanes=8/pred_scale;
        pred_group=job_w/8;
        pred_x=(read_index%pred_group)*pred_lanes; pred_y=read_index/pred_group;
        scan_rc=$fscanf(fd_pred,"%d %d %d %d %d %d %h",vec_job,vec_comp,vec_x,vec_y,vec_mask,vec_last,expected_word);
        if (scan_rc!=7 || vec_job!=job || vec_comp!=read_comp || vec_x!=pred_x || vec_y!=pred_y ||
            vec_mask!=(read_comp==0?255:15) || vec_last!=(read_index==read_total-1))
          $fatal(1,"Invalid expected prediction record job=%0d comp=%0d idx=%0d rc=%0d",job,read_comp,read_index,scan_rc);
        if (O_PRED_COMP !== 2'(read_comp) || O_PRED_X !== 5'(pred_x) || O_PRED_Y !== 5'(pred_y) ||
            O_PRED_MASK !== (read_comp==0 ? 8'hff:8'h0f) || O_PRED_LAST !== (read_index==read_total-1) ||
            O_PRED_DATA !== expected_word)
          $fatal(1,"Prediction mismatch job=%0d comp=%0d row=%0d got=%h expected=%h",job,read_comp,read_index,O_PRED_DATA,expected_word);
        for (int l=0;l<pred_lanes;l++)
          pred_signature=(pred_signature*32'd33)^32'(O_PRED_DATA[l*10+:10]);
        read_index++; pred_words++; sample_count+=pred_lanes;
      end
      if (retire_fire) begin
        if (!job_live || O_RETIRE_CU_ID !== 16'(job) || O_RETIRE_IS_INTER !== 1'(ex_inter) ||
            O_RETIRE_MVP_L0_FLAG !== 1'(ex_inter ? ex_flag:0) ||
            O_RETIRE_MVD_X !== 17'(ex_inter ? ex_mvd_x:0) || O_RETIRE_MVD_Y !== 17'(ex_inter ? ex_mvd_y:0) ||
            O_RETIRE_MV_X !== 18'(ex_inter ? mx:0) || O_RETIRE_MV_Y !== 18'(ex_inter ? my:0) ||
            O_DBG_HMVP_COUNT !== 3'(ex_history) || O_DBG_MC_BUSY !== 0 || O_DBG_IME_BUSY !== 0 ||
            O_DBG_FME_BUSY !== 0 || O_DBG_PRE_IDLE !== 1 || O_DBG_FETCH_IDLE !== 1 ||
            O_DBG_DIST_IDLE !== 1 || O_DBG_AMVP_IDLE !== 1 || O_DBG_AMVP_MEMORY_IDLE !== 1)
          $fatal(1,"Retirement mismatch job=%0d hmvp=%0d",job,O_DBG_HMVP_COUNT);
        retires++;
        if (ex_inter) begin selected_count++; selected_mask=selected_mask|(1<<shape); end
        else if (ex_trial) rejected_count++;
        job_live=0;
      end
    end
    #1;
    axi_after();
    if (!I_RESETN) begin stalled_req=0; stalled_pred=0; end
    else begin
      if (O_ERROR !== 1'b0) $fatal(1,"Post-edge error job=%0d code=%0d ime=%b pre=%0d fetch=%0d dist=%0d amvp=%0d",job,O_ERROR_CODE,O_DBG_IME_ERROR,O_DBG_PRE_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,O_DBG_DIST_ERROR_CODE,O_DBG_AMVP_ERROR_CODE);
      if(O_AXI_ERROR || O_AXI_FATAL) $fatal(1,"Unexpected AXI error %0d",O_AXI_ERROR_CODE);
    end
  endtask

  initial begin
    I_RESETN=0; I_PIC_START_VALID=0; I_PIC_INTER_ENABLE=1; I_PIC_REF_ID=7;
    I_CTU_START_VALID=0; I_CTU_COL=0; I_CTU_ROW=0; I_CTU_LOAD_ORIG=1;
    I_CTU_END_VALID=0; I_CTU_DONE_READY=0; I_JOB_VALID=0; I_JOB_ID=0;
    I_CU_X=0; I_CU_Y=0; I_CU_W=8; I_CU_H=8; I_JOB_TRIAL_INTER=0;
    I_TRIAL_READY=0; I_PRED_DONE_READY=0; I_PRED_CMD_VALID=0; I_PRED_CMD_COMP=0;
    I_PRED_RELEASE_VALID=0; I_PRED_RELEASE_ID=0; I_FINAL_VALID=0; I_FINAL_CU_ID=0;
    I_FINAL_IS_INTER=0; I_RETIRE_READY=0; I_ORIG_VALID=0; I_ORIG_X=0; I_ORIG_Y=0; I_ORIG_DATA=0;
    init_axi(); I_CFG_STRIDE_Y=4096; I_CFG_STRIDE_CB=2048; I_CFG_STRIDE_CR=2048; I_CFG_BASE_CB=32'h01500000; I_CFG_BASE_CR=32'h01700000; I_PRED_READY=0;
    cycles=0; jobs=0; retires=0; trials=0; notices=0; results=0; requests=0; responses=0;
    original_words=0; pred_words=0; ctu_done=0; stalls=0; job=0;
    checking_read=0; stalled_req=0; stalled_pred=0; req_before=0;
    job_live=0; ex_trial=0; trial_mask=0; selected_mask=0; selected_count=0; rejected_count=0;
    ime_requests=0; mc_requests=0; sample_count=0; sad_count=0; pred_signature=0;
    y_phase_mask=0; c_phase_mask=0; y_mode_mask=0; c_mode_mask=0;
    if (!$value$plusargs("VECTOR_DIR=%s",vector_dir)) vector_dir=PARA_VECTOR_DIR;
    fd_orig=$fopen({vector_dir,"/original_words.txt"},"r");
    fd_pred=$fopen({vector_dir,"/prediction_words.txt"},"r");
    if (fd_orig==0 || fd_pred==0) $fatal(1,"Cannot open vectors: %s",vector_dir);
    repeat(3) tick(); I_RESETN=1;
    tick(); if(O_PIC_START_READY) $fatal(1,"Unconfigured P admitted");
    configure_ref();
    I_PIC_START_VALID=1; do tick(); while (!pic_fire); I_PIC_START_VALID=0;
    if(!O_PICTURE_ACTIVE || O_CFG_READY) $fatal(1,"Descriptor not locked during picture");
    I_CTU_START_VALID=1; do tick(); while (!start_fire); I_CTU_START_VALID=0;
    // Full original CTU, raster 8-sample words. Trial regions use offline fractional stimulus.
    for (y=0;y<128;y++) begin
      for (x=0;x<128;x+=8) begin
        I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_VALID=1;
        scan_rc=$fscanf(fd_orig,"%d %d %h",vec_x,vec_y,vec_word);
        if (scan_rc!=3 || vec_x!=x || vec_y!=y) $fatal(1,"Original vector mismatch x=%0d y=%0d rc=%0d",x,y,scan_rc);
        I_ORIG_DATA=vec_word;
        do tick(); while (!orig_fire);
      end
    end
    I_ORIG_VALID=0;
    for (job=1;job<=62;job++) begin
      case (job)
        1: begin job_x=0; job_y=0; job_w=8; job_h=8; dx=7; dy=2; mx=108; my=32; ex_best=2367; ex_flag=0; ex_mvd_x=27; ex_mvd_y=8; ex_status=0; ex_inter=1; ex_history=1; ex_trial=1; ex_signature=32'h71a12293; ex_mc_y=8; ex_mc_cb=4; ex_mc_cr=4; end
        2: begin job_x=8; job_y=0; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        3: begin job_x=0; job_y=8; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        4: begin job_x=8; job_y=8; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        5: begin job_x=16; job_y=0; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        6: begin job_x=24; job_y=0; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        7: begin job_x=16; job_y=8; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        8: begin job_x=24; job_y=8; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        9: begin job_x=0; job_y=16; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        10: begin job_x=8; job_y=16; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        11: begin job_x=0; job_y=24; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        12: begin job_x=8; job_y=24; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        13: begin job_x=16; job_y=16; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        14: begin job_x=24; job_y=16; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        15: begin job_x=16; job_y=24; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        16: begin job_x=24; job_y=24; job_w=8; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        17: begin job_x=32; job_y=0; job_w=16; job_h=8; dx=-2; dy=3; mx=-32; my=56; ex_best=21602; ex_flag=1; ex_mvd_x=-8; ex_mvd_y=14; ex_status=0; ex_inter=1; ex_history=2; ex_trial=1; ex_signature=32'hd5805d76; ex_mc_y=15; ex_mc_cb=7; ex_mc_cr=7; end
        18: begin job_x=32; job_y=8; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        19: begin job_x=48; job_y=0; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        20: begin job_x=48; job_y=8; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        21: begin job_x=32; job_y=16; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        22: begin job_x=32; job_y=24; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        23: begin job_x=48; job_y=16; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        24: begin job_x=48; job_y=24; job_w=16; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        25: begin job_x=0; job_y=32; job_w=32; job_h=8; dx=7; dy=7; mx=116; my=104; ex_best=58344; ex_flag=0; ex_mvd_x=2; ex_mvd_y=18; ex_status=0; ex_inter=1; ex_history=3; ex_trial=1; ex_signature=32'hfe32e216; ex_mc_y=45; ex_mc_cb=21; ex_mc_cr=21; end
        26: begin job_x=0; job_y=40; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=3; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        27: begin job_x=0; job_y=48; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=3; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        28: begin job_x=0; job_y=56; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=3; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        29: begin job_x=32; job_y=32; job_w=8; job_h=16; dx=2; dy=6; mx=28; my=100; ex_best=16731; ex_flag=1; ex_mvd_x=15; ex_mvd_y=11; ex_status=0; ex_inter=1; ex_history=4; ex_trial=1; ex_signature=32'h4de8a561; ex_mc_y=23; ex_mc_cb=11; ex_mc_cr=11; end
        30: begin job_x=40; job_y=32; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        31: begin job_x=48; job_y=32; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        32: begin job_x=56; job_y=32; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        33: begin job_x=32; job_y=48; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        34: begin job_x=40; job_y=48; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        35: begin job_x=48; job_y=48; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        36: begin job_x=56; job_y=48; job_w=8; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=4; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        37: begin job_x=64; job_y=0; job_w=16; job_h=16; dx=6; dy=0; mx=92; my=0; ex_best=20888; ex_flag=0; ex_mvd_x=-4; ex_mvd_y=-8; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h45896438; ex_mc_y=32; ex_mc_cb=16; ex_mc_cr=16; end
        38: begin job_x=80; job_y=0; job_w=16; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        39: begin job_x=64; job_y=16; job_w=16; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        40: begin job_x=80; job_y=16; job_w=16; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        41: begin job_x=96; job_y=0; job_w=32; job_h=16; dx=-4; dy=9; mx=-64; my=136; ex_best=43616; ex_flag=1; ex_mvd_x=-8; ex_mvd_y=20; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h4fb7a647; ex_mc_y=46; ex_mc_cb=22; ex_mc_cr=22; end
        42: begin job_x=96; job_y=16; job_w=32; job_h=16; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        43: begin job_x=64; job_y=32; job_w=8; job_h=32; dx=5; dy=-4; mx=68; my=-68; ex_best=30082; ex_flag=1; ex_mvd_x=-12; ex_mvd_y=-43; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'he1925cfb; ex_mc_y=39; ex_mc_cb=19; ex_mc_cr=19; end
        44: begin job_x=72; job_y=32; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        45: begin job_x=80; job_y=32; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        46: begin job_x=88; job_y=32; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        47: begin job_x=96; job_y=32; job_w=16; job_h=32; dx=-4; dy=1; mx=-60; my=20; ex_best=70506; ex_flag=1; ex_mvd_x=-22; ex_mvd_y=-20; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h615e515c; ex_mc_y=78; ex_mc_cb=38; ex_mc_cr=38; end
        48: begin job_x=112; job_y=32; job_w=16; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        49: begin job_x=0; job_y=64; job_w=32; job_h=32; dx=7; dy=1; mx=116; my=20; ex_best=162770; ex_flag=1; ex_mvd_x=6; ex_mvd_y=5; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h6afab97f; ex_mc_y=117; ex_mc_cb=57; ex_mc_cr=57; end
        50: begin job_x=32; job_y=64; job_w=32; job_h=32; dx=-2; dy=-6; mx=-40; my=-96; ex_best=196356; ex_flag=1; ex_mvd_x=-27; ex_mvd_y=-7; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h14ccb389; ex_mc_y=96; ex_mc_cb=48; ex_mc_cr=48; end
        51: begin job_x=0; job_y=96; job_w=8; job_h=32; dx=2; dy=0; mx=32; my=-4; ex_best=36735; ex_flag=0; ex_mvd_x=-21; ex_mvd_y=-6; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'haec4c74e; ex_mc_y=39; ex_mc_cb=19; ex_mc_cr=19; end
        52: begin job_x=8; job_y=96; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        53: begin job_x=16; job_y=96; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        54: begin job_x=24; job_y=96; job_w=8; job_h=32; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        55: begin job_x=32; job_y=96; job_w=32; job_h=8; dx=-4; dy=6; mx=-60; my=92; ex_best=32167; ex_flag=0; ex_mvd_x=-5; ex_mvd_y=47; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h0e3a4d2a; ex_mc_y=45; ex_mc_cb=21; ex_mc_cr=21; end
        56: begin job_x=32; job_y=104; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        57: begin job_x=32; job_y=112; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        58: begin job_x=32; job_y=120; job_w=32; job_h=8; dx=0; dy=0; mx=0; my=0; ex_best=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=5; ex_trial=0; ex_signature=32'h00000000; ex_mc_y=0; ex_mc_cb=0; ex_mc_cr=0; end
        59: begin job_x=64; job_y=64; job_w=32; job_h=32; dx=0; dy=7; mx=4; my=120; ex_best=138871; ex_flag=0; ex_mvd_x=16; ex_mvd_y=7; ex_status=0; ex_inter=1; ex_history=5; ex_trial=1; ex_signature=32'h1ce6ae5a; ex_mc_y=117; ex_mc_cb=57; ex_mc_cr=57; end
        60: begin job_x=96; job_y=64; job_w=32; job_h=32; dx=-6; dy=0; mx=-108; my=-12; ex_best=223322; ex_flag=0; ex_mvd_x=-28; ex_mvd_y=-33; ex_status=0; ex_inter=0; ex_history=5; ex_trial=1; ex_signature=32'ha4fcbed9; ex_mc_y=117; ex_mc_cb=57; ex_mc_cr=57; end
        61: begin job_x=64; job_y=96; job_w=32; job_h=32; dx=-4; dy=-2; mx=-68; my=-40; ex_best=226741; ex_flag=0; ex_mvd_x=-18; ex_mvd_y=-40; ex_status=0; ex_inter=0; ex_history=5; ex_trial=1; ex_signature=32'h68d93c85; ex_mc_y=117; ex_mc_cb=57; ex_mc_cr=57; end
        62: begin job_x=96; job_y=96; job_w=32; job_h=32; dx=4; dy=-7; mx=68; my=-112; ex_best=109996; ex_flag=1; ex_mvd_x=-12; ex_mvd_y=-33; ex_status=0; ex_inter=0; ex_history=5; ex_trial=1; ex_signature=32'ha56d2310; ex_mc_y=96; ex_mc_cb=57; ex_mc_cr=57; end
        default: $fatal(1,"Invalid job index");
      endcase
      shape=(job_h==8 ? 0 : job_h==16 ? 3 : 6)+(job_w==8 ? 0 : job_w==16 ? 1 : 2);
      ime_words=(job_w+32)*(job_h+32)/8;
      mc_words=ex_mc_y+ex_mc_cb+ex_mc_cr;
      mc_y_words=0; mc_cb_words=0; mc_cr_words=0; pred_signature=0;
      req_before=requests; rsp_before=responses; pred_before=pred_words; result_before=results;
      trial_before=trials; notice_before=notices;
      I_JOB_ID=16'(job); I_CU_X=16'(job_x); I_CU_Y=16'(job_y);
      I_CU_W=6'(job_w); I_CU_H=6'(job_h);
      I_JOB_TRIAL_INTER=1'(ex_trial); job_live=1; I_JOB_VALID=1;
      do tick(); while(!job_fire); I_JOB_VALID=0; cycle_start=cycles;
      if (job==62) I_CTU_END_VALID=1; // Hold until CU retirement and subsequent CTU End handshake.
      if (I_JOB_TRIAL_INTER) begin
        // Independently delay the two external notifications.
        do tick(); while(!O_TRIAL_VALID && !O_PRED_DONE_VALID);
        repeat(7) tick(); I_TRIAL_READY=1;
        repeat(5) tick(); I_PRED_DONE_READY=1;
        do tick(); while(trials==trial_before || notices==notice_before);
        I_TRIAL_READY=0; I_PRED_DONE_READY=0;
        if (requests-req_before!=ime_words+mc_words || responses-rsp_before!=ime_words+mc_words || results-result_before!=1 ||
            mc_y_words!=ex_mc_y || mc_cb_words!=ex_mc_cb || mc_cr_words!=ex_mc_cr)
          $fatal(1,"Unexpected IME/MC memory counts job=%0d req=%0d rsp=%0d",job,requests-req_before,responses-rsp_before);
        for (comp=0;comp<3;comp++) begin
          read_comp=comp; read_index=0; read_total=(comp==0 ? job_w*job_h/8:job_w*job_h/16); checking_read=1;
          I_PRED_READY=0; I_PRED_CMD_COMP=2'(comp); I_PRED_CMD_VALID=1;
          do tick(); while(!cmd_fire); I_PRED_CMD_VALID=0;
          if (comp==2) begin
            // Final decision and release intent while an accepted read is outstanding.
            I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job); I_FINAL_IS_INTER=1'(ex_inter);
            do tick(); while(!final_fire); I_FINAL_VALID=0;
            I_PRED_RELEASE_VALID=1; I_PRED_RELEASE_ID=16'(job);
            do tick(); while(!release_fire); I_PRED_RELEASE_VALID=0;
            repeat(8) begin tick(); if (O_RETIRE_VALID) $fatal(1,"Retired before prediction drain"); end
          end else repeat(6) tick();
          do begin
            I_PRED_READY=(cycles%5 != 0);
            tick();
          end while(read_index<read_total);
          I_PRED_READY=0; checking_read=0;
        end
        if (pred_words-pred_before!=job_w*job_h/4 || pred_signature !== ex_signature)
          $fatal(1,"Prediction count/signature mismatch job=%0d actual=%h expected=%h",job,pred_signature,ex_signature);
        if (trials-trial_before!=1 || notices-notice_before!=1 || results-result_before!=1)
          $fatal(1,"Duplicate/missing notification job=%0d",job);
      end else begin
        I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job); I_FINAL_IS_INTER=0;
        do tick(); while(!final_fire); I_FINAL_VALID=0;
      end
      do tick(); while(!O_RETIRE_VALID);
      repeat(3) tick(); I_RETIRE_READY=1;
      do tick(); while(!retire_fire); I_RETIRE_READY=0;
      if (!I_JOB_TRIAL_INTER && (requests!=req_before || results!=result_before || trials!=trial_before || notices!=notice_before || pred_words!=pred_before))
        $fatal(1,"Intra-only job triggered Inter path");
      if (ex_trial) $display("PASS CU=%0d size=%0dx%0d selected=%0d mv=(%0d,%0d) hmvp=%0d fetch=%0d beats=%0d latency=%0d",job,job_w,job_h,ex_inter,mx,my,O_DBG_HMVP_COUNT,requests-req_before,pred_words-pred_before,cycles-cycle_start);
    end
    I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
    I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
    if (jobs!=62 || retires!=62 || trials!=16 || notices!=16 || results!=16 ||
        requests!=8140 || responses!=8140 || ime_requests!=6088 || mc_requests!=2052 ||
        original_words!=2048 || pred_words!=2192 || sample_count!=13152 || sad_count!=17424 ||
        ctu_done!=1 || stalls==0 || selected_count!=13 || rejected_count!=3 ||
        trial_mask!=9'h1ff || selected_mask!=9'h1ff || O_DBG_HMVP_COUNT!=5 ||
        y_phase_mask!=15 || c_phase_mask!=255 || y_mode_mask!=14 || c_mode_mask!=14)
      $fatal(1,"Final regression counters mismatch");
    $display("COUNTS jobs=%0d retires=%0d trials=%0d inter=%0d rejected=%0d",jobs,retires,trials,selected_count,rejected_count);
    $display("COVERAGE trial_mask=%03h selected_mask=%03h SAD=%0d FME=%0d pred_done=%0d",9'(trial_mask),9'(selected_mask),sad_count,results,notices);
    $display("PHASES Y=%h C=%h modes_Y=%h modes_C=%h",4'(y_phase_mask),8'(c_phase_mask),4'(y_mode_mask),4'(c_mode_mask));
    $display("MEMORY original=%0d requests=%0d responses=%0d IME=%0d MC=%0d",original_words,requests,responses,ime_requests,mc_requests);
    $display("PRED beats=%0d samples=%0d CTUs=%0d stalls=%0d cycles=%0d",pred_words,sample_count,ctu_done,stalls,cycles);
    scan_rc=$fscanf(fd_orig,"%d",vec_x); if (scan_rc==1) $fatal(1,"Extra original vector");
    scan_rc=$fscanf(fd_pred,"%d",vec_job); if (scan_rc==1) $fatal(1,"Extra prediction vector");
    $fclose(fd_orig); $fclose(fd_pred);
    report_axi();
    $display("AMVP_RTL15F4_FRACTIONAL_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_AXI_FRACTIONAL
