`timescale 1ns/1ps
module TB_INTER_PREDICTION_FULL_FRAME;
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

  INTER_PREDICTION_TOP DUT (
    .I_CLK                          (I_CLK),
    .I_RESETN                       (I_RESETN),
    .I_PIC_START_VALID              (I_PIC_START_VALID),
    .I_PIC_INTER_ENABLE             (I_PIC_INTER_ENABLE),
    .I_PIC_REF_ID                   (I_PIC_REF_ID),
    .I_CTU_START_VALID              (I_CTU_START_VALID),
    .I_CTU_COL                      (I_CTU_COL),
    .I_CTU_ROW                      (I_CTU_ROW),
    .I_CTU_LOAD_ORIG                (I_CTU_LOAD_ORIG),
    .I_CTU_END_VALID                (I_CTU_END_VALID),
    .I_CTU_DONE_READY               (I_CTU_DONE_READY),
    .I_JOB_VALID                    (I_JOB_VALID),
    .I_JOB_ID                       (I_JOB_ID),
    .I_CU_X                         (I_CU_X),
    .I_CU_Y                         (I_CU_Y),
    .I_CU_W                         (I_CU_W),
    .I_CU_H                         (I_CU_H),
    .I_JOB_TRIAL_INTER              (I_JOB_TRIAL_INTER),
    .I_TRIAL_READY                  (I_TRIAL_READY),
    .I_PRED_DONE_READY              (I_PRED_DONE_READY),
    .I_PRED_CMD_VALID               (I_PRED_CMD_VALID),
    .I_PRED_CMD_COMP                (I_PRED_CMD_COMP),
    .I_PRED_RELEASE_VALID           (I_PRED_RELEASE_VALID),
    .I_PRED_RELEASE_ID              (I_PRED_RELEASE_ID),
    .I_FINAL_VALID                  (I_FINAL_VALID),
    .I_FINAL_CU_ID                  (I_FINAL_CU_ID),
    .I_FINAL_IS_INTER               (I_FINAL_IS_INTER),
    .I_RETIRE_READY                 (I_RETIRE_READY),
    .O_PIC_START_READY              (O_PIC_START_READY),
    .O_CTU_START_READY              (O_CTU_START_READY),
    .O_CTU_END_READY                (O_CTU_END_READY),
    .O_CTU_DONE_VALID               (O_CTU_DONE_VALID),
    .O_LAST_CTU                     (O_LAST_CTU),
    .O_JOB_READY                    (O_JOB_READY),
    .O_TRIAL_VALID                  (O_TRIAL_VALID),
    .O_TRIAL_CU_ID                  (O_TRIAL_CU_ID),
    .O_TRIAL_MVP_L0_FLAG            (O_TRIAL_MVP_L0_FLAG),
    .O_TRIAL_MVD_X                  (O_TRIAL_MVD_X),
    .O_TRIAL_MVD_Y                  (O_TRIAL_MVD_Y),
    .O_TRIAL_MV_X                   (O_TRIAL_MV_X),
    .O_TRIAL_MV_Y                   (O_TRIAL_MV_Y),
    .O_PRED_DONE_VALID              (O_PRED_DONE_VALID),
    .O_PRED_DONE_ID                 (O_PRED_DONE_ID),
    .O_PRED_CMD_READY               (O_PRED_CMD_READY),
    .O_PRED_RELEASE_READY           (O_PRED_RELEASE_READY),
    .O_FINAL_READY                  (O_FINAL_READY),
    .O_RETIRE_VALID                 (O_RETIRE_VALID),
    .O_RETIRE_CU_ID                 (O_RETIRE_CU_ID),
    .O_RETIRE_IS_INTER              (O_RETIRE_IS_INTER),
    .O_RETIRE_MVP_L0_FLAG           (O_RETIRE_MVP_L0_FLAG),
    .O_RETIRE_MVD_X                 (O_RETIRE_MVD_X),
    .O_RETIRE_MVD_Y                 (O_RETIRE_MVD_Y),
    .O_RETIRE_MV_X                  (O_RETIRE_MV_X),
    .O_RETIRE_MV_Y                  (O_RETIRE_MV_Y),
    .O_CU_IDLE                      (O_CU_IDLE),
    .O_ERROR                        (O_ERROR),
    .O_ERROR_CODE                   (O_ERROR_CODE),
    .I_ORIG_VALID                   (I_ORIG_VALID),
    .O_ORIG_READY                   (O_ORIG_READY),
    .I_ORIG_X                       (I_ORIG_X),
    .I_ORIG_Y                       (I_ORIG_Y),
    .I_ORIG_DATA                    (I_ORIG_DATA),
    .O_REF_REQ_VALID                (O_REF_REQ_VALID),
    .I_REF_REQ_READY                (I_REF_REQ_READY),
    .O_REF_COMP_ID                  (O_REF_COMP_ID),
    .O_REF_PIC_ID                   (O_REF_PIC_ID),
    .O_REF_X                        (O_REF_X),
    .O_REF_Y                        (O_REF_Y),
    .O_REF_MASK                     (O_REF_MASK),
    .I_REF_RSP_VALID                (I_REF_RSP_VALID),
    .O_REF_RSP_READY                (O_REF_RSP_READY),
    .I_REF_RSP_DATA                 (I_REF_RSP_DATA),
    .I_REF_RSP_ERROR                (I_REF_RSP_ERROR),
    .I_PRED_READY                   (I_PRED_READY),
    .O_PRED_VALID                   (O_PRED_VALID),
    .O_PRED_DATA                    (O_PRED_DATA),
    .O_PRED_COMP                    (O_PRED_COMP),
    .O_PRED_X                       (O_PRED_X),
    .O_PRED_Y                       (O_PRED_Y),
    .O_PRED_MASK                    (O_PRED_MASK),
    .O_PRED_LAST                    (O_PRED_LAST),
    .O_DBG_IME_BUSY                 (O_DBG_IME_BUSY),
    .O_DBG_FME_BUSY                 (O_DBG_FME_BUSY),
    .O_DBG_MC_BUSY                  (O_DBG_MC_BUSY),
    .O_DBG_PRE_IDLE                 (O_DBG_PRE_IDLE),
    .O_DBG_FETCH_IDLE               (O_DBG_FETCH_IDLE),
    .O_DBG_DIST_IDLE                (O_DBG_DIST_IDLE),
    .O_DBG_AMVP_IDLE                (O_DBG_AMVP_IDLE),
    .O_DBG_AMVP_MEMORY_IDLE         (O_DBG_AMVP_MEMORY_IDLE),
    .O_DBG_IME_ERROR                (O_DBG_IME_ERROR),
    .O_DBG_PRE_ERROR_CODE           (O_DBG_PRE_ERROR_CODE),
    .O_DBG_FETCH_ERROR_CODE         (O_DBG_FETCH_ERROR_CODE),
    .O_DBG_DIST_ERROR_CODE          (O_DBG_DIST_ERROR_CODE),
    .O_DBG_AMVP_ERROR_CODE          (O_DBG_AMVP_ERROR_CODE),
    .O_DBG_FETCH_OWNER              (O_DBG_FETCH_OWNER),
    .O_DBG_HMVP_COUNT               (O_DBG_HMVP_COUNT),
    .O_DBG_IME_ACCEPTED_COUNT       (O_DBG_IME_ACCEPTED_COUNT),
    .O_DBG_BEST_SAD                 (O_DBG_BEST_SAD),
    .O_DBG_BEST_MV_X                (O_DBG_BEST_MV_X),
    .O_DBG_BEST_MV_Y                (O_DBG_BEST_MV_Y),
    .O_DBG_FME_STATUS               (O_DBG_FME_STATUS),
    .O_DBG_FME_FALLBACK             (O_DBG_FME_FALLBACK),
    .O_DBG_FME_VALID                (O_DBG_FME_VALID),
    .O_DBG_FME_READY                (O_DBG_FME_READY)
  );

  // No hierarchical references. Handshakes sampled before NBA, drive after #1.
  int pic_index, ref_id, pic_start_cycle, pic_count, total_jobs, total_trials, total_requests, total_samples, total_ctus;
  int fd_ctu,fd_jobs,ctu_index,ctu_col,ctu_row,ctu_height,ctu_load,ctu_jobs;
  int ctu_history_start,ctu_history_end,ctu_orig_expected,ctu_orig_before,ctu_job_before;
  int vec_col,vec_row,job_ctu,ex_edge,obs_edge,ctu_job,partial_loads,full_loads;
  int edge_integer_mask,edge_fractional_mask,integer_trials,fractional_trials;
  int pad_count[0:15]; // IME, MC Y, MC Cb, MC Cr; each L,R,T,B.
  int raw_x,raw_y,raw_w,raw_h,pad_base;
  int ctu_end_cycle,ctu_start_count,ctu_end_count;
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
  localparam string PARA_VECTOR_DIR = "C:/amvp15e4/vectors";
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
    return 10'((73*xx+151*yy+17*xx*yy+101*c+53*(xx/5)+97*(yy/7)+29*ref_id+3*ref_id*xx+5*ref_id*yy)%1024);
  endfunction

  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  task automatic tick;
    @(posedge I_CLK);
    cycles = cycles+1;
    if (cycles > 8000000) $fatal(1,"Watchdog job=%0d cycles=%0d err=%0d",job,cycles,O_ERROR_CODE);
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
    if (I_RESETN) begin
      if (pic_fire) pic_count++;
      if (job_live && end_fire) $fatal(1,"Premature CTU End");
      if (job_live && O_PIC_START_READY) $fatal(1,"Premature picture start readiness");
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
      if (start_fire) ctu_start_count++;
      if (end_fire) ctu_end_count++;
      if (orig_fire) begin
        if (!ctu_load || I_ORIG_Y >= ctu_height || I_ORIG_X > 120 || I_ORIG_X[2:0]!=0)
          $fatal(1,"Invalid original write CTU=(%0d,%0d) XY=(%0d,%0d)",ctu_col,ctu_row,I_ORIG_X,I_ORIG_Y);
        original_words++;
      end
      if (job_fire) jobs++;
      if (ctu_fire) ctu_done++;
      if (req_fire) begin
        if (!job_live || !ex_trial) $fatal(1,"Unexpected reference request job=%0d",job);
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
        // IME raster order; then independently check each MC component's fetch order.
        if (requests-req_before < ime_words) begin
          if (O_REF_COMP_ID !== 0 || O_REF_MASK !== 16'h00ff ||
              O_REF_Y !== 16'(clamp(job_y+(requests-req_before)/((job_w+32)/8)-16,1080)))
            $fatal(1,"IME preload row mismatch job=%0d word=%0d",job,requests-req_before);
          for (int l=0;l<8;l++)
            if (O_REF_X[l*16+:16] !== 16'(clamp(job_x+8*((requests-req_before)%((job_w+32)/8))+l-16,1920)))
              $fatal(1,"IME preload column mismatch job=%0d lane=%0d",job,l);
          // Count clipped lanes, not merely boundary-valued samples.
          for (int l=0;l<8;l++) begin
            raw_x=job_x+8*((requests-req_before)%((job_w+32)/8))+l-16;
            raw_y=job_y+(requests-req_before)/((job_w+32)/8)-16;
            if (raw_x<0) pad_count[0]++;
            if (raw_x>=1920) pad_count[1]++;
            if (raw_y<0) pad_count[2]++;
            if (raw_y>=1080) pad_count[3]++;
          end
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
              raw_x=mc_base_x+mc_x+l; raw_y=mc_base_y+mc_y;
              raw_w=1920/mc_scale; raw_h=1080/mc_scale; pad_base=4*(mc_c+1);
              if (raw_x<0) pad_count[pad_base]++;
              if (raw_x>=raw_w) pad_count[pad_base+1]++;
              if (raw_y<0) pad_count[pad_base+2]++;
              if (raw_y>=raw_h) pad_count[pad_base+3]++;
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
        if ((obs_px%4)!=0 || (obs_py%4)!=0)
          $fatal(1,"Expected quarter-pel alignment job=%0d",job);
        // Observe nominal block crossing from actual signed MV. A corner is a
        // simultaneous two-axis crossing, not just a halo sample at the corner.
        obs_edge=0;
        if (16*job_x+int'($signed(O_TRIAL_MV_X))<0) obs_edge=obs_edge|1;
        if (16*(job_x+job_w)+int'($signed(O_TRIAL_MV_X))>1920*16) obs_edge=obs_edge|2;
        if (16*job_y+int'($signed(O_TRIAL_MV_Y))<0) obs_edge=obs_edge|4;
        if (16*(job_y+job_h)+int'($signed(O_TRIAL_MV_Y))>1080*16) obs_edge=obs_edge|8;
        if (obs_edge!=ex_edge) $fatal(1,"Nominal block boundary mismatch job=%0d got=%h exp=%h",job,obs_edge,ex_edge);
        if (obs_px!=0 || obs_py!=0) begin
          fractional_trials++;
          if (obs_edge!=0) edge_fractional_mask=edge_fractional_mask|(1<<obs_edge);
        end else begin
          integer_trials++;
          if (obs_edge!=0) edge_integer_mask=edge_integer_mask|(1<<obs_edge);
        end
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
    // Registered responder: one request, response next edge or later if stalled.
    if (!I_RESETN) begin
      I_REF_REQ_READY = 0; I_REF_RSP_VALID = 0; I_REF_RSP_DATA = '0;
      stalled_req = 0; stalled_pred = 0;
    end else begin
      if (rsp_fire) I_REF_RSP_VALID = 0;
      if (req_fire) begin I_REF_RSP_VALID = 1; I_REF_RSP_DATA = response_word; end
      I_REF_REQ_READY = !I_REF_RSP_VALID && (cycles%3 != 0);
      if (O_ERROR !== 1'b0) $fatal(1,"Post-edge error job=%0d code=%0d ime=%b pre=%0d fetch=%0d dist=%0d amvp=%0d",job,O_ERROR_CODE,O_DBG_IME_ERROR,O_DBG_PRE_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,O_DBG_DIST_ERROR_CODE,O_DBG_AMVP_ERROR_CODE);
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
    I_REF_REQ_READY=0; I_REF_RSP_VALID=0; I_REF_RSP_DATA=0; I_REF_RSP_ERROR=0; I_PRED_READY=0;
    cycles=0; pic_count=0; total_jobs=0; total_trials=0; total_requests=0; total_samples=0; total_ctus=0;
    job_live=0; stalled_req=0; stalled_pred=0; checking_read=0; job=0; ref_id=0;
    if (!$value$plusargs("VECTOR_DIR=%s",vector_dir)) vector_dir=PARA_VECTOR_DIR;
    fd_orig=$fopen({vector_dir,"/original_words.txt"},"r");
    fd_pred=$fopen({vector_dir,"/prediction_words.txt"},"r");
    fd_ctu=$fopen({vector_dir,"/ctus.txt"},"r");
    fd_jobs=$fopen({vector_dir,"/jobs.txt"},"r");
    if (fd_orig==0 || fd_pred==0 || fd_ctu==0 || fd_jobs==0) $fatal(1,"Cannot open vectors: %s",vector_dir);
    repeat(3) tick(); I_RESETN=1;
    // Only the initial hardware reset; both picture transitions exercise live RTL.
    for (pic_index=0;pic_index<3;pic_index++) begin
    jobs=0; retires=0; trials=0; notices=0; results=0; requests=0; responses=0;
    original_words=0; pred_words=0; ctu_done=0; stalls=0; job=0;
    checking_read=0; stalled_req=0; stalled_pred=0; req_before=0;
    job_live=0; ex_trial=0; trial_mask=0; selected_mask=0; selected_count=0; rejected_count=0;
    ime_requests=0; mc_requests=0; sample_count=0; sad_count=0; pred_signature=0;
    y_phase_mask=0; c_phase_mask=0; y_mode_mask=0; c_mode_mask=0;
    ctu_start_count=0; ctu_end_count=0; partial_loads=0; full_loads=0;
    ctu_load=0; ctu_height=128; ctu_col=0; ctu_row=0;
    edge_integer_mask=0; edge_fractional_mask=0; integer_trials=0; fractional_trials=0;
    for (int n=0;n<16;n++) pad_count[n]=0;
      pic_start_cycle=cycles;
      ref_id=(pic_index==0?0:pic_index==1?31:47);
      I_PIC_REF_ID=16'(ref_id); I_PIC_INTER_ENABLE=(pic_index!=0);
      I_PIC_START_VALID=1; do tick(); while (!pic_fire); I_PIC_START_VALID=0;
      // Deliberately perturb live input after handshake to check latched context.
      I_PIC_REF_ID=16'hdead; I_PIC_INTER_ENABLE=(pic_index==0);
    for (ctu_index=0;ctu_index<135;ctu_index++) begin
      scan_rc=$fscanf(fd_ctu,"%d %d %d %d %d %d %d %d",ctu_col,ctu_row,ctu_height,ctu_load,ctu_jobs,ctu_history_start,ctu_history_end,ctu_orig_expected);
      if (scan_rc!=8 || ctu_col!=ctu_index%15 || ctu_row!=ctu_index/15 || ctu_height!=(ctu_row==8?56:128) ||
          ctu_orig_expected!=(ctu_load?ctu_height*16:0) || ctu_load!=(pic_index!=0) || ctu_jobs<=0)
        $fatal(1,"Bad CTU vector index=%0d rc=%0d",ctu_index,scan_rc);
      ctu_orig_before=original_words; ctu_job_before=jobs;
      I_CTU_COL=4'(ctu_col); I_CTU_ROW=4'(ctu_row); I_CTU_LOAD_ORIG=1'(ctu_load);
      I_CTU_START_VALID=1; do tick(); while(!start_fire); I_CTU_START_VALID=0;
      if (ctu_load) begin
        for (y=0;y<ctu_height;y++) begin
          for (x=0;x<128;x+=8) begin
            scan_rc=$fscanf(fd_orig,"%d %d %d %d %h",vec_col,vec_row,vec_x,vec_y,vec_word);
            if (scan_rc!=5 || vec_col!=ctu_col || vec_row!=ctu_row || vec_x!=x || vec_y!=y)
              $fatal(1,"Original vector mismatch CTU=(%0d,%0d) XY=(%0d,%0d) rc=%0d",ctu_col,ctu_row,x,y,scan_rc);
            I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_DATA=vec_word; I_ORIG_VALID=1;
            do tick(); while(!orig_fire);
          end
        end
        I_ORIG_VALID=0;
        if (ctu_row==8) partial_loads++; else full_loads++;
      end
      // O_CU_IDLE indicates both child starts and any original load are complete.
      do tick(); while(!O_CU_IDLE);
      if (O_DBG_HMVP_COUNT!==3'(ctu_history_start) || original_words-ctu_orig_before!=ctu_orig_expected)
        $fatal(1,"CTU start history/load mismatch CTU=(%0d,%0d)",ctu_col,ctu_row);
      if (O_PIC_START_READY) $fatal(1,"Picture ready before last CTU completion");
      if (O_LAST_CTU !== (ctu_index==134)) $fatal(1,"Last CTU flag mismatch");
      for (ctu_job=0;ctu_job<ctu_jobs;ctu_job++) begin
        scan_rc=$fscanf(fd_jobs,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %h",
          job,job_ctu,job_x,job_y,job_w,job_h,dx,dy,mx,my,ex_best,ex_flag,ex_mvd_x,ex_mvd_y,ex_status,ex_inter,ex_history,ex_trial,ex_mc_y,ex_mc_cb,ex_mc_cr,ex_edge,ex_signature);
        if (scan_rc!=23 || (pic_index==0 && ex_trial!=0) || job!=total_jobs+jobs+1 || job_ctu!=ctu_index || job_x<128*ctu_col || job_y<128*ctu_row ||
            job_x+job_w>128*(ctu_col+1) || job_y+job_h>128*ctu_row+ctu_height)
          $fatal(1,"Bad job vector job=%0d CTU=%0d rc=%0d",job,ctu_index,scan_rc);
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
      if (ctu_job==ctu_jobs-1) I_CTU_END_VALID=1; // Hold until CU retirement and subsequent CTU End handshake.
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
      if (ex_trial && (ctu_index%15==0 || ctu_index==134)) $display("PASS CU=%0d CTU=(%0d,%0d) XY=(%0d,%0d) size=%0dx%0d selected=%0d mv=(%0d,%0d) edge=%h status=%0d flag=%0d mvd=(%0d,%0d) hmvp=%0d fetch=%0d beats=%0d latency=%0d",job,ctu_col,ctu_row,job_x,job_y,job_w,job_h,ex_inter,mx,my,4'(ex_edge),ex_status,ex_flag,ex_mvd_x,ex_mvd_y,O_DBG_HMVP_COUNT,requests-req_before,pred_words-pred_before,cycles-cycle_start);
      end // CU loop
      if (jobs-ctu_job_before!=ctu_jobs || O_DBG_HMVP_COUNT!==3'(ctu_history_end))
        $fatal(1,"CTU final CU count/history mismatch CTU=%0d",ctu_index);
      I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
      ctu_end_cycle=cycles;
      do tick(); while(!O_CTU_DONE_VALID);
      repeat(2) begin
        tick();
        if (!O_CTU_DONE_VALID || O_LAST_CTU!==(ctu_index==134)) $fatal(1,"CTU Done unstable");
      end
      I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
      if (ctu_col==14) $display("PASS CTU=(%0d,%0d) height=%0d jobs=%0d original=%0d hmvp=%0d boundary+stall=%0d last=%b",ctu_col,ctu_row,ctu_height,ctu_jobs,original_words-ctu_orig_before,O_DBG_HMVP_COUNT,cycles-ctu_end_cycle,O_LAST_CTU);
    end // CTU loop
    if (!O_PIC_START_READY) $fatal(1,"Picture not complete after final CTU");
      case (pic_index)
        0: begin
          if (jobs !== 2700) $fatal(1,"Picture %0d jobs mismatch got=%0d expected=2700",pic_index,jobs);
          if (retires !== 2700) $fatal(1,"Picture %0d retires mismatch got=%0d expected=2700",pic_index,retires);
          if (trials !== 0) $fatal(1,"Picture %0d trials mismatch got=%0d expected=0",pic_index,trials);
          if (notices !== 0) $fatal(1,"Picture %0d notices mismatch got=%0d expected=0",pic_index,notices);
          if (results !== 0) $fatal(1,"Picture %0d results mismatch got=%0d expected=0",pic_index,results);
          if (requests !== 0) $fatal(1,"Picture %0d requests mismatch got=%0d expected=0",pic_index,requests);
          if (responses !== 0) $fatal(1,"Picture %0d responses mismatch got=%0d expected=0",pic_index,responses);
          if (ime_requests !== 0) $fatal(1,"Picture %0d ime_requests mismatch got=%0d expected=0",pic_index,ime_requests);
          if (mc_requests !== 0) $fatal(1,"Picture %0d mc_requests mismatch got=%0d expected=0",pic_index,mc_requests);
          if (original_words !== 0) $fatal(1,"Picture %0d original_words mismatch got=%0d expected=0",pic_index,original_words);
          if (pred_words !== 0) $fatal(1,"Picture %0d pred_words mismatch got=%0d expected=0",pic_index,pred_words);
          if (sample_count !== 0) $fatal(1,"Picture %0d sample_count mismatch got=%0d expected=0",pic_index,sample_count);
          if (sad_count !== 0) $fatal(1,"Picture %0d sad_count mismatch got=%0d expected=0",pic_index,sad_count);
          if (ctu_done !== 135) $fatal(1,"Picture %0d ctu_done mismatch got=%0d expected=135",pic_index,ctu_done);
          if (selected_count !== 0) $fatal(1,"Picture %0d selected_count mismatch got=%0d expected=0",pic_index,selected_count);
          if (rejected_count !== 0) $fatal(1,"Picture %0d rejected_count mismatch got=%0d expected=0",pic_index,rejected_count);
          if (trial_mask !== 0) $fatal(1,"Picture %0d trial_mask mismatch got=%0d expected=0",pic_index,trial_mask);
          if (selected_mask !== 0) $fatal(1,"Picture %0d selected_mask mismatch got=%0d expected=0",pic_index,selected_mask);
          if (O_DBG_HMVP_COUNT !== 0) $fatal(1,"Picture %0d O_DBG_HMVP_COUNT mismatch got=%0d expected=0",pic_index,O_DBG_HMVP_COUNT);
          if (ctu_start_count !== 135) $fatal(1,"Picture %0d ctu_start_count mismatch got=%0d expected=135",pic_index,ctu_start_count);
          if (ctu_end_count !== 135) $fatal(1,"Picture %0d ctu_end_count mismatch got=%0d expected=135",pic_index,ctu_end_count);
          if (partial_loads !== 0) $fatal(1,"Picture %0d partial_loads mismatch got=%0d expected=0",pic_index,partial_loads);
          if (full_loads !== 0) $fatal(1,"Picture %0d full_loads mismatch got=%0d expected=0",pic_index,full_loads);
          if (edge_integer_mask !== 0) $fatal(1,"Picture %0d edge_integer_mask mismatch got=%0d expected=0",pic_index,edge_integer_mask);
          if (edge_fractional_mask !== 0) $fatal(1,"Picture %0d edge_fractional_mask mismatch got=%0d expected=0",pic_index,edge_fractional_mask);
          if (integer_trials !== 0) $fatal(1,"Picture %0d integer_trials mismatch got=%0d expected=0",pic_index,integer_trials);
          if (fractional_trials !== 0) $fatal(1,"Picture %0d fractional_trials mismatch got=%0d expected=0",pic_index,fractional_trials);
          if (y_phase_mask !== 0) $fatal(1,"Picture %0d y_phase_mask mismatch got=%0d expected=0",pic_index,y_phase_mask);
          if (c_phase_mask !== 0) $fatal(1,"Picture %0d c_phase_mask mismatch got=%0d expected=0",pic_index,c_phase_mask);
          if (y_mode_mask !== 0) $fatal(1,"Picture %0d y_mode_mask mismatch got=%0d expected=0",pic_index,y_mode_mask);
          if (c_mode_mask !== 0) $fatal(1,"Picture %0d c_mode_mask mismatch got=%0d expected=0",pic_index,c_mode_mask);
          if (pad_count[0] !== 0) $fatal(1,"Picture %0d padding index=0 actual=%0d",pic_index,pad_count[0]);
          if (pad_count[1] !== 0) $fatal(1,"Picture %0d padding index=1 actual=%0d",pic_index,pad_count[1]);
          if (pad_count[2] !== 0) $fatal(1,"Picture %0d padding index=2 actual=%0d",pic_index,pad_count[2]);
          if (pad_count[3] !== 0) $fatal(1,"Picture %0d padding index=3 actual=%0d",pic_index,pad_count[3]);
          if (pad_count[4] !== 0) $fatal(1,"Picture %0d padding index=4 actual=%0d",pic_index,pad_count[4]);
          if (pad_count[5] !== 0) $fatal(1,"Picture %0d padding index=5 actual=%0d",pic_index,pad_count[5]);
          if (pad_count[6] !== 0) $fatal(1,"Picture %0d padding index=6 actual=%0d",pic_index,pad_count[6]);
          if (pad_count[7] !== 0) $fatal(1,"Picture %0d padding index=7 actual=%0d",pic_index,pad_count[7]);
          if (pad_count[8] !== 0) $fatal(1,"Picture %0d padding index=8 actual=%0d",pic_index,pad_count[8]);
          if (pad_count[9] !== 0) $fatal(1,"Picture %0d padding index=9 actual=%0d",pic_index,pad_count[9]);
          if (pad_count[10] !== 0) $fatal(1,"Picture %0d padding index=10 actual=%0d",pic_index,pad_count[10]);
          if (pad_count[11] !== 0) $fatal(1,"Picture %0d padding index=11 actual=%0d",pic_index,pad_count[11]);
          if (pad_count[12] !== 0) $fatal(1,"Picture %0d padding index=12 actual=%0d",pic_index,pad_count[12]);
          if (pad_count[13] !== 0) $fatal(1,"Picture %0d padding index=13 actual=%0d",pic_index,pad_count[13]);
          if (pad_count[14] !== 0) $fatal(1,"Picture %0d padding index=14 actual=%0d",pic_index,pad_count[14]);
          if (pad_count[15] !== 0) $fatal(1,"Picture %0d padding index=15 actual=%0d",pic_index,pad_count[15]);
        end
        1: begin
          if (jobs !== 2700) $fatal(1,"Picture %0d jobs mismatch got=%0d expected=2700",pic_index,jobs);
          if (retires !== 2700) $fatal(1,"Picture %0d retires mismatch got=%0d expected=2700",pic_index,retires);
          if (trials !== 540) $fatal(1,"Picture %0d trials mismatch got=%0d expected=540",pic_index,trials);
          if (notices !== 540) $fatal(1,"Picture %0d notices mismatch got=%0d expected=540",pic_index,notices);
          if (results !== 540) $fatal(1,"Picture %0d results mismatch got=%0d expected=540",pic_index,results);
          if (requests !== 282563) $fatal(1,"Picture %0d requests mismatch got=%0d expected=282563",pic_index,requests);
          if (responses !== 282563) $fatal(1,"Picture %0d responses mismatch got=%0d expected=282563",pic_index,responses);
          if (ime_requests !== 219120) $fatal(1,"Picture %0d ime_requests mismatch got=%0d expected=219120",pic_index,ime_requests);
          if (mc_requests !== 63443) $fatal(1,"Picture %0d mc_requests mismatch got=%0d expected=63443",pic_index,mc_requests);
          if (original_words !== 259200) $fatal(1,"Picture %0d original_words mismatch got=%0d expected=259200",pic_index,original_words);
          if (pred_words !== 86880) $fatal(1,"Picture %0d pred_words mismatch got=%0d expected=86880",pic_index,pred_words);
          if (sample_count !== 521280) $fatal(1,"Picture %0d sample_count mismatch got=%0d expected=521280",pic_index,sample_count);
          if (sad_count !== 588060) $fatal(1,"Picture %0d sad_count mismatch got=%0d expected=588060",pic_index,sad_count);
          if (ctu_done !== 135) $fatal(1,"Picture %0d ctu_done mismatch got=%0d expected=135",pic_index,ctu_done);
          if (selected_count !== 495) $fatal(1,"Picture %0d selected_count mismatch got=%0d expected=495",pic_index,selected_count);
          if (rejected_count !== 45) $fatal(1,"Picture %0d rejected_count mismatch got=%0d expected=45",pic_index,rejected_count);
          if (trial_mask !== 511) $fatal(1,"Picture %0d trial_mask mismatch got=%0d expected=511",pic_index,trial_mask);
          if (selected_mask !== 511) $fatal(1,"Picture %0d selected_mask mismatch got=%0d expected=511",pic_index,selected_mask);
          if (O_DBG_HMVP_COUNT !== 5) $fatal(1,"Picture %0d O_DBG_HMVP_COUNT mismatch got=%0d expected=5",pic_index,O_DBG_HMVP_COUNT);
          if (ctu_start_count !== 135) $fatal(1,"Picture %0d ctu_start_count mismatch got=%0d expected=135",pic_index,ctu_start_count);
          if (ctu_end_count !== 135) $fatal(1,"Picture %0d ctu_end_count mismatch got=%0d expected=135",pic_index,ctu_end_count);
          if (partial_loads !== 15) $fatal(1,"Picture %0d partial_loads mismatch got=%0d expected=15",pic_index,partial_loads);
          if (full_loads !== 120) $fatal(1,"Picture %0d full_loads mismatch got=%0d expected=120",pic_index,full_loads);
          if (edge_integer_mask !== 16) $fatal(1,"Picture %0d edge_integer_mask mismatch got=%0d expected=16",pic_index,edge_integer_mask);
          if (edge_fractional_mask !== 1798) $fatal(1,"Picture %0d edge_fractional_mask mismatch got=%0d expected=1798",pic_index,edge_fractional_mask);
          if (integer_trials !== 270) $fatal(1,"Picture %0d integer_trials mismatch got=%0d expected=270",pic_index,integer_trials);
          if (fractional_trials !== 270) $fatal(1,"Picture %0d fractional_trials mismatch got=%0d expected=270",pic_index,fractional_trials);
          if (y_phase_mask !== 15) $fatal(1,"Picture %0d y_phase_mask mismatch got=%0d expected=15",pic_index,y_phase_mask);
          if (c_phase_mask !== 255) $fatal(1,"Picture %0d c_phase_mask mismatch got=%0d expected=255",pic_index,c_phase_mask);
          if (y_mode_mask !== 15) $fatal(1,"Picture %0d y_mode_mask mismatch got=%0d expected=15",pic_index,y_mode_mask);
          if (c_mode_mask !== 15) $fatal(1,"Picture %0d c_mode_mask mismatch got=%0d expected=15",pic_index,c_mode_mask);
          if (pad_count[0] !== 18048) $fatal(1,"Picture %0d padding index=0 actual=%0d",pic_index,pad_count[0]);
          if (pad_count[1] !== 8832) $fatal(1,"Picture %0d padding index=1 actual=%0d",pic_index,pad_count[1]);
          if (pad_count[2] !== 20480) $fatal(1,"Picture %0d padding index=2 actual=%0d",pic_index,pad_count[2]);
          if (pad_count[3] !== 30720) $fatal(1,"Picture %0d padding index=3 actual=%0d",pic_index,pad_count[3]);
          if (pad_count[4] !== 1217) $fatal(1,"Picture %0d padding index=4 actual=%0d",pic_index,pad_count[4]);
          if (pad_count[5] !== 916) $fatal(1,"Picture %0d padding index=5 actual=%0d",pic_index,pad_count[5]);
          if (pad_count[6] !== 1152) $fatal(1,"Picture %0d padding index=6 actual=%0d",pic_index,pad_count[6]);
          if (pad_count[7] !== 3080) $fatal(1,"Picture %0d padding index=7 actual=%0d",pic_index,pad_count[7]);
          if (pad_count[8] !== 294) $fatal(1,"Picture %0d padding index=8 actual=%0d",pic_index,pad_count[8]);
          if (pad_count[9] !== 199) $fatal(1,"Picture %0d padding index=9 actual=%0d",pic_index,pad_count[9]);
          if (pad_count[10] !== 288) $fatal(1,"Picture %0d padding index=10 actual=%0d",pic_index,pad_count[10]);
          if (pad_count[11] !== 749) $fatal(1,"Picture %0d padding index=11 actual=%0d",pic_index,pad_count[11]);
          if (pad_count[12] !== 294) $fatal(1,"Picture %0d padding index=12 actual=%0d",pic_index,pad_count[12]);
          if (pad_count[13] !== 199) $fatal(1,"Picture %0d padding index=13 actual=%0d",pic_index,pad_count[13]);
          if (pad_count[14] !== 288) $fatal(1,"Picture %0d padding index=14 actual=%0d",pic_index,pad_count[14]);
          if (pad_count[15] !== 749) $fatal(1,"Picture %0d padding index=15 actual=%0d",pic_index,pad_count[15]);
        end
        2: begin
          if (jobs !== 2700) $fatal(1,"Picture %0d jobs mismatch got=%0d expected=2700",pic_index,jobs);
          if (retires !== 2700) $fatal(1,"Picture %0d retires mismatch got=%0d expected=2700",pic_index,retires);
          if (trials !== 540) $fatal(1,"Picture %0d trials mismatch got=%0d expected=540",pic_index,trials);
          if (notices !== 540) $fatal(1,"Picture %0d notices mismatch got=%0d expected=540",pic_index,notices);
          if (results !== 540) $fatal(1,"Picture %0d results mismatch got=%0d expected=540",pic_index,results);
          if (requests !== 283247) $fatal(1,"Picture %0d requests mismatch got=%0d expected=283247",pic_index,requests);
          if (responses !== 283247) $fatal(1,"Picture %0d responses mismatch got=%0d expected=283247",pic_index,responses);
          if (ime_requests !== 219120) $fatal(1,"Picture %0d ime_requests mismatch got=%0d expected=219120",pic_index,ime_requests);
          if (mc_requests !== 64127) $fatal(1,"Picture %0d mc_requests mismatch got=%0d expected=64127",pic_index,mc_requests);
          if (original_words !== 259200) $fatal(1,"Picture %0d original_words mismatch got=%0d expected=259200",pic_index,original_words);
          if (pred_words !== 86880) $fatal(1,"Picture %0d pred_words mismatch got=%0d expected=86880",pic_index,pred_words);
          if (sample_count !== 521280) $fatal(1,"Picture %0d sample_count mismatch got=%0d expected=521280",pic_index,sample_count);
          if (sad_count !== 588060) $fatal(1,"Picture %0d sad_count mismatch got=%0d expected=588060",pic_index,sad_count);
          if (ctu_done !== 135) $fatal(1,"Picture %0d ctu_done mismatch got=%0d expected=135",pic_index,ctu_done);
          if (selected_count !== 495) $fatal(1,"Picture %0d selected_count mismatch got=%0d expected=495",pic_index,selected_count);
          if (rejected_count !== 45) $fatal(1,"Picture %0d rejected_count mismatch got=%0d expected=45",pic_index,rejected_count);
          if (trial_mask !== 511) $fatal(1,"Picture %0d trial_mask mismatch got=%0d expected=511",pic_index,trial_mask);
          if (selected_mask !== 511) $fatal(1,"Picture %0d selected_mask mismatch got=%0d expected=511",pic_index,selected_mask);
          if (O_DBG_HMVP_COUNT !== 5) $fatal(1,"Picture %0d O_DBG_HMVP_COUNT mismatch got=%0d expected=5",pic_index,O_DBG_HMVP_COUNT);
          if (ctu_start_count !== 135) $fatal(1,"Picture %0d ctu_start_count mismatch got=%0d expected=135",pic_index,ctu_start_count);
          if (ctu_end_count !== 135) $fatal(1,"Picture %0d ctu_end_count mismatch got=%0d expected=135",pic_index,ctu_end_count);
          if (partial_loads !== 15) $fatal(1,"Picture %0d partial_loads mismatch got=%0d expected=15",pic_index,partial_loads);
          if (full_loads !== 120) $fatal(1,"Picture %0d full_loads mismatch got=%0d expected=120",pic_index,full_loads);
          if (edge_integer_mask !== 16) $fatal(1,"Picture %0d edge_integer_mask mismatch got=%0d expected=16",pic_index,edge_integer_mask);
          if (edge_fractional_mask !== 262) $fatal(1,"Picture %0d edge_fractional_mask mismatch got=%0d expected=262",pic_index,edge_fractional_mask);
          if (integer_trials !== 270) $fatal(1,"Picture %0d integer_trials mismatch got=%0d expected=270",pic_index,integer_trials);
          if (fractional_trials !== 270) $fatal(1,"Picture %0d fractional_trials mismatch got=%0d expected=270",pic_index,fractional_trials);
          if (y_phase_mask !== 15) $fatal(1,"Picture %0d y_phase_mask mismatch got=%0d expected=15",pic_index,y_phase_mask);
          if (c_phase_mask !== 255) $fatal(1,"Picture %0d c_phase_mask mismatch got=%0d expected=255",pic_index,c_phase_mask);
          if (y_mode_mask !== 15) $fatal(1,"Picture %0d y_mode_mask mismatch got=%0d expected=15",pic_index,y_mode_mask);
          if (c_mode_mask !== 15) $fatal(1,"Picture %0d c_mode_mask mismatch got=%0d expected=15",pic_index,c_mode_mask);
          if (pad_count[0] !== 20352) $fatal(1,"Picture %0d padding index=0 actual=%0d",pic_index,pad_count[0]);
          if (pad_count[1] !== 8832) $fatal(1,"Picture %0d padding index=1 actual=%0d",pic_index,pad_count[1]);
          if (pad_count[2] !== 20864) $fatal(1,"Picture %0d padding index=2 actual=%0d",pic_index,pad_count[2]);
          if (pad_count[3] !== 30720) $fatal(1,"Picture %0d padding index=3 actual=%0d",pic_index,pad_count[3]);
          if (pad_count[4] !== 754) $fatal(1,"Picture %0d padding index=4 actual=%0d",pic_index,pad_count[4]);
          if (pad_count[5] !== 1810) $fatal(1,"Picture %0d padding index=5 actual=%0d",pic_index,pad_count[5]);
          if (pad_count[6] !== 896) $fatal(1,"Picture %0d padding index=6 actual=%0d",pic_index,pad_count[6]);
          if (pad_count[7] !== 2952) $fatal(1,"Picture %0d padding index=7 actual=%0d",pic_index,pad_count[7]);
          if (pad_count[8] !== 273) $fatal(1,"Picture %0d padding index=8 actual=%0d",pic_index,pad_count[8]);
          if (pad_count[9] !== 483) $fatal(1,"Picture %0d padding index=9 actual=%0d",pic_index,pad_count[9]);
          if (pad_count[10] !== 224) $fatal(1,"Picture %0d padding index=10 actual=%0d",pic_index,pad_count[10]);
          if (pad_count[11] !== 754) $fatal(1,"Picture %0d padding index=11 actual=%0d",pic_index,pad_count[11]);
          if (pad_count[12] !== 273) $fatal(1,"Picture %0d padding index=12 actual=%0d",pic_index,pad_count[12]);
          if (pad_count[13] !== 483) $fatal(1,"Picture %0d padding index=13 actual=%0d",pic_index,pad_count[13]);
          if (pad_count[14] !== 224) $fatal(1,"Picture %0d padding index=14 actual=%0d",pic_index,pad_count[14]);
          if (pad_count[15] !== 754) $fatal(1,"Picture %0d padding index=15 actual=%0d",pic_index,pad_count[15]);
        end
      endcase
      if (pic_index!=0 && stalls==0) $fatal(1,"No prediction backpressure observed");
      if (pic_count!=pic_index+1) $fatal(1,"Picture start count mismatch");
      $display("PICTURE_PASS pic=%0d ref=%0d jobs=%0d trials=%0d inter=%0d rejected=%0d ctus=%0d req=%0d samples=%0d history=%0d cycles=%0d",pic_index,ref_id,jobs,trials,selected_count,rejected_count,ctu_done,requests,sample_count,O_DBG_HMVP_COUNT,cycles-pic_start_cycle);
      $display("PICTURE_MASKS trial=%h selected=%h Y=%h C=%h modeY=%h modeC=%h",9'(trial_mask),9'(selected_mask),4'(y_phase_mask),8'(c_phase_mask),4'(y_mode_mask),4'(c_mode_mask));
      total_jobs+=jobs; total_trials+=trials; total_requests+=requests; total_samples+=sample_count; total_ctus+=ctu_done;
    end // picture loop
    if (pic_count!=3 || total_ctus!=405 || total_jobs!=8100 || total_trials!=1080 || total_requests!=565810 || total_samples!=1042560) $fatal(1,"Aggregate mismatch");
    scan_rc=$fscanf(fd_orig,"%d",vec_x); if (scan_rc==1) $fatal(1,"Extra original vector");
    scan_rc=$fscanf(fd_pred,"%d",vec_job); if (scan_rc==1) $fatal(1,"Extra prediction vector");
    scan_rc=$fscanf(fd_ctu,"%d",vec_col); if (scan_rc==1) $fatal(1,"Extra CTU vector");
    scan_rc=$fscanf(fd_jobs,"%d",vec_job); if (scan_rc==1) $fatal(1,"Extra job vector");
    $fclose(fd_ctu); $fclose(fd_jobs); $fclose(fd_orig); $fclose(fd_pred);

    $display("TOTAL pictures=%0d CTUs=%0d jobs=%0d trials=%0d requests=%0d samples=%0d cycles=%0d",pic_count,total_ctus,total_jobs,total_trials,total_requests,total_samples,cycles);
    $display("AMVP_RTL15E4_FULL_FRAME_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_FULL_FRAME
