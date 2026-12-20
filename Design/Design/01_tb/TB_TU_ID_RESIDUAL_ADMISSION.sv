`timescale 1ns/1ps
// Actual production residual/reconstruction admission gate.
// Independent boundary trials: reset only this isolated test DUT; no AXI.
// No pixel processing or complete CU retirement claimed by this test.
module TB_TU_ID_RESIDUAL_ADMISSION;
  logic clk=0;
  always #5 clk=~clk;
  logic resetn=0, cu_valid=0, cu_ready, pic_start=0, ctu_valid=0;
  logic ctu_ready,ctu_init,error,reset_required;
  logic [15:0] base=0;
  VVC_RESIDUAL_RECON_TOP dut (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_ABORT('0),
    .I_CU_VALID(cu_valid),
    .I_CU_CTU_ID('0),
    .I_CU_CU_ID('0),
    .I_CU_TU_BASE(base),
    .I_CU_BUFFER_ID('0),
    .I_CU_X('0),
    .I_CU_Y('0),
    .I_CU_WIDTH(6'd8),
    .I_CU_HEIGHT(6'd8),
    .I_CU_VALID_WIDTH(8'd8),
    .I_CU_VALID_HEIGHT(8'd8),
    .I_QP_Y(7'd34),
    .I_QP_CB(7'd35),
    .I_QP_CR(7'd36),
    .I_IS_IRAP(1'b1),
    .I_FINAL_IS_INTER('0),
    .I_MTS_CANDIDATE_IDX('0),
    .I_MTS_PRECHECK_OK('0),
    .I_RELEASE_CU('0),
    .I_CU_REF_COMMIT_REQ('0),
    .I_ORIG_RD_DATA_VALID('0),
    .I_ORIG_RD_DATA('0),
    .I_PRED_VALID('0),
    .I_PRED_DATA('0),
    .I_PRED_LANE_VALID('0),
    .I_PRED_X_BASE('0),
    .I_PRED_Y('0),
    .I_PRED_ROW_LAST('0),
    .I_PRED_TU_START('0),
    .I_PRED_TU_LAST('0),
    .I_PRED_COMPONENT_ID('0),
    .I_PRED_TU_ID('0),
    .I_PRED_CTU_ID('0),
    .I_PRED_CU_ID('0),
    .I_DECISION_READY('0),
    .I_STORE_DATA_READY('0),
    .I_PICTURE_START(pic_start),
    .I_CTU_START_VALID(ctu_valid),
    .I_CTU_ID('0),
    .I_FRAME_ID('0),
    .I_CTU_X_ORIGIN('0),
    .I_CTU_Y_ORIGIN('0),
    .I_PICTURE_WIDTH(13'd1920),
    .I_PICTURE_HEIGHT(13'd1080),
    .I_CTU_VALID_WIDTH(8'd128),
    .I_CTU_VALID_HEIGHT(8'd128),
    .I_CTU_FINISH_VALID('0),
    .I_REF_MAP_QUERY_COMPONENT_ID('0),
    .I_REF_TOP_MAP_QUERY_VALID('0),
    .I_REF_TOP_MAP_X_UNIT('0),
    .I_REF_TOP_MAP_Y_UNIT('0),
    .I_REF_LEFT_MAP_QUERY_VALID('0),
    .I_REF_LEFT_MAP_X_UNIT('0),
    .I_REF_LEFT_MAP_Y_UNIT('0),
    .I_REF_TL_MAP_QUERY_VALID('0),
    .I_REF_TL_MAP_X_UNIT('0),
    .I_REF_TL_MAP_Y_UNIT('0),
    .I_REF_H_EDGE_RD_EN('0),
    .I_REF_H_EDGE_RD_COMPONENT_ID('0),
    .I_REF_H_EDGE_RD_ADDR('0),
    .I_REF_V_EDGE_RD_EN('0),
    .I_REF_V_EDGE_RD_COMPONENT_ID('0),
    .I_REF_V_EDGE_RD_ADDR('0),
    .I_REF_ABOVE_RD_EN('0),
    .I_REF_ABOVE_RD_COMPONENT_ID('0),
    .I_REF_ABOVE_RD_ADDR('0),
    .I_REF_LEFT_BOUND_RD_EN('0),
    .I_REF_LEFT_BOUND_RD_COMPONENT_ID('0),
    .I_REF_LEFT_BOUND_RD_ADDR('0),
    .I_REF_CORNER_QUERY_COMPONENT_ID('0),
    .I_PREFETCH_DESC_READY('0),
    .I_PREFETCH_RAM_RD_EN('0),
    .I_PREFETCH_RAM_RD_COMPONENT_ID('0),
    .I_PREFETCH_RAM_RD_ADDR('0),
    .I_PREFETCH_RELEASE_VALID('0),
    .I_PREFETCH_RELEASE_BANK_ID('0),
    .I_PREFETCH_RELEASE_CTU_ID('0),
    .I_PREFETCH_RELEASE_FRAME_ID('0),
    .I_PRED_RD_DATA_VALID('0),
    .I_PRED_RD_DATA('0),
    .I_PRED_RD_LANE_VALID('0),
    .O_CU_READY(cu_ready),
    .O_CTU_START_READY(ctu_ready),
    .O_CTU_INIT_DONE(ctu_init),
    .O_ERROR(error),
    .O_RESET_REQUIRED(reset_required)
  );
  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic test_base(input logic [15:0] b, input bit legal);
    resetn=0; cu_valid=0; pic_start=0; ctu_valid=0; base=b;
    repeat(4) tick(); resetn=1; tick();
    pic_start=1; tick(); pic_start=0;
    ctu_valid=1;
    @(posedge clk);
    if(ctu_ready!==1'b1 || error!==1'b0) $fatal(1,"CTU start");
    #1; ctu_valid=0;
    while(ctu_init!==1'b1) begin
      tick(); if(error!==1'b0) $fatal(1,"CTU init");
    end
    cu_valid=1;
    @(posedge clk);
    if(cu_ready!==1'b1 || error!==1'b0 || dut.w_geometry_ok!==legal ||
       dut.w_cu_fire!==legal) $fatal(1,"CU admission pre-edge base=%h",b);
    #1; cu_valid=0;
    if(legal) begin
      if(error!==1'b0 || dut.r_active!==1'b1 || dut.r_base!==b)
        $fatal(1,"legal base rejected=%h",b);
    end else begin
      if(error!==1'b1 || reset_required!==1'b1 || dut.r_active!==1'b0)
        $fatal(1,"illegal base not rejected=%h",b);
    end
    $display("TU_RESIDUAL_ADMISSION_CASE base=%h accepted=%0d",b,legal);
  endtask
  initial begin
    test_base(16'hfff9,1);
    test_base(16'hfffc,1);
    test_base(16'h0000,1);
    test_base(16'h0003,1);
    test_base(16'hfffe,0);
    test_base(16'hffff,0);
    $display("TU_ID_RESIDUAL_ADMISSION_PASS legal=4 rejected=2");
    $finish;
  end
  initial begin #100000; $fatal(1,"residual admission watchdog"); end
endmodule
