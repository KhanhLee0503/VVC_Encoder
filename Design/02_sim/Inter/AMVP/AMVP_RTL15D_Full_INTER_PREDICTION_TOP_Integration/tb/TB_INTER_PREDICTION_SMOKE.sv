`timescale 1ns/1ps
module TB_INTER_PREDICTION_SMOKE;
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
    return 10'((17*xx + 11*yy + 101*c) % 1024);
  endfunction

  initial I_CLK = 0;
  always #5 I_CLK = ~I_CLK;

  task automatic tick;
    @(posedge I_CLK);
    cycles = cycles+1;
    if (cycles > 60000) $fatal(1,"Watchdog job=%0d cycles=%0d err=%0d",job,cycles,O_ERROR_CODE);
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
      if (job==4 && retires<4 && end_fire) $fatal(1,"Premature CTU End");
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
      if (rsp_fire) responses++;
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
    cycles=0; jobs=0; retires=0; trials=0; notices=0; results=0; requests=0; responses=0;
    original_words=0; pred_words=0; ctu_done=0; stalls=0; job=0;
    checking_read=0; stalled_req=0; stalled_pred=0; req_before=0;
    repeat(3) tick(); I_RESETN=1;
    I_PIC_START_VALID=1; do tick(); while (!pic_fire); I_PIC_START_VALID=0;
    I_CTU_START_VALID=1; do tick(); while (!start_fire); I_CTU_START_VALID=0;
    // Full original CTU, raster 8-sample words. The corner block matches the padded origin.
    for (y=0;y<128;y++) begin
      for (x=0;x<128;x+=8) begin
        I_ORIG_X=7'(x); I_ORIG_Y=7'(y); I_ORIG_VALID=1;
        for (lane=0;lane<8;lane++)
          I_ORIG_DATA[lane*10+:10] = (x==0 && y<8) ? 10'd0 : sample_ref(0,x+lane+2,y-2);
        do tick(); while (!orig_fire);
      end
    end
    I_ORIG_VALID=0;
    for (job=1;job<=5;job++) begin
      if (job==5) begin
        I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
        do tick(); while(!O_CTU_DONE_VALID); repeat(3) tick();
        I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
        I_CTU_COL=1; I_CTU_LOAD_ORIG=0; I_CTU_START_VALID=1;
        do tick(); while(!start_fire); I_CTU_START_VALID=0;
      end
      // Expected values independently computed by verification/check_smoke_model.py.
      case (job)
        1: begin job_x=0; job_y=0; dx=-16; dy=-16; ex_flag=0; ex_mvd_x=-64; ex_mvd_y=-64; ex_status=2; ex_inter=1; ex_history=1; end
        2: begin job_x=8; job_y=0; dx=0; dy=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=1; end
        3: begin job_x=40; job_y=40; dx=2; dy=-2; ex_flag=1; ex_mvd_x=8; ex_mvd_y=-8; ex_status=0; ex_inter=1; ex_history=2; end
        4: begin job_x=48; job_y=40; dx=2; dy=-2; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; end
        5: begin job_x=128; job_y=0; dx=0; dy=0; ex_flag=0; ex_mvd_x=0; ex_mvd_y=0; ex_status=0; ex_inter=0; ex_history=2; end
      endcase
      req_before=requests; rsp_before=responses; pred_before=pred_words; result_before=results;
      trial_before=trials; notice_before=notices;
      I_JOB_ID=16'(job); I_CU_X=16'(job_x); I_CU_Y=16'(job_y);
      I_JOB_TRIAL_INTER=(job==1 || job==3 || job==4); I_JOB_VALID=1;
      do tick(); while(!job_fire); I_JOB_VALID=0;
      if (job==4) I_CTU_END_VALID=1; // Hold until CU retirement and subsequent CTU End handshake.
      if (I_JOB_TRIAL_INTER) begin
        // Independently delay the two external notifications.
        do tick(); while(!O_TRIAL_VALID && !O_PRED_DONE_VALID);
        repeat(7) tick(); I_TRIAL_READY=1;
        repeat(5) tick(); I_PRED_DONE_READY=1;
        do tick(); while(trials==trial_before || notices==notice_before);
        I_TRIAL_READY=0; I_PRED_DONE_READY=0;
        if (requests-req_before!=216 || responses-rsp_before!=216 || results-result_before!=1)
          $fatal(1,"Unexpected IME/MC memory counts job=%0d req=%0d rsp=%0d",job,requests-req_before,responses-rsp_before);
        for (comp=0;comp<3;comp++) begin
          read_comp=comp; read_index=0; read_total=(comp==0 ? 8:4); checking_read=1;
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
          I_PRED_READY=1;
          do tick(); while(read_index<read_total);
          I_PRED_READY=0; checking_read=0;
        end
        if (pred_words-pred_before!=16) $fatal(1,"Prediction count mismatch");
      end else begin
        I_FINAL_VALID=1; I_FINAL_CU_ID=16'(job); I_FINAL_IS_INTER=0;
        do tick(); while(!final_fire); I_FINAL_VALID=0;
      end
      do tick(); while(!O_RETIRE_VALID);
      repeat(3) tick(); I_RETIRE_READY=1;
      do tick(); while(!retire_fire); I_RETIRE_READY=0;
      if (!I_JOB_TRIAL_INTER && (requests!=req_before || results!=result_before || trials!=trial_before || notices!=notice_before || pred_words!=pred_before))
        $fatal(1,"Intra-only job triggered Inter path");
      $display("PASS CU=%0d trial=%b selected_inter=%0d mv=(%0d,%0d) hmvp=%0d cycles=%0d",job,I_JOB_TRIAL_INTER,ex_inter,dx*16,dy*16,O_DBG_HMVP_COUNT,cycles);
    end
    I_CTU_END_VALID=1; do tick(); while(!end_fire); I_CTU_END_VALID=0;
    I_CTU_DONE_READY=1; do tick(); while(!ctu_fire); I_CTU_DONE_READY=0;
    if (jobs!=5 || retires!=5 || trials!=3 || notices!=3 || results!=3 || requests!=648 || responses!=648 ||
        original_words!=2048 || pred_words!=48 || ctu_done!=2 || stalls==0)
      $fatal(1,"Final smoke counters mismatch");
    $display("COUNTS jobs=%0d retires=%0d trials=%0d fme=%0d pred_done=%0d",jobs,retires,trials,results,notices);
    $display("MEMORY original=%0d requests=%0d responses=%0d prediction_words=%0d CTUs=%0d stalls=%0d cycles=%0d",original_words,requests,responses,pred_words,ctu_done,stalls,cycles);
    $display("AMVP_RTL15D_SMOKE_PASS"); $finish;
  end
endmodule: TB_INTER_PREDICTION_SMOKE
