// Description: Minimal elaboration/runtime and top-level abort smoke; no vector arrays.
`timescale 1ns/1ps
module TB_CABAC_TOP_SMOKE_11;
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_slice_start_valid;
  logic i_cmd_valid;
  logic [15:0] i_slice_id;
  logic [2:0] i_cmd;
  logic [15:0] i_ctu_id;
  logic i_group_rsp_valid;
  logic o_group_rsp_ready;
  logic o_slice_start_ready;
  logic o_init_done;
  logic o_cmd_ready;
  logic o_cmd_done;
  logic o_slice_done_valid;
  logic o_slice_invalid;
  logic o_abort_all;
  logic o_error;
  logic [7:0] o_error_code;
  logic o_byte_valid;
  logic i_flush_done;
  logic [15:0] o_slice_invalid_id;
  logic o_slice_active;
  logic o_flush_pending;
  logic o_group_pending;

  CABAC_TOP dut (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_SLICE_START_VALID(i_slice_start_valid),
    .I_SLICE_IS_I(1'b1),
    .I_CABAC_INIT_SEL('0),
    .I_CMD_VALID(i_cmd_valid),
    .I_SLICE_DONE_READY(1'b1),
    .I_BYTE_READY(1'b1),
    .I_SLICE_ID(i_slice_id),
    .I_CMD(i_cmd),
    .I_CMD_DATA('0),
    .I_SLICE_QP(8'sd32),
    .I_CTU_ID(i_ctu_id),
    .I_CU_ID('0),
    .O_GROUP_REQ_VALID(),
    .I_GROUP_REQ_READY(1'b1),
    .O_GROUP_COMPONENT(),
    .O_GROUP_INDEX(),
    .O_GROUP_X(),
    .O_GROUP_Y(),
    .O_GROUP_PRESCAN(),
    .I_GROUP_RSP_VALID(i_group_rsp_valid),
    .O_GROUP_RSP_READY(o_group_rsp_ready),
    .I_GROUP_RSP_ERROR('0),
    .I_GROUP_RSP_COMPONENT('0),
    .I_GROUP_RSP_INDEX('0),
    .I_GROUP_LEVELS('0),
    .I_GROUP_META_VALID('0),
    .I_GROUP_SIG_INC('0),
    .I_GROUP_LEVEL_INC('0),
    .I_GROUP_SUM_ABS('0),
    .O_SLICE_START_READY(o_slice_start_ready),
    .O_INIT_DONE(o_init_done),
    .O_CMD_READY(o_cmd_ready),
    .O_CMD_DONE(o_cmd_done),
    .O_SLICE_DONE_VALID(o_slice_done_valid),
    .O_SLICE_DONE_ID(),
    .O_SLICE_INVALID(o_slice_invalid),
    .O_ABORT_ALL(o_abort_all),
    .O_BUSY(),
    .O_ERROR(o_error),
    .O_ERROR_CODE(o_error_code),
    .O_BYTE_VALID(o_byte_valid),
    .O_BYTE_DATA(),
    .O_BYTE_LAST(),
    .O_GROUP_CTU_ID(),
    .O_GROUP_CU_ID(),
    .O_TRACE_DESC_ACCEPT(),
    .O_TRACE_DESC_RETIRE(),
    .O_TRACE_DESC(),
    .O_TRACE_OWNER(),
    .O_NEXT_ORDINAL(),
    .O_TRACE_BIN_ACCEPT(),
    .O_TRACE_BIN_VALUE(),
    .O_TRACE_BIN_MODE(),
    .O_TRACE_BIN_CTX(),
    .I_FLUSH_DONE(i_flush_done),
    .I_GROUP_RSP_SLICE_ID('0),
    .I_GROUP_RSP_CTU_ID('0),
    .I_GROUP_RSP_CU_ID('0),
    .I_GROUP_RSP_PRESCAN('0),
    .O_GROUP_SLICE_ID(),
    .O_BYTE_SLICE_ID(),
    .O_SLICE_INVALID_ID(o_slice_invalid_id),
    .O_SLICE_ACTIVE(o_slice_active),
    .O_FLUSH_PENDING(o_flush_pending),
    .O_GROUP_PENDING(o_group_pending)
  );

  initial i_clk=0;
  always #5 i_clk=~i_clk;
  task tick;
    @(posedge i_clk);
    #1;
  endtask

  task start_slice;
    while (!o_slice_start_ready) tick();
    i_slice_start_valid=1; tick(); i_slice_start_valid=0;
    while (!o_init_done) begin
      if (o_error) $fatal(1,"Unexpected initialization error.");
      tick();
    end
    if (!o_slice_active || o_slice_invalid || o_flush_pending) $fatal(1,"Start status mismatch.");
  endtask

  task recover;
    if (!o_slice_invalid || o_slice_invalid_id!==i_slice_id || o_slice_done_valid)
      $fatal(1,"Missing invalidation.");
    i_abort=1; tick(); i_abort=0; tick();
    if (o_error || o_slice_active || !o_flush_pending || o_slice_start_ready || !o_slice_invalid)
      $fatal(1,"Flush pending not retained.");
    repeat (4) begin
      tick();
      if (o_slice_start_ready || o_group_rsp_ready || o_byte_valid) $fatal(1,"Flush escaped.");
    end
    i_flush_done=1; tick(); i_flush_done=0; tick();
    if (!o_slice_start_ready || !o_slice_invalid || o_flush_pending) $fatal(1,"Flush did not release.");
  endtask

  initial begin
    $display("CABAC_RTL11_SMOKE_START");
    i_resetn=0; i_abort=0; i_slice_start_valid=0; i_slice_id=16'd41;
    i_cmd_valid=0; i_cmd=0; i_ctu_id=0; i_flush_done=0; i_group_rsp_valid=0;
    tick(); tick(); i_resetn=1; tick();
    if (!o_slice_start_ready || o_error || o_slice_invalid) $fatal(1,"Reset status mismatch.");
    start_slice();
    while (!o_cmd_ready) tick();
    i_ctu_id=1; i_cmd=0; i_cmd_valid=1; tick(); i_cmd_valid=0;
    while (!o_error) begin
      if (o_cmd_done) $fatal(1,"Illegal CTU completed.");
      tick();
    end
    if (o_error_code!==8'h01) $fatal(1,"Child error mapping mismatch.");
    tick(); recover();
    i_slice_id=42; start_slice();
    i_group_rsp_valid=1; tick(); i_group_rsp_valid=0;
    if (!o_error || o_error_code!==8'hA1) $fatal(1,"Unsolicited response not rejected.");
    recover();
    i_slice_id=43; start_slice();
    i_abort=1; tick(); i_abort=0; tick(); recover();
    $display("CABAC_RTL11_SMOKE_PASS starts=3 faults=2 aborts=1");
    $finish;
  end
  initial begin
    #1000000;
    $fatal(1,"Smoke watchdog timeout.");
  end
endmodule: TB_CABAC_TOP_SMOKE_11
