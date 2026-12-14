`timescale 1ns/1ps
module TB_AMVP_SMOKE;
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

  // No full-frame oracle, hierarchical references, or nested task tree.
  int cycles=0;
  bit f_pic,f_start,f_job,f_fme,f_trial,f_final,f_retire;
  initial I_CLK=0;
  always #5 I_CLK=~I_CLK;
  task automatic tick;
    @(posedge I_CLK);
    f_pic=I_PIC_START_VALID && O_PIC_START_READY;
    f_start=I_CTU_START_VALID && O_CTU_START_READY;
    f_job=I_JOB_VALID && O_JOB_READY;
    f_fme=I_FME_VALID && O_FME_READY;
    f_trial=O_TRIAL_VALID && I_TRIAL_READY;
    f_final=I_FINAL_VALID && O_FINAL_READY;
    f_retire=O_RETIRE_VALID && I_RETIRE_READY;
    cycles++;
    #1;
    if (cycles>1000) $fatal(1,"SMOKE watchdog");
    if (I_RESETN && O_ERROR) $fatal(1,"SMOKE AMVP error %0d",O_ERROR_CODE);
  endtask
  initial begin
    I_RESETN=0; I_PIC_START_VALID=0; I_CTU_START_VALID=0;
    I_CTU_COL=0; I_CTU_ROW=0; I_CTU_END_VALID=0; I_CTU_DONE_READY=0;
    I_JOB_VALID=0; I_JOB_TRIAL_INTER=0; I_CU_ID=0;
    I_CU_X=0; I_CU_Y=0; I_CU_WIDTH=8; I_CU_HEIGHT=8;
    I_FME_VALID=0; I_FME_CU_ID=0; I_FME_MV_X=0; I_FME_MV_Y=0;
    I_TRIAL_READY=0; I_FINAL_VALID=0; I_FINAL_CU_ID=0; I_FINAL_IS_INTER=0;
    I_RETIRE_READY=0;
    repeat(3) tick(); I_RESETN=1; tick();
    I_PIC_START_VALID=1; do tick(); while(!f_pic); I_PIC_START_VALID=0;
    I_CTU_START_VALID=1; do tick(); while(!f_start); I_CTU_START_VALID=0;
    if (!O_CTU_ACTIVE || O_HMVP_COUNT!==3'd0) $fatal(1,"SMOKE CTU init");
    // Three adjacent 8x8 CUs: first inter, second inter, third intra-only.
    // CU0: both MVPs zero. CU1: A1 and HMVP both equal CU0's MV.
    for (int k=0;k<3;k++) begin
      I_CU_ID=16'(k+1); I_CU_X=12'(k*8); I_CU_Y=0;
      I_JOB_TRIAL_INTER=(k<2); I_JOB_VALID=1;
      do tick(); while(!f_job); I_JOB_VALID=0;
      if (k<2) begin
        I_FME_CU_ID=I_CU_ID; I_FME_MV_X=18'(84+4*k);
        I_FME_MV_Y=18'(-40-4*k); I_FME_VALID=1;
        do tick(); while(!f_fme); I_FME_VALID=0;
        while(!O_TRIAL_VALID) tick();
        if (O_TRIAL_CU_ID!==I_CU_ID || O_TRIAL_MVP_L0_FLAG!==1'b0 ||
            $signed(O_TRIAL_MVD_X)!==(k==0?21:1) ||
            $signed(O_TRIAL_MVD_Y)!==(k==0?-10:-1) ||
            O_TRIAL_MV_X!==I_FME_MV_X || O_TRIAL_MV_Y!==I_FME_MV_Y)
          $fatal(1,"SMOKE trial mismatch CU %0d",k);
        repeat(2) tick();
        I_TRIAL_READY=1; tick(); I_TRIAL_READY=0;
        if(!f_trial) $fatal(1,"SMOKE trial handshake");
      end
      I_FINAL_CU_ID=I_CU_ID; I_FINAL_IS_INTER=(k<2); I_FINAL_VALID=1;
      do tick(); while(!f_final); I_FINAL_VALID=0;
      while(!O_RETIRE_VALID) tick();
      if(O_RETIRE_CU_ID!==I_CU_ID || O_RETIRE_IS_INTER!==(k<2) ||
         O_HMVP_COUNT!==3'(k<2?k+1:2)) $fatal(1,"SMOKE retire mismatch");
      if(k==2 && {O_RETIRE_MV_X,O_RETIRE_MV_Y,O_RETIRE_MVD_X,O_RETIRE_MVD_Y,O_RETIRE_MVP_L0_FLAG}!=='0)
        $fatal(1,"SMOKE intra payload mismatch");
      I_RETIRE_READY=1; tick(); I_RETIRE_READY=0;
      if(!f_retire || !O_CU_IDLE) $fatal(1,"SMOKE retirement handshake");
    end
    // Intentionally no CTU_END: this smoke covers just three CUs, not full CTU.
    $display("AMVP_RTL14_SMOKE_PASS cycles=%0d",cycles);
    $finish;
  end
endmodule
