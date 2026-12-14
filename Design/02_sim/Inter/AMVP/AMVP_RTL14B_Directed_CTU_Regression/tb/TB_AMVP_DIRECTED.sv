`timescale 1ns/1ps
module TB_AMVP_DIRECTED;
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

  // XSIM-friendly directed replay: scalar text records, external ports only.
  // Edit this path if the package is extracted elsewhere. Relative fallbacks
  // support CLI runs from the package root or from the vectors directory.
  localparam string PARA_VECTOR_FILE = "C:/amvp14b/vectors/amvp_directed_vectors.txt";
  localparam int PARA_RECORDS = 2177;
  int cycles=0, jobs=0, fmes=0, trials=0, finals=0, retires=0;
  int pics=0, starts=0, ends=0, dones=0, selected=0, rejected=0;
  int trial_stalls=0, retire_stalls=0, done_stalls=0, capture_cycles=0;
  int grid=0, wins1=0, boundary_cycles=0, swaps=0;
  int size_mask=0, trial_size_mask=0, probe_mask=0;
  bit f_pic,f_start,f_job,f_fme,f_trial,f_final,f_retire,f_end,f_done;
  bit check_pre, active_cu;
  int fd, nread, k, pic, col, row, gx, gy, cw, ch, trial, inter_mode;
  int fx, fy, idx, dx, dy, pre_count, post_count, delay_fme;
  int ts, rs, cs, last, tag, record_id;
  int current_pic=-1, current_col=-1, current_row=-1;
  int final_edge, end_edge, capture_base, expect_boundary, expect_capture;
  int expect_wr_count, expect_bank, w_index,h_index,ctu_grid, junk;
  int old_bank;

  initial I_CLK=0;
  always #5 I_CLK=~I_CLK;

  // Handshakes are sampled at the rising edge before NBA updates.
  // All stimulus changes and registered output checks occur after #1.
  task automatic tick;
    @(posedge I_CLK);
    f_pic=I_PIC_START_VALID && O_PIC_START_READY;
    f_start=I_CTU_START_VALID && O_CTU_START_READY;
    f_job=I_JOB_VALID && O_JOB_READY;
    f_fme=I_FME_VALID && O_FME_READY;
    f_trial=O_TRIAL_VALID && I_TRIAL_READY;
    f_final=I_FINAL_VALID && O_FINAL_READY;
    f_retire=O_RETIRE_VALID && I_RETIRE_READY;
    f_end=I_CTU_END_VALID && O_CTU_END_READY;
    f_done=O_CTU_DONE_VALID && I_CTU_DONE_READY;
    cycles++;
    if (I_RESETN) begin
      if (f_pic) pics++;
      if (f_start) starts++;
      if (f_job) jobs++;
      if (f_fme) fmes++;
      if (f_trial) trials++;
      if (f_final) finals++;
      if (f_retire) retires++;
      if (f_end) ends++;
      if (f_done) dones++;
      if (O_TRIAL_VALID && !I_TRIAL_READY) trial_stalls++;
      if (O_RETIRE_VALID && !I_RETIRE_READY) retire_stalls++;
      if (O_CTU_DONE_VALID && !I_CTU_DONE_READY) done_stalls++;
      if (O_CAPTURE_OWN) capture_cycles++;
      if (active_cu && f_end) $fatal(1,"DIRECTED early CTU end CU=%0d",record_id);
      if (active_cu && !trial && (O_TRIAL_VALID || O_FME_READY))
        $fatal(1,"DIRECTED intra-only derivation CU=%0d",record_id);
    end
    #1;
    if (cycles>100000) $fatal(1,"DIRECTED watchdog CU=%0d CTU=(%0d,%0d)",record_id,col,row);
    if (I_RESETN && O_ERROR!==1'b0) $fatal(1,"DIRECTED DUT error CU=%0d code=%0d",record_id,O_ERROR_CODE);
    if (I_RESETN && check_pre && O_HMVP_COUNT!==PARA_HMVP_COUNT_WD'(pre_count))
      $fatal(1,"DIRECTED speculative history count CU=%0d",record_id);
    if (I_RESETN && active_cu && !f_retire &&
        (O_CU_IDLE!==1'b0 || O_JOB_READY!==1'b0 || O_CTU_END_READY!==1'b0))
      $fatal(1,"DIRECTED premature CU idle/admission CU=%0d",record_id);
  endtask

  initial begin
    I_RESETN=0; I_PIC_START_VALID=0; I_CTU_START_VALID=0;
    I_CTU_COL=0; I_CTU_ROW=0; I_CTU_END_VALID=0; I_CTU_DONE_READY=0;
    I_JOB_VALID=0; I_JOB_TRIAL_INTER=0; I_CU_ID=0;
    I_CU_X=0; I_CU_Y=0; I_CU_WIDTH=8; I_CU_HEIGHT=8;
    I_FME_VALID=0; I_FME_CU_ID=0; I_FME_MV_X=0; I_FME_MV_Y=0;
    I_TRIAL_READY=0; I_FINAL_VALID=0; I_FINAL_CU_ID=0; I_FINAL_IS_INTER=0;
    I_RETIRE_READY=0; active_cu=0; check_pre=0; ctu_grid=0;
    fd=$fopen(PARA_VECTOR_FILE,"r");
    if (!fd) fd=$fopen("vectors/amvp_directed_vectors.txt","r");
    if (!fd) fd=$fopen("amvp_directed_vectors.txt","r");
    if (!fd) $fatal(1,"DIRECTED vector file not found; edit PARA_VECTOR_FILE: %s",PARA_VECTOR_FILE);
    repeat(3) tick(); I_RESETN=1; tick();
    if(O_CU_IDLE!==1'b1 || O_HMVP_COUNT!=='0 || O_LINE_BANK_VALID!==1'b0)
      $fatal(1,"DIRECTED reset state");

    for (k=0;k<PARA_RECORDS;k++) begin
      nread=$fscanf(fd,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
        record_id,pic,col,row,gx,gy,cw,ch,trial,inter_mode,fx,fy,idx,dx,dy,
        pre_count,post_count,delay_fme,ts,rs,cs,last,tag);
      if(nread!=23 || record_id!=k+1) $fatal(1,"DIRECTED malformed vector record %0d fields=%0d",k+1,nread);
      if(pic!=current_pic) begin
        if(O_PIC_ACTIVE!==1'b0) $fatal(1,"DIRECTED previous picture not finished");
        I_PIC_START_VALID=1; do tick(); while(!f_pic); I_PIC_START_VALID=0;
        if(O_PIC_ACTIVE!==1'b1 || O_HMVP_COUNT!=='0 || O_LINE_BANK_VALID!==1'b0 ||
           O_LINE_WR_BANK!==1'b0 || O_LINE_WR_COUNT!=='0)
          $fatal(1,"DIRECTED picture init pic=%0d",pic);
        current_pic=pic; current_col=-1; current_row=-1;
      end
      if(col!=current_col || row!=current_row) begin
        if(ctu_grid!=0) $fatal(1,"DIRECTED missing CTU end");
        I_CTU_COL=4'(col); I_CTU_ROW=4'(row);
        I_CTU_START_VALID=1; do tick(); while(!f_start); I_CTU_START_VALID=0;
        if(O_CTU_ACTIVE!==1'b1 || O_CTU_COL!==4'(col) || O_CTU_ROW!==4'(row) ||
           O_LAST_CTU!==((col==14)&&(row==8)) || O_LINE_BANK_VALID!==(row!=0) ||
           O_LINE_WR_BANK!==1'(row%2) || O_LINE_WR_COUNT!==PARA_LINE_ADDR_WD'((row==8)?0:col*16))
          $fatal(1,"DIRECTED CTU init CTU=(%0d,%0d)",col,row);
        current_col=col; current_row=row;
      end
      if(O_HMVP_COUNT!==PARA_HMVP_COUNT_WD'(pre_count))
        $fatal(1,"DIRECTED pre-history CU=%0d got=%0d exp=%0d",record_id,O_HMVP_COUNT,pre_count);
      check_pre=1;
      I_CU_ID=PARA_CU_ID_WD'(record_id); I_CU_X=PARA_GLOBAL_COORD_WD'(gx);
      I_CU_Y=PARA_GLOBAL_COORD_WD'(gy); I_CU_WIDTH=PARA_CU_SIZE_WD'(cw);
      I_CU_HEIGHT=PARA_CU_SIZE_WD'(ch); I_JOB_TRIAL_INTER=1'(trial); I_JOB_VALID=1;
      do tick(); while(!f_job); I_JOB_VALID=0; active_cu=1;
      // Poison geometry after acceptance; child engines must use latched context.
      I_CU_X=-1; I_CU_Y=-1; I_CU_WIDTH=0; I_CU_HEIGHT=0;
      if(trial) begin
        repeat(delay_fme) tick();
        I_FME_CU_ID=PARA_CU_ID_WD'(record_id); I_FME_MV_X=PARA_MV_WD'(fx);
        I_FME_MV_Y=PARA_MV_WD'(fy); I_FME_VALID=1;
        do tick(); while(!f_fme); I_FME_VALID=0;
        I_FME_MV_X='0; I_FME_MV_Y='0;
        while(!O_TRIAL_VALID) tick();
        // Verify payload on every held cycle and immediately before acceptance.
        for(int t=0;t<=ts;t++) begin
          if(O_TRIAL_VALID!==1'b1 || O_TRIAL_CU_ID!==PARA_CU_ID_WD'(record_id) ||
             O_TRIAL_MVP_L0_FLAG!==1'(idx) || O_TRIAL_MVD_X!==PARA_MVD_SYNTAX_WD'(dx) ||
             O_TRIAL_MVD_Y!==PARA_MVD_SYNTAX_WD'(dy) || O_TRIAL_MV_X!==PARA_MV_WD'(fx) ||
             O_TRIAL_MV_Y!==PARA_MV_WD'(fy))
            $fatal(1,"DIRECTED trial CU=%0d tag=%0d got idx=%0d mvd=(%0d,%0d) exp idx=%0d mvd=(%0d,%0d)",
              record_id,tag,O_TRIAL_MVP_L0_FLAG,$signed(O_TRIAL_MVD_X),$signed(O_TRIAL_MVD_Y),idx,dx,dy);
          if(t<ts) tick();
        end
        I_TRIAL_READY=1; tick(); I_TRIAL_READY=0;
        if(!f_trial || O_TRIAL_VALID!==1'b0) $fatal(1,"DIRECTED trial transfer CU=%0d",record_id);
        wins1+=idx;
      end else begin
        if(O_FINAL_READY!==1'b1 || O_TRIAL_VALID!==1'b0 || O_FME_READY!==1'b0)
          $fatal(1,"DIRECTED intra bypass CU=%0d",record_id);
      end
      if(O_DERIVATION_IDLE!==1'b1) $fatal(1,"DIRECTED derivation not drained");
      // Delay authorization for directed jobs. Count must not change.
      if(tag) repeat(2) tick();
      I_FINAL_CU_ID=PARA_CU_ID_WD'(record_id); I_FINAL_IS_INTER=1'(inter_mode); I_FINAL_VALID=1;
      do tick(); while(!f_final); I_FINAL_VALID=0; check_pre=0; final_edge=cycles;
      while(!O_RETIRE_VALID) tick();
      if(cycles-final_edge!=cw*ch/64+3) $fatal(1,"DIRECTED retire visibility timing CU=%0d got=%0d exp=%0d",record_id,cycles-final_edge,cw*ch/64+3);
      ctu_grid+=cw*ch/64; grid+=cw*ch/64;
      // Offer CTU_END while final CU is still busy. It must wait for retire.
      if(last) I_CTU_END_VALID=1;
      for(int t=0;t<=rs;t++) begin
        if(O_RETIRE_VALID!==1'b1 || O_RETIRE_CU_ID!==PARA_CU_ID_WD'(record_id) ||
           O_RETIRE_IS_INTER!==1'(inter_mode) || O_HMVP_COUNT!==PARA_HMVP_COUNT_WD'(post_count) ||
           O_RETIRE_MVP_L0_FLAG!==1'(inter_mode?idx:0) ||
           O_RETIRE_MVD_X!==PARA_MVD_SYNTAX_WD'(inter_mode?dx:0) ||
           O_RETIRE_MVD_Y!==PARA_MVD_SYNTAX_WD'(inter_mode?dy:0) ||
           O_RETIRE_MV_X!==PARA_MV_WD'(inter_mode?fx:0) ||
           O_RETIRE_MV_Y!==PARA_MV_WD'(inter_mode?fy:0))
          $fatal(1,"DIRECTED retire payload CU=%0d tag=%0d history=%0d exp=%0d",record_id,tag,O_HMVP_COUNT,post_count);
        if(t<rs) tick();
      end
      I_RETIRE_READY=1; tick(); I_RETIRE_READY=0; active_cu=0;
      if(!f_retire || O_RETIRE_VALID!==1'b0 || O_CU_IDLE!==1'b1 || O_DERIVATION_IDLE!==1'b1)
        $fatal(1,"DIRECTED retirement transfer CU=%0d",record_id);
      if(cycles-final_edge!=cw*ch/64+4+rs) $fatal(1,"DIRECTED retire handshake timing");
      selected+=inter_mode; rejected+=(trial && !inter_mode);
      w_index=(cw==8)?0:(cw==16)?1:2; h_index=(ch==8)?0:(ch==16)?1:2;
      size_mask |= (1<<(h_index*3+w_index));
      if(trial) trial_size_mask |= (1<<(h_index*3+w_index));
      if(tag) begin
        probe_mask |= (1<<(tag-1));
        $display("PASS probe=%0d CU=%0d CTU=(%0d,%0d) XY=(%0d,%0d) size=%0dx%0d idx=%0d mvd=(%0d,%0d) history=%0d->%0d",
          tag,record_id,col,row,gx,gy,cw,ch,idx,dx,dy,pre_count,post_count);
      end
      if(last) begin
        if(ctu_grid!=((row==8)?112:256)) $fatal(1,"DIRECTED CTU coverage count");
        if(O_JOB_READY!==1'b0 || O_CTU_END_READY!==1'b1) $fatal(1,"DIRECTED CTU end priority gate");
        old_bank=int'(O_LINE_WR_BANK); capture_base=capture_cycles;
        do tick(); while(!f_end); I_CTU_END_VALID=0; end_edge=cycles;
        while(!O_CTU_DONE_VALID) tick();
        expect_boundary=(row==8)?((col==14)?3:11):((col==14)?20:35);
        expect_capture=(row==8)?((col==14)?0:8):((col==14)?17:32);
        if(cycles-end_edge!=expect_boundary-1 || capture_cycles-capture_base!=expect_capture)
          $fatal(1,"DIRECTED boundary timing CTU=(%0d,%0d) got=%0d capture=%0d",col,row,cycles-end_edge,capture_cycles-capture_base);
        expect_wr_count=(row==8 || col==14)?0:(col+1)*16;
        expect_bank=(row<8 && col==14)?(1-old_bank):old_bank;
        if(expect_bank!=old_bank) swaps++;
        for(int t=0;t<=cs;t++) begin
          if(O_CTU_DONE_VALID!==1'b1 || O_CTU_COL!==4'(col) || O_CTU_ROW!==4'(row) ||
             O_CTU_ACTIVE!==1'b0 || O_JOB_READY!==1'b0 || O_CAPTURE_OWN!==1'b0 ||
             O_LINE_WR_BANK!==1'(expect_bank) || O_LINE_WR_COUNT!==PARA_LINE_ADDR_WD'(expect_wr_count) ||
             O_LINE_BANK_VALID!==((row!=0)||(col==14 && row<8)) || O_HMVP_COUNT!==PARA_HMVP_COUNT_WD'(post_count))
            $fatal(1,"DIRECTED CTU done state CTU=(%0d,%0d)",col,row);
          if(t<cs) tick();
        end
        I_CTU_DONE_READY=1; tick(); I_CTU_DONE_READY=0;
        if(!f_done || cycles-end_edge!=expect_boundary+cs) $fatal(1,"DIRECTED CTU done handshake");
        boundary_cycles+=cycles-end_edge-cs; ctu_grid=0;
        if(col==14) $display("PASS CTU row=%0d grid=%0d swaps=%0d bank=%0d",row,grid,swaps,O_LINE_WR_BANK);
      end
    end
    nread=$fscanf(fd,"%d",junk);
    if(nread==1) $fatal(1,"DIRECTED unexpected trailing record");
    $fclose(fd);
    // One complete picture followed by a single CU in a restarted picture.
    // The second picture intentionally stops before CTU_END.
    if(jobs!=2177 || fmes!=47 || trials!=47 || finals!=2177 || retires!=2177 ||
       selected!=39 || rejected!=8 || wins1!=12 || pics!=2 || starts!=136 || ends!=135 || dones!=135 ||
       grid!=32401 || size_mask!=9'h1ff || trial_size_mask!=9'h1ff || probe_mask!=22'h3fffff ||
       trial_stalls!=94 || retire_stalls!=540 || done_stalls!=270 || swaps!=8 || boundary_cycles!=4237 ||
       capture_cycles!=3832 || O_CU_IDLE!==1'b1 || O_HMVP_COUNT!==3'd1)
      $fatal(1,"DIRECTED final counters jobs=%0d fmes=%0d trials=%0d finals=%0d retires=%0d selected=%0d rejected=%0d wins1=%0d starts=%0d ends=%0d dones=%0d grid=%0d masks=%h/%h/%h stalls=%0d/%0d/%0d swaps=%0d boundary=%0d capture=%0d",jobs,fmes,trials,finals,retires,selected,rejected,wins1,starts,ends,dones,grid,size_mask,trial_size_mask,probe_mask,trial_stalls,retire_stalls,done_stalls,swaps,boundary_cycles,capture_cycles);
    $display("COUNTS jobs=%0d trials=%0d inter=%0d rejected=%0d retires=%0d logical_grid=%0d",jobs,trials,selected,rejected,retires,grid);
    $display("CTU starts=%0d completed=%0d swaps=%0d boundary_cycles=%0d capture_cycles=%0d",starts,dones,swaps,boundary_cycles,capture_cycles);
    $display("STALLS trial=%0d retire=%0d ctu_done=%0d sizes=%h trial_sizes=%h probes=%h cycles=%0d",trial_stalls,retire_stalls,done_stalls,size_mask,trial_size_mask,probe_mask,cycles);
    $display("AMVP_RTL14B_ALL_TESTS_PASS");
    $finish;
  end
endmodule
