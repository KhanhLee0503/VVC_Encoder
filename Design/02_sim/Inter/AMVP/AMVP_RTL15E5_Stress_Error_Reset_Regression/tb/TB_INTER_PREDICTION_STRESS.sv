`timescale 1ns/1ps
module TB_INTER_PREDICTION_STRESS;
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
  logic backend_pending, block_requests, pending_error;
  logic [159:0] pending_data;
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

  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  task automatic tick;
    @(posedge I_CLK);
    cycles = cycles+1;
    if (cycles > 2000000 || cycles-attempt_start > 30000) $fatal(1,"Watchdog job=%0d cycles=%0d err=%0d",job,cycles,O_ERROR_CODE);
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
      if (backend_pending && !I_REF_RSP_VALID) wait_cycles++;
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
        if (backend_pending || I_REF_RSP_VALID || rsp_fire) $fatal(1,"Multiple outstanding requests");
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
    // Backend has one outstanding transaction. Reset flushes queued and presented responses.
    if (!I_RESETN) begin
      I_REF_REQ_READY=0; I_REF_RSP_VALID=0; I_REF_RSP_DATA='0; I_REF_RSP_ERROR=0;
      backend_pending=0; pending_error=0; pending_data='0; response_delay=0;
      stalled_req=0; stalled_pred=0;
      held_trial_valid=0; held_notice_valid=0; held_retire_valid=0; held_done_valid=0;
    end else begin
      prng={prng[30:0],prng[31]^prng[21]^prng[1]^prng[0]};
      if (rsp_fire) begin
        I_REF_RSP_VALID=0; I_REF_RSP_ERROR=0; backend_pending=0;
      end
      if (req_fire) begin
        backend_pending=1; pending_data=response_word; pending_error=0;
        response_delay=int'(prng[3:0]);
        if (requests%31==1) begin response_delay=128; long_delays++; end
        if ((scenario==1 && requests==3) || (scenario==2 && requests==201)) begin
          if (O_DBG_FETCH_OWNER !== 2'(scenario==1?1:2)) $fatal(1,"Fault owner mismatch");
          pending_error=1; pending_data='1;
          expected_error=1; expected_fetch=(scenario==1?2:3);
        end
      end
      if (backend_pending && !I_REF_RSP_VALID) begin
        if (response_delay==0) begin
          I_REF_RSP_VALID=1; I_REF_RSP_DATA=pending_data; I_REF_RSP_ERROR=pending_error;
        end else response_delay--;
      end
      I_REF_REQ_READY=!backend_pending && !I_REF_RSP_VALID && !block_requests && (prng[2:0]!=0) && (cycles%257>=43);
      if (expected_error==0 && O_ERROR !== 1'b0) $fatal(1,"Unexpected error scenario=%0d code=%0d",scenario,O_ERROR_CODE);
    end
  endtask

  // Every injection is followed by a fresh successful CU. No force, no hierarchical access.
  initial begin
    I_RESETN=0; cycles=0; pass_count=0; fault_count=0; abort_count=0;
    total_req_stalls=0; total_wait=0; total_long=0; total_pred_stalls=0;
    total_trial_stalls=0; total_notice_stalls=0; total_retire_stalls=0; total_done_stalls=0;
    total_success_requests=0; total_success_beats=0; total_success_sad=0;
    total_flushed=0; total_flushed_delayed=0; total_aborted_jobs=0;
    prng=32'h15e5a531;
    for (attempt_index=0;attempt_index<=36;attempt_index++) begin
      // 0 = stress success; odd attempts inject, even attempts recover.
      scenario=(attempt_index%2==1)?((attempt_index+1)/2):0;
      attempt_start=cycles; rsp_error_fires=0;
      I_RESETN=0;
      I_PIC_START_VALID=0; I_PIC_INTER_ENABLE=1; ref_id=7+(attempt_index%2)*2;
      I_PIC_REF_ID=16'(ref_id); I_CTU_START_VALID=0; I_CTU_COL=0; I_CTU_ROW=0; I_CTU_LOAD_ORIG=1;
      I_CTU_END_VALID=0; I_CTU_DONE_READY=0; I_JOB_VALID=0; I_JOB_ID=0;
      I_CU_X=0; I_CU_Y=0; I_CU_W=8; I_CU_H=8; I_JOB_TRIAL_INTER=0;
      I_TRIAL_READY=0; I_PRED_DONE_READY=0; I_PRED_CMD_VALID=0; I_PRED_CMD_COMP=0;
      I_PRED_RELEASE_VALID=0; I_PRED_RELEASE_ID=0; I_FINAL_VALID=0; I_FINAL_CU_ID=0;
      I_FINAL_IS_INTER=0; I_RETIRE_READY=0; I_ORIG_VALID=0; I_ORIG_X=0; I_ORIG_Y=0; I_ORIG_DATA=0;
      I_REF_REQ_READY=0; I_REF_RSP_VALID=0; I_REF_RSP_DATA=0; I_REF_RSP_ERROR=0; I_PRED_READY=0;
      jobs=0; retires=0; trials=0; notices=0; results=0; requests=0; responses=0;
      original_words=0; pred_words=0; ctu_done=0; stalls=0; job=100+attempt_index;
      checking_read=0; req_before=0; expected_error=0; expected_fetch=0; block_requests=0;
      request_stalls=0; wait_cycles=0; long_delays=0;
      trial_stalls=0; notice_stalls=0; retire_stalls=0; done_stalls=0;
      repeat(3) tick();
      if (O_ERROR !== 0 || O_ERROR_CODE !== 0 || O_DBG_FETCH_ERROR_CODE !== 0 ||
          O_DBG_HMVP_COUNT !== 0 || O_REF_REQ_VALID !== 0 || O_PRED_VALID !== 0 || O_RETIRE_VALID !== 0)
        $fatal(1,"Reset did not clear state attempt=%0d",attempt_index);
      I_RESETN=1; tick();
      if (O_PIC_START_READY !== 1 || O_DBG_FETCH_IDLE !== 1 || O_DBG_HMVP_COUNT !== 0 ||
          O_DBG_IME_BUSY !== 0 || O_DBG_FME_BUSY !== 0 || O_DBG_MC_BUSY !== 0 ||
          O_TRIAL_VALID !== 0 || O_PRED_DONE_VALID !== 0 || O_CTU_DONE_VALID !== 0)
        $fatal(1,"Post-reset idle state mismatch attempt=%0d",attempt_index);
      $display("BEGIN attempt=%0d scenario=%0d cycle=%0d",attempt_index,scenario,cycles);
      begin : work
        if (scenario==3) begin
          expected_error=1; expected_fetch=1;
          I_REF_RSP_VALID=1; I_REF_RSP_DATA='1; // unsolicited, no accepted request
          do tick(); while(!O_ERROR);
          disable work;
        end
        I_PIC_START_VALID=1; do tick(); while(!pic_fire); I_PIC_START_VALID=0;
        I_CTU_START_VALID=1; do tick(); while(!start_fire); I_CTU_START_VALID=0;
        for (y=0;y<128;y++) begin
          for (x=0;x<128;x+=8) begin
            I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_VALID=1;
            for (lane=0;lane<8;lane++) I_ORIG_DATA[lane*10+:10]=sample_ref(0,x+lane+2,y-2);
            if (scenario==0 && (x==0 && y%16==0)) begin I_ORIG_VALID=0; repeat(9) tick(); I_ORIG_VALID=1; end
            do tick(); while(!orig_fire);
            if (scenario==4 && original_words==33) begin
              if (O_DBG_PRE_IDLE!==0 || O_JOB_READY!==0) $fatal(1,"Original load trigger not active");
              disable work;
            end
          end
        end
        I_ORIG_VALID=0;
        do tick(); while(!O_CU_IDLE);
        if (O_DBG_HMVP_COUNT!==0 || original_words!=2048) $fatal(1,"Fresh CTU mismatch");
        job_x=40; job_y=40; dx=2; dy=-2; ex_flag=0; ex_mvd_x=8; ex_mvd_y=-8;
        ex_status=0; ex_inter=1; ex_history=1;
        I_JOB_ID=16'(job); I_CU_X=16'(job_x); I_CU_Y=16'(job_y);
        I_JOB_TRIAL_INTER=1; I_JOB_VALID=1;
        if (scenario==16) block_requests=1;
        do tick(); while(!job_fire); I_JOB_VALID=0;
        // Abort targets are sampled at #1 while the target is still live.
        case (scenario)
          1,2: begin do tick(); while(!O_ERROR); disable work; end
          5: begin do tick(); while(!(backend_pending && !I_REF_RSP_VALID && O_DBG_FETCH_OWNER==1)); disable work; end
          6: begin do tick(); while(!(O_DBG_IME_BUSY && O_DBG_IME_ACCEPTED_COUNT>=20 && O_DBG_IME_ACCEPTED_COUNT<1089)); disable work; end
          7: begin do tick(); while(!(O_DBG_FME_BUSY && !O_DBG_FME_VALID)); disable work; end
          8: begin do tick(); while(O_DBG_DIST_IDLE); disable work; end
          9: begin do tick(); while(!(backend_pending && !I_REF_RSP_VALID && O_DBG_FETCH_OWNER==2 && O_DBG_MC_BUSY)); disable work; end
          16: begin do tick(); while(!(O_REF_REQ_VALID && !I_REF_REQ_READY && O_DBG_FETCH_OWNER==1)); repeat(17) tick(); if(requests!=0) $fatal(1,"Unexpected accepted locked grant"); disable work; end
          17: begin do tick(); while(!O_TRIAL_VALID || !O_PRED_DONE_VALID); repeat(32) tick(); disable work; end
          default: begin end
        endcase
        // Independently stall both notifications until they are actually valid.
        do tick(); while(!O_TRIAL_VALID || !O_PRED_DONE_VALID);
        repeat(64) tick(); I_TRIAL_READY=1;
        repeat(37) tick(); I_PRED_DONE_READY=1;
        do tick(); while(trials!=1 || notices!=1);
        I_TRIAL_READY=0; I_PRED_DONE_READY=0;
        if (requests!=216 || responses!=216 || results!=1) $fatal(1,"Reference/ME count mismatch");
        if (scenario==13) begin
          expected_error=10; I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job+1); I_FINAL_IS_INTER=1;
          do tick(); while(!final_fire); I_FINAL_VALID=0; disable work;
        end
        if (scenario==14) begin
          expected_error=11; I_PRED_RELEASE_VALID=1; I_PRED_RELEASE_ID=16'(job+1);
          do tick(); while(!release_fire); I_PRED_RELEASE_VALID=0; disable work;
        end
        if (scenario==18) begin
          expected_error=15; I_PRED_CMD_VALID=1; I_PRED_CMD_COMP=3;
          do tick(); while(!cmd_fire); I_PRED_CMD_VALID=0; disable work;
        end
        // Read Y/Cb/Cr; hold final/release while Cr data is backpressured.
        for (comp=0;comp<3;comp++) begin
          read_comp=comp; read_index=0; read_total=(comp==0?8:4); checking_read=1;
          I_PRED_READY=0; I_PRED_CMD_COMP=2'(comp); I_PRED_CMD_VALID=1;
          do tick(); while(!cmd_fire); I_PRED_CMD_VALID=0;
          do tick(); while(!O_PRED_VALID);
          repeat(64) tick();
          if (scenario==10 && comp==0) disable work;
          if (comp==2) begin
            I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job); I_FINAL_IS_INTER=1;
            do tick(); while(!final_fire); I_FINAL_VALID=0;
            if (scenario==11) begin
              do tick(); while(O_DBG_AMVP_MEMORY_IDLE);
              if (O_DBG_AMVP_IDLE!==0 || O_RETIRE_VALID!==0) $fatal(1,"Commit reset trigger not active");
              disable work;
            end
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
        if (scenario==15) disable work;
        I_RETIRE_READY=1; do tick(); while(!retire_fire); I_RETIRE_READY=0;
        I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
        if (scenario==12) begin
          do tick(); while(O_DBG_AMVP_MEMORY_IDLE);
          if (O_CTU_DONE_VALID) $fatal(1,"Capture trigger too late");
          disable work;
        end
        do tick(); while(!O_CTU_DONE_VALID);
        repeat(48) tick(); I_CTU_DONE_READY=1;
        do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
        if (scenario!=0) $fatal(1,"Injection target not reached %0d",scenario);
        if (jobs!=1 || retires!=1 || trials!=1 || notices!=1 || results!=1 || original_words!=2048 || ctu_done!=1 ||
            requests!=216 || responses!=216 || backend_pending || pred_words!=16 || O_DBG_HMVP_COUNT!==1 ||
            request_stalls==0 || long_delays==0 || wait_cycles==0 || stalls<192 || trial_stalls<64 || notice_stalls<64 || retire_stalls<48 || done_stalls<48)
          $fatal(1,"Successful stress counter mismatch attempt=%0d",attempt_index);
        pass_count++; total_success_requests+=requests; total_success_beats+=pred_words; total_success_sad+=1089;
        total_req_stalls+=request_stalls; total_wait+=wait_cycles; total_long+=long_delays; total_pred_stalls+=stalls;
        total_trial_stalls+=trial_stalls; total_notice_stalls+=notice_stalls; total_retire_stalls+=retire_stalls; total_done_stalls+=done_stalls;
        $display("RECOVERY_OR_STRESS_PASS attempt=%0d job=%0d req=%0d beats=%0d hmvp=%0d",attempt_index,job,requests,pred_words,O_DBG_HMVP_COUNT);
      end // work
      if (scenario!=0) begin
        if (scenario==1 || scenario==2 || scenario==3 || scenario==13 || scenario==14 || scenario==18) begin
          error_wait=0;
          while(!O_ERROR && error_wait<16) begin tick(); error_wait++; end
          if (expected_error==0 || O_ERROR!==1 || O_ERROR_CODE!==4'(expected_error) || O_DBG_FETCH_ERROR_CODE!==2'(expected_fetch))
            $fatal(1,"Expected error mismatch scenario=%0d top=%0d fetch=%0d",scenario,O_ERROR_CODE,O_DBG_FETCH_ERROR_CODE);
          // Deassert the deliberately invalid producer only after the fault is observed.
          if (scenario==3) I_REF_RSP_VALID=0;
          repeat(32) begin
            tick();
            if (O_ERROR!==1 || O_ERROR_CODE!==4'(expected_error) || O_DBG_FETCH_ERROR_CODE!==2'(expected_fetch) ||
                O_JOB_READY || O_PIC_START_READY || O_CTU_START_READY || O_CTU_END_READY || O_RETIRE_VALID || O_TRIAL_VALID || O_PRED_DONE_VALID || O_REF_REQ_VALID)
              $fatal(1,"Fail-stop/sticky error mismatch scenario=%0d",scenario);
          end
          if (retires!=0 || (scenario==1 && (requests!=3 || responses!=3 || rsp_error_fires!=1 || results!=0)) ||
              (scenario==2 && (requests!=201 || responses!=201 || rsp_error_fires!=1 || notices!=0)) || (scenario==3 && (requests!=0 || responses!=0)))
            $fatal(1,"Fault transaction accounting mismatch scenario=%0d",scenario);
          fault_count++;
          $display("FAULT_PASS scenario=%0d top=%0d fetch=%0d requests=%0d",scenario,O_ERROR_CODE,O_DBG_FETCH_ERROR_CODE,requests);
        end else begin
          if (O_ERROR!==0) $fatal(1,"Unexpected error before reset scenario=%0d",scenario);
          abort_count++;
          $display("RESET_TARGET_PASS scenario=%0d req=%0d rsp=%0d jobs=%0d retired=%0d owner=%0d",scenario,requests,responses,jobs,retires,O_DBG_FETCH_OWNER);
        end
        if (backend_pending) begin total_flushed++; if(!I_REF_RSP_VALID) total_flushed_delayed++; end
        total_aborted_jobs+=jobs-retires;
        // Next iteration asserts hardware reset before another rising edge.
      end
    end
    if (pass_count!=19 || fault_count!=6 || abort_count!=12 || total_flushed!=2 || total_flushed_delayed!=2 ||
        total_aborted_jobs!=15 || total_success_requests!=4104 || total_success_beats!=304 || total_success_sad!=20691)
      $fatal(1,"Final scenario count mismatch success=%0d faults=%0d resets=%0d flushed=%0d",pass_count,fault_count,abort_count,total_flushed);
    $display("COUNTS stress_and_recovery=%0d faults=%0d reset_targets=%0d aborted_jobs=%0d flushed=%0d delayed=%0d",pass_count,fault_count,abort_count,total_aborted_jobs,total_flushed,total_flushed_delayed);
    $display("SUCCESS requests=%0d beats=%0d samples=%0d SAD=%0d",total_success_requests,total_success_beats,total_success_beats*6,total_success_sad);
    $display("STALLS request=%0d wait=%0d long=%0d prediction=%0d trial=%0d notice=%0d retire=%0d done=%0d cycles=%0d",total_req_stalls,total_wait,total_long,total_pred_stalls,total_trial_stalls,total_notice_stalls,total_retire_stalls,total_done_stalls,cycles);
    $display("AMVP_RTL15E5_STRESS_ERROR_RESET_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_STRESS
