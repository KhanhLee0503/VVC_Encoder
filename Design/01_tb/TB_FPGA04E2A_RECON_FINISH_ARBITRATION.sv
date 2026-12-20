`timescale 1ns/1ps
// Real RECON_TOP, real RAM and commit logic. No force, no mocked DUT internals.
// Three complete 128x128 CTUs at fixed FHD geometry; not a codec/decoder test.
module TB_FPGA04E2A_RECON_FINISH_ARBITRATION;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn=0, pic_start=0, ctu_valid=0, finish_valid=0;
  logic cu_request=0, feedback_mode=0, cu_valid;
  logic commit_req=0, cu_release=0, desc_valid=0, res_valid=0;
  logic res_start=0, res_last=0, pred_valid;
  logic pf_ready=0, pf_rd=0, pf_release=0, pf_bank=0;
  logic [8:0] ctu_id=0;
  logic [12:0] ctu_x=0;
  logic [7:0] cu_id=0;
  logic [6:0] cu_x=0, cu_y=0;
  logic [15:0] tu_id=0, pred_sample=100;
  logic [1:0] comp=0, size_code=0, pf_comp=0;
  logic [11:0] pf_addr=0;
  logic ctu_ready, ctu_init, finish_ready, cu_ready, commit_done;
  logic desc_ready, res_ready, pred_req, tu_done, error;
  logic [15:0] done_id;
  logic pf_valid, pf_bank_out, pf_rd_valid, pf_rd_bank, pf_release_ready;
  logic [8:0] pf_ctu;
  logic [7:0] pf_frame, pf_w, pf_h;
  logic [12:0] pf_x, pf_y;
  logic [63:0] pf_data;
  logic [1:0] bank0, bank1;
  // Reproduce upstream ready-qualified CU admission as well as direct VALID.
  assign cu_valid = cu_request && (!feedback_mode || cu_ready);
  // Model a synchronous prediction-buffer read response, not encoder output.
  always_ff @(posedge clk) begin
    if (!resetn) pred_valid <= 1'b0;
    else pred_valid <= pred_req;
  end
  RECON_TOP dut (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_CLEAR_ERROR('0),
    .I_PICTURE_START(pic_start),
    .I_CTU_START_VALID(ctu_valid),
    .I_CTU_ID(ctu_id),
    .I_FRAME_ID(8'd7),
    .O_CTU_START_READY(ctu_ready),
    .I_CTU_X_ORIGIN(ctu_x),
    .I_CTU_Y_ORIGIN('0),
    .I_PICTURE_WIDTH(13'd1920),
    .I_PICTURE_HEIGHT(13'd1080),
    .I_CTU_VALID_WIDTH(8'd128),
    .I_CTU_VALID_HEIGHT(8'd128),
    .O_CTU_INIT_DONE(ctu_init),
    .I_CTU_FINISH_VALID(finish_valid),
    .O_CTU_FINISH_READY(finish_ready),
    .I_CU_VALID(cu_valid),
    .O_CU_READY(cu_ready),
    .I_CU_X(cu_x),
    .I_CU_Y(cu_y),
    .I_CU_WIDTH(8'd32),
    .I_CU_HEIGHT(8'd32),
    .I_CU_REF_COMMIT_REQ(commit_req),
    .O_CU_REF_COMMIT_DONE(commit_done),
    .I_CU_RELEASE(cu_release),
    .I_REF_MAP_QUERY_COMPONENT_ID('0),
    .I_REF_TOP_MAP_QUERY_VALID('0),
    .I_REF_TOP_MAP_X_UNIT('0),
    .I_REF_TOP_MAP_Y_UNIT('0),
    .O_REF_TOP_MAP_AVAILABLE(),
    .I_REF_LEFT_MAP_QUERY_VALID('0),
    .I_REF_LEFT_MAP_X_UNIT('0),
    .I_REF_LEFT_MAP_Y_UNIT('0),
    .O_REF_LEFT_MAP_AVAILABLE(),
    .I_REF_TL_MAP_QUERY_VALID('0),
    .I_REF_TL_MAP_X_UNIT('0),
    .I_REF_TL_MAP_Y_UNIT('0),
    .O_REF_TL_MAP_AVAILABLE(),
    .O_REF_ABOVE_ROW_VALID(),
    .O_REF_LEFT_BOUNDARY_VALID(),
    .O_REF_ABOVE_LEFT_VALID(),
    .I_REF_H_EDGE_RD_EN('0),
    .I_REF_H_EDGE_RD_COMPONENT_ID('0),
    .I_REF_H_EDGE_RD_ADDR('0),
    .O_REF_H_EDGE_RD_VALID(),
    .O_REF_H_EDGE_RD_DATA(),
    .I_REF_V_EDGE_RD_EN('0),
    .I_REF_V_EDGE_RD_COMPONENT_ID('0),
    .I_REF_V_EDGE_RD_ADDR('0),
    .O_REF_V_EDGE_RD_VALID(),
    .O_REF_V_EDGE_RD_DATA(),
    .I_REF_ABOVE_RD_EN('0),
    .I_REF_ABOVE_RD_COMPONENT_ID('0),
    .I_REF_ABOVE_RD_ADDR('0),
    .O_REF_ABOVE_RD_VALID(),
    .O_REF_ABOVE_RD_DATA(),
    .I_REF_LEFT_BOUND_RD_EN('0),
    .I_REF_LEFT_BOUND_RD_COMPONENT_ID('0),
    .I_REF_LEFT_BOUND_RD_ADDR('0),
    .O_REF_LEFT_BOUND_RD_VALID(),
    .O_REF_LEFT_BOUND_RD_DATA(),
    .I_REF_CORNER_QUERY_COMPONENT_ID('0),
    .O_REF_CORNER_QUERY_VALID(),
    .O_REF_CORNER_QUERY_SAMPLE(),
    .O_PREFETCH_DESC_VALID(pf_valid),
    .I_PREFETCH_DESC_READY(pf_ready),
    .O_PREFETCH_BANK_ID(pf_bank_out),
    .O_PREFETCH_CTU_ID(pf_ctu),
    .O_PREFETCH_FRAME_ID(pf_frame),
    .O_PREFETCH_CTU_X_ORIGIN(pf_x),
    .O_PREFETCH_CTU_Y_ORIGIN(pf_y),
    .O_PREFETCH_VALID_WIDTH(pf_w),
    .O_PREFETCH_VALID_HEIGHT(pf_h),
    .I_PREFETCH_RAM_RD_EN(pf_rd),
    .I_PREFETCH_RAM_RD_COMPONENT_ID(pf_comp),
    .I_PREFETCH_RAM_RD_ADDR(pf_addr),
    .O_PREFETCH_RAM_RD_VALID(pf_rd_valid),
    .O_PREFETCH_RAM_RD_DATA(pf_data),
    .O_PREFETCH_RAM_RD_BANK_ID(pf_rd_bank),
    .I_PREFETCH_RELEASE_VALID(pf_release),
    .O_PREFETCH_RELEASE_READY(pf_release_ready),
    .I_PREFETCH_RELEASE_BANK_ID(pf_bank),
    .I_PREFETCH_RELEASE_CTU_ID(ctu_id),
    .I_PREFETCH_RELEASE_FRAME_ID(8'd7),
    .O_RECON_WRITE_BANK_ID(),
    .O_RECON_BANK0_STATE(bank0),
    .O_RECON_BANK1_STATE(bank1),
    .I_DESC_VALID(desc_valid),
    .O_DESC_READY(desc_ready),
    .I_DESC_TU_ID(tu_id),
    .I_DESC_CTU_ID(ctu_id),
    .I_DESC_CU_ID(cu_id),
    .I_DESC_COMPONENT_ID(comp),
    .I_DESC_CU_X(cu_x),
    .I_DESC_CU_Y(cu_y),
    .I_DESC_TU_X('0),
    .I_DESC_TU_Y('0),
    .I_DESC_WIDTH_SIZE(size_code),
    .I_DESC_HEIGHT_SIZE(size_code),
    .I_RES_VALID(res_valid),
    .O_RES_READY(res_ready),
    .I_RES_DATA({4{16'd1}}),
    .I_RES_TU_ID(tu_id),
    .I_RES_COMPONENT(comp),
    .I_RES_TU_START(res_start),
    .I_RES_TU_LAST(res_last),
    .O_PRED_RD_REQ(pred_req),
    .O_PRED_RD_COMPONENT_ID(),
    .O_PRED_RD_X_BASE(),
    .O_PRED_RD_Y(),
    .I_PRED_RD_DATA_VALID(pred_valid),
    .I_PRED_RD_DATA({4{pred_sample}}),
    .I_PRED_RD_LANE_VALID(4'hf),
    .O_TU_DONE(tu_done),
    .O_DONE_TU_ID(done_id),
    .O_BUSY(),
    .O_ERROR(error)
  );

  localparam int START=0, CU=1, DESC=2, RES=3, COMMIT=4,
                 FINISH=5, PF_DESC=6, PF_RELEASE=7;
  logic [7:0] sampled;
  int cycles=0, starts=0, cus=0, finishes=0, descs=0, residuals=0;
  int commits=0, writes=0, publishes=0, releases=0, stalls=0, collisions=0;
  int ctu_writes=0;
  bit [4095:0] seen_y;
  bit [1023:0] seen_cb, seen_cr;

  task automatic step;
    int addr;
    @(posedge clk);
    sampled = {pf_release && pf_release_ready, pf_ready && pf_valid,
               finish_valid && finish_ready, commit_req && commit_done,
               res_valid && res_ready, desc_valid && desc_ready,
               cu_valid && cu_ready, ctu_valid && ctu_ready};
    if (resetn) begin
      cycles++;
      if (cycles>200000) $fatal(1,"Watchdog");
      if ($isunknown(sampled)) $fatal(1,"Unknown handshake");
      if (sampled[CU] && sampled[FINISH]) $fatal(1,"Concurrent CU/finish");
      if (dut.u_reference_store.u_commit.w_cu_fire !== sampled[CU])
        $fatal(1,"CU admission differs across boundary");
      if (dut.u_reference_store.w_ctu_finish !== sampled[FINISH])
        $fatal(1,"CTU finish differs across boundary");
      if (finish_valid && !finish_ready) stalls++;
      if (cu_request && finish_valid) begin
        if (cu_ready !== 1'b0) $fatal(1,"Finish priority violated");
        collisions++;
      end
      starts += int'(sampled[START]);
      cus += int'(sampled[CU]);
      descs += int'(sampled[DESC]);
      residuals += int'(sampled[RES]);
      commits += int'(sampled[COMMIT]);
      finishes += int'(sampled[FINISH]);
      publishes += int'(sampled[PF_DESC]);
      releases += int'(sampled[PF_RELEASE]);
      if (dut.u_reference_store.w_local_wr_en) begin
        addr=int'(dut.u_reference_store.w_local_wr_addr);
        if (dut.u_reference_store.w_local_wr_data !== {4{16'(pred_sample+16'd1)}})
          $fatal(1,"Wrong reconstructed sample CTU=%0d addr=%0d",ctu_id,addr);
        case (dut.u_reference_store.w_local_wr_comp)
          0: begin
            if (addr>=4096 || seen_y[addr]) $fatal(1,"Duplicate/illegal Y address");
            seen_y[addr]=1;
          end
          1: begin
            if (addr>=1024 || seen_cb[addr]) $fatal(1,"Duplicate/illegal Cb address");
            seen_cb[addr]=1;
          end
          2: begin
            if (addr>=1024 || seen_cr[addr]) $fatal(1,"Duplicate/illegal Cr address");
            seen_cr[addr]=1;
          end
          default: $fatal(1,"Invalid component");
        endcase
        writes++; ctu_writes++;
      end
      if (sampled[FINISH] && (ctu_writes!=6144 || !(&seen_y) ||
                             !(&seen_cb) || !(&seen_cr)))
        $fatal(1,"Early finish: CTU not completely written");
    end
    #1;
    if (resetn && error !== 1'b0) $fatal(1,"DUT error CTU=%0d CU=%0d TU=%0d",ctu_id,cu_id,tu_id);
  endtask

  task automatic transfer(input int channel);
    for (int i=0;i<256;i++) begin
      step();
      if (sampled[channel]===1'b1) return;
    end
    $fatal(1,"Handshake timeout channel=%0d CTU=%0d CU=%0d TU=%0d",channel,ctu_id,cu_id,tu_id);
  endtask

  task automatic begin_ctu(input int id);
    ctu_id=9'(id); ctu_x=13'(128*id); pred_sample=16'(100+id);
    seen_y='0; seen_cb='0; seen_cr='0; ctu_writes=0;
    ctu_valid=1; transfer(START); ctu_valid=0;
    for (int i=0;i<32 && !ctu_init;i++) step();
    if (ctu_init !== 1'b1) $fatal(1,"CTU init timeout");
  endtask

  task automatic run_cu(input int id, input bit early_finish);
    cu_id=8'(id); cu_x=7'((id%4)*32); cu_y=7'((id/4)*32);
    cu_request=1; transfer(CU); cu_request=0;
    for (int c=0;c<3;c++) begin
      comp=2'(c); size_code=c==0 ? 2'd3 : 2'd2;
      tu_id=16'(int'(ctu_id)*48+id*3+c);
      desc_valid=1; transfer(DESC); desc_valid=0;
      // Only assert early finish after final descriptor is admitted:
      // a pending finish must never block a descriptor still needed.
      if (early_finish && c==2) begin
        finish_valid=1;
        repeat (3) begin
          step();
          if (sampled[FINISH] || finish_ready) $fatal(1,"Finish while engine busy");
        end
      end
      for (int b=0;b<(c==0?256:64);b++) begin
        res_start=(b==0); res_last=(b==(c==0?255:63));
        res_valid=1; transfer(RES); res_valid=0;
      end
      res_start=0; res_last=0;
      for (int i=0;i<32 && !tu_done;i++) step();
      if (tu_done!==1'b1 || done_id!==tu_id) $fatal(1,"TU retirement mismatch");
    end
    commit_req=1; transfer(COMMIT); commit_req=0;
    cu_release=1; step(); cu_release=0;
  endtask

  task automatic publish_and_release;
    // Backpressure on the real prefetch descriptor; metadata must hold.
    for (int i=0;i<3;i++) begin
      step();
      if (pf_valid!==1'b1 || pf_ctu!==ctu_id || pf_frame!==8'd7 ||
          pf_x!==ctu_x || pf_y!==13'd0 || pf_w!==8'd128 || pf_h!==8'd128)
        $fatal(1,"Prefetch descriptor mismatch");
    end
    pf_bank=pf_bank_out; pf_ready=1; transfer(PF_DESC); pf_ready=0;
    for (int c=0;c<3;c++) begin
      pf_comp=2'(c);
      for (int edge_word=0;edge_word<2;edge_word++) begin
        pf_addr=edge_word==0 ? 12'd0 : (c==0 ? 12'd4095 : 12'd1023);
        pf_rd=1; step(); pf_rd=0;
        if (pf_rd_valid!==1'b1 || pf_rd_bank!==pf_bank ||
            pf_data!=={4{16'(pred_sample+16'd1)}}) $fatal(1,"Prefetch readback mismatch");
        step();
      end
    end
    pf_release=1; transfer(PF_RELEASE); pf_release=0;
    if (bank0!==2'd0 || bank1!==2'd0) $fatal(1,"Bank leak");
  endtask

  initial begin
    repeat (4) step();
    resetn=1; pic_start=1; step(); pic_start=0;
    for (int id=0;id<3;id++) begin
      feedback_mode=(id==2);
      begin_ctu(id);
      for (int n=0;n<16;n++) run_cu(n,(id==1 && n==15));
      // Deliberate out-of-contract competing CU offer in two isolated trials.
      // A finished CTU has no valid remaining CU; this probe is withdrawn
      // after the finish edge, not counted as a real CU or a normal source.
      cu_request=(id!=0);
      finish_valid=1; transfer(FINISH); finish_valid=0; cu_request=0;
      if (ctu_init!==1'b0) $fatal(1,"CTU not retired");
      publish_and_release();
      $display("FPGA04E2A_CTU_PASS ctu=%0d feedback=%0d writes=%0d",id,feedback_mode,ctu_writes);
    end
    if (starts!=3 || cus!=48 || descs!=144 || residuals!=18432 ||
        commits!=48 || finishes!=3 || writes!=18432 || publishes!=3 ||
        releases!=3 || stalls<3 || collisions!=2) $fatal(1,"Coverage/count mismatch");
    // Isolated reset recovery: start work, then reset only the local DUT.
    begin_ctu(3);
    cu_request=1; transfer(CU); cu_request=0;
    finish_valid=1; step();
    if (sampled[FINISH]) $fatal(1,"Finish before CU release");
    resetn=0; finish_valid=0; repeat (4) step();
    resetn=1; pic_start=1; step(); pic_start=0;
    if (bank0!==0 || bank1!==0 || ctu_init!==0) $fatal(1,"Reset recovery");
    begin_ctu(0);
    if (ctu_init!==1'b1 || cu_ready!==1'b1) $fatal(1,"Post-reset admission");
    $display("FPGA04E2A_RECON_FINISH_PASS complete_ctus=3 cus=48 tus=144 writes=18432 collisions=2 reset_recovery=1");
    $finish;
  end
endmodule: TB_FPGA04E2A_RECON_FINISH_ARBITRATION
