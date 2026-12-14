//-----------------------------------------------------------
// Description: This testbench checks B03 transactions, spatial boundary
// capture across a full 1080p picture, faults, and abort recovery.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_CONTEXT_DERIVATION_ENGINE;
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_bin_valid;
  logic o_bin_ready;
  logic i_bin_value;
  logic [1:0] i_bin_mode;
  logic [32:0] i_bin_index;
  logic [6:0] i_family;
  logic [3:0] i_node_x;
  logic [3:0] i_node_y;
  logic [2:0] i_log2_w;
  logic [2:0] i_log2_h;
  logic [2:0] i_qt_depth;
  logic [1:0] i_mt_depth;
  logic [5:0] i_split_mask;
  logic i_mask_valid;
  logic i_vertical;
  logic i_prev_cbf;
  logic i_isp;
  logic i_mvd_gt1;
  logic [1:0] i_cbf_mask;
  logic i_residual_valid;
  logic [15:0] i_residual_inc;
  logic o_bin_done;
  logic o_core_valid;
  logic i_core_ready;
  logic o_core_value;
  logic [1:0] o_core_mode;
  logic [8:0] o_core_ctx_idx;
  logic i_core_done;
  logic i_core_error;
  logic i_event_valid;
  logic o_event_ready;
  logic [1:0] i_event;
  logic [3:0] i_event_ctu_x;
  logic [3:0] i_event_ctu_y;
  logic [3:0] i_event_cu_x;
  logic [3:0] i_event_cu_y;
  logic [2:0] i_event_log2_w;
  logic [2:0] i_event_log2_h;
  logic [2:0] i_event_qt_depth;
  logic [4:0] i_event_flags;
  logic o_event_done;
  logic o_busy;
  logic o_error;
  logic [2:0] o_error_code;
  integer events, bin_count, ctus, cus, expected, height_log;
  integer y_step, neighbor_count;
  logic [8:0] held_idx;
  logic [2:0] held_payload;

  CABAC_CONTEXT_DERIVATION_ENGINE u_dut (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_BIN_VALID(i_bin_valid),
    .O_BIN_READY(o_bin_ready),
    .I_BIN_VALUE(i_bin_value),
    .I_BIN_MODE(i_bin_mode),
    .I_BIN_INDEX(i_bin_index),
    .I_FAMILY(i_family),
    .I_NODE_X(i_node_x),
    .I_NODE_Y(i_node_y),
    .I_LOG2_W(i_log2_w),
    .I_LOG2_H(i_log2_h),
    .I_QT_DEPTH(i_qt_depth),
    .I_MT_DEPTH(i_mt_depth),
    .I_SPLIT_MASK(i_split_mask),
    .I_MASK_VALID(i_mask_valid),
    .I_VERTICAL(i_vertical),
    .I_PREV_CBF(i_prev_cbf),
    .I_ISP(i_isp),
    .I_MVD_GT1(i_mvd_gt1),
    .I_CBF_MASK(i_cbf_mask),
    .I_RESIDUAL_VALID(i_residual_valid),
    .I_RESIDUAL_INC(i_residual_inc),
    .O_BIN_DONE(o_bin_done),
    .O_CORE_VALID(o_core_valid),
    .I_CORE_READY(i_core_ready),
    .O_CORE_VALUE(o_core_value),
    .O_CORE_MODE(o_core_mode),
    .O_CORE_CTX_IDX(o_core_ctx_idx),
    .I_CORE_DONE(i_core_done),
    .I_CORE_ERROR(i_core_error),
    .I_EVENT_VALID(i_event_valid),
    .O_EVENT_READY(o_event_ready),
    .I_EVENT(i_event),
    .I_EVENT_CTU_X(i_event_ctu_x),
    .I_EVENT_CTU_Y(i_event_ctu_y),
    .I_EVENT_CU_X(i_event_cu_x),
    .I_EVENT_CU_Y(i_event_cu_y),
    .I_EVENT_LOG2_W(i_event_log2_w),
    .I_EVENT_LOG2_H(i_event_log2_h),
    .I_EVENT_QT_DEPTH(i_event_qt_depth),
    .I_EVENT_FLAGS(i_event_flags),
    .O_EVENT_DONE(o_event_done),
    .O_BUSY(o_busy),
    .O_ERROR(o_error),
    .O_ERROR_CODE(o_error_code)
  );

  always #5 i_clk = ~i_clk;

  task automatic tick;
    @(posedge i_clk);
    #1;
  endtask

  task automatic reset_abort;
    i_bin_valid = 1'b0;
    i_event_valid = 1'b0;
    i_core_ready = 1'b0;
    i_core_done = 1'b0;
    i_core_error = 1'b0;
    i_abort = 1'b1;
    tick();
    i_abort = 1'b0;
    tick();
    if (o_error || !o_bin_ready || !o_event_ready || o_core_valid || o_bin_done)
      $fatal(1, "Abort did not restore idle.");
  endtask

  task automatic event_request(input logic [1:0] cmd);
    while (!o_event_ready)
      tick();
    i_event = cmd;
    i_event_valid = 1'b1;
    @(posedge i_clk);
    if (!o_event_ready)
      $fatal(1, "Event not accepted.");
    #1;
    i_event_valid = 1'b0;
  endtask

  task automatic send_event(input logic [1:0] cmd);
    event_request(cmd);
    while (!o_event_done) begin
      if (o_error)
        $fatal(1, "Unexpected map error cmd=%0d ctu=%0d,%0d cu=%0d,%0d.", cmd,
                i_event_ctu_x, i_event_ctu_y, i_event_cu_x, i_event_cu_y);
      tick();
    end
    if (o_bin_ready)
      $fatal(1, "Bin accepted before event retirement.");
    tick();
    events++;
  endtask

  task automatic expect_event_error(input logic [1:0] cmd);
    event_request(cmd);
    while (!o_error) begin
      if (o_event_done)
        $fatal(1, "Illegal event completed.");
      tick();
    end
    if (o_error_code !== 3'd3 || o_core_valid || o_bin_done)
      $fatal(1, "Wrong spatial error status.");
    reset_abort();
  endtask

  task automatic bin_request;
    while (!o_bin_ready)
      tick();
    i_bin_valid = 1'b1;
    @(posedge i_clk);
    if (!o_bin_ready)
      $fatal(1, "Bin not accepted.");
    #1;
    i_bin_valid = 1'b0;
  endtask

  task automatic send_bin(input logic [8:0] context_idx);
    logic [6:0] saved_family;
    logic [15:0] saved_inc;
    saved_family = i_family;
    saved_inc = i_residual_inc;
    i_core_ready = 1'b0;
    i_bin_value = 1'(bin_count);
    bin_request();
    if (!o_core_valid || o_error || o_core_ctx_idx !== context_idx ||
        o_core_value !== i_bin_value || o_core_mode !== i_bin_mode)
      $fatal(1, "Context output mismatch family=%0d node=%0d,%0d got=%0d expected=%0d.",
              i_family, i_node_x, i_node_y, o_core_ctx_idx, context_idx);
    held_idx = o_core_ctx_idx;
    held_payload = {o_core_mode,o_core_value};
    // Change live inputs after capture; the held request must not change.
    i_bin_value = ~i_bin_value;
    i_family = 7'd127;
    i_residual_inc = 16'hffff;
    repeat (2) begin
      tick();
      if (!o_core_valid || o_core_ctx_idx !== held_idx ||
          {o_core_mode,o_core_value} !== held_payload || o_bin_ready || o_bin_done || o_event_ready)
        $fatal(1, "Core request changed during a stall.");
    end
    i_core_ready = 1'b1;
    tick();
    i_core_ready = 1'b0;
    repeat (2) begin
      tick();
      if (o_core_valid || o_bin_ready || o_event_ready || o_bin_done)
        $fatal(1, "Transaction advanced before core retirement.");
    end
    i_core_done = 1'b1;
    #1;
    if (!o_bin_done)
      $fatal(1, "Retirement not forwarded.");
    tick();
    i_core_done = 1'b0;
    #1;
    if (o_bin_done || !o_bin_ready)
      $fatal(1, "Retirement was not exactly one transaction.");
    i_family = saved_family;
    i_residual_inc = saved_inc;
    bin_count++;
  endtask

  task automatic expect_bin_error(input logic [2:0] code);
    bin_request();
    if (!o_error || o_error_code !== code || o_core_valid || o_bin_done)
      $fatal(1, "Illegal bin was not blocked. Code=%0d expected=%0d.", o_error_code, code);
    reset_abort();
  endtask

  initial begin
    i_clk = '0;
    i_resetn = '0;
    i_abort = '0;
    i_bin_valid = '0;
    i_bin_value = '0;
    i_bin_mode = '0;
    i_bin_index = '0;
    i_family = '0;
    i_node_x = '0;
    i_node_y = '0;
    i_log2_w = '0;
    i_log2_h = '0;
    i_qt_depth = '0;
    i_mt_depth = '0;
    i_split_mask = '0;
    i_mask_valid = '0;
    i_vertical = '0;
    i_prev_cbf = '0;
    i_isp = '0;
    i_mvd_gt1 = '0;
    i_cbf_mask = '0;
    i_residual_valid = '0;
    i_residual_inc = '0;
    i_core_ready = '0;
    i_core_done = '0;
    i_core_error = '0;
    i_event_valid = '0;
    i_event = '0;
    i_event_ctu_x = '0;
    i_event_ctu_y = '0;
    i_event_cu_x = '0;
    i_event_cu_y = '0;
    i_event_log2_w = '0;
    i_event_log2_h = '0;
    i_event_qt_depth = '0;
    i_event_flags = '0;
    events = 0;
    bin_count = 0;
    ctus = 0;
    cus = 0;
    repeat (3) tick();
    i_resetn = 1'b1;
    tick();
    send_event(2'd0);
    i_bin_mode = 2'd0;
    i_log2_w = 3'd6;
    i_log2_h = 3'd6;
    i_qt_depth = 3'd1;
    i_split_mask = 6'h3f;
    i_mask_valid = 1'b1;

    // Sweep every CTU in raster order. Each CTU has a different intra tag.
    for (integer cy = 0; cy < 9; cy++) begin
      for (integer cx = 0; cx < 15; cx++) begin
        i_event_ctu_x = 4'(cx);
        i_event_ctu_y = 4'(cy);
        send_event(2'd1);
        i_node_x = 4'd0;
        i_node_y = 4'd0;
        neighbor_count = int'(cx != 0) + int'(cy != 0);
        i_family = 7'd0;
        send_bin(9'(6 + neighbor_count));
        i_family = 7'd1;
        send_bin(9'(9 + neighbor_count));
        i_family = 7'd12;
        expected = (neighbor_count != 0 && ((cx + cy) % 2 == 0)) ? 37 : 36;
        send_bin(9'(expected));
        i_event_flags = ((cx + cy) % 2 == 1) ? 5'b10000 : 5'b00000;
        i_event_qt_depth = 3'd2;
        // Tile the legal CTU region with leaves, including the 56-pixel bottom row.
        for (integer y = 0; y < ((cy == 8) ? 7 : 16); y += y_step) begin
          if (cy == 8 && y == 6) begin
            height_log = 3;
            y_step = 1;
          end
          else if (cy == 8 && y == 4) begin
            height_log = 4;
            y_step = 2;
          end
          else begin
            height_log = 5;
            y_step = 4;
          end
          for (integer x = 0; x < 16; x += 4) begin
            i_event_cu_x = 4'(x);
            i_event_cu_y = 4'(y);
            i_event_log2_w = 3'd5;
            i_event_log2_h = 3'(height_log);
            if (x != 0 && y == 0) begin
              // The left leaf is from this CTU, the above leaf from the previous row.
              i_node_x = 4'(x);
              i_node_y = 4'd0;
              i_family = 7'd12;
              expected = (((cx + cy) % 2 == 1) || cy != 0) ? 37 : 36;
              send_bin(9'(expected));
            end
            if (x == 0 && y != 0) begin
              // The above leaf is from this CTU, the left leaf from the previous column.
              i_node_x = 4'd0;
              i_node_y = 4'(y);
              i_family = 7'd12;
              expected = (((cx + cy) % 2 == 1) || cx != 0) ? 37 : 36;
              send_bin(9'(expected));
            end
            send_event(2'd2);
            cus++;
          end
        end
        send_event(2'd3);
        ctus++;
      end
    end
    if (ctus != 135 || cus != 2100 || events != 2371 || bin_count != 1200)
      $fatal(1, "Full-frame counters mismatch: ctus=%0d cus=%0d events=%0d bins=%0d.", ctus, cus, events, bin_count);
    $display("CABAC_RTL09_FULL_FRAME_PASS ctus=%0d cus=%0d events=%0d spatial_bins=%0d", ctus, cus, events, bin_count);

    // A second picture must not see the preceding picture's line buffers.
    send_event(2'd0);
    i_event_ctu_x = 4'd0;
    i_event_ctu_y = 4'd0;
    send_event(2'd1);
    i_node_x = 4'd0;
    i_node_y = 4'd0;
    i_family = 7'd12;
    send_bin(9'd36);
    // Test a legal TT center leaf whose origin is not aligned to its own width.
    i_event_log2_w = 3'd4;
    i_event_log2_h = 3'd3;
    i_event_cu_x = 4'd1;
    i_event_cu_y = 4'd0;
    i_event_flags = 5'b10000;
    send_event(2'd2);
    i_node_x = 4'd3;
    send_bin(9'd37);
    // An overlapping CU update must fail closed.
    expect_event_error(2'd2);
    // Wrong raster order is rejected.
    i_event_ctu_x = 4'd1;
    expect_event_error(2'd1);
    i_event_ctu_x = 4'd0;
    send_event(2'd1);
    // CTU end without full coverage must fail.
    expect_event_error(2'd3);
    // Illegal leaf geometry is rejected before any fill.
    send_event(2'd1);
    i_event_log2_w = 3'd5;
    i_event_cu_x = 4'd14;
    expect_event_error(2'd2);
    // A regular spatial query without an active CTU is not accepted by the core.
    i_family = 7'd0;
    expect_bin_error(3'd1);
    send_event(2'd1);
    i_node_x = 4'd0;
    i_mask_valid = 1'b0;
    expect_bin_error(3'd1);
    // Unknown family, unsupported regular syntax and invalid residual offsets.
    i_family = 7'd127;
    expect_bin_error(3'd1);
    i_family = 7'd73;
    expect_bin_error(3'd1);
    i_family = 7'd37;
    i_residual_valid = 1'b0;
    expect_bin_error(3'd1);
    i_residual_valid = 1'b1;
    i_residual_inc = 16'hffff;
    expect_bin_error(3'd1);
    // Bypass never requires context metadata.
    i_family = 7'd127;
    i_bin_mode = 2'd1;
    send_bin(9'd0);
    i_bin_mode = 2'd2;
    expect_bin_error(3'd4);
    i_bin_mode = 2'd3;
    expect_bin_error(3'd4);
    // Abort during map fill discards partial ownership.
    send_event(2'd1);
    i_event_log2_w = 3'd5;
    i_event_log2_h = 3'd5;
    i_event_cu_x = 4'd0;
    i_event_cu_y = 4'd0;
    event_request(2'd2);
    tick();
    reset_abort();
    // Abort and downstream fault while a bin is in flight.
    i_bin_mode = 2'd0;
    i_family = 7'd28;
    i_mvd_gt1 = 1'b1;
    bin_request();
    i_core_ready = 1'b1;
    tick();
    reset_abort();
    bin_request();
    i_core_error = 1'b1;
    tick();
    if (!o_error || o_error_code !== 3'd2 || o_core_valid || o_bin_done)
      $fatal(1, "Core fault did not block the frontend.");
    reset_abort();
    send_bin(9'd70);
    $display("CABAC_RTL09_SPATIAL_PASS ctus=%0d cus=%0d total_events=%0d total_bins=%0d", ctus, cus, events, bin_count);
    $finish;
  end

  initial begin
    #20000000;
    $fatal(1, "Spatial watchdog expired.");
  end
endmodule: TB_CABAC_CONTEXT_DERIVATION_ENGINE
