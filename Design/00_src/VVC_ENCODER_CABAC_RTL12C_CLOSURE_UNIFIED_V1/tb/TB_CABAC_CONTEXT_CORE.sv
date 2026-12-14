//-----------------------------------------------------------
// Description: This testbench compares direct reference context replay against
// the unchanged RTL-08 B02, new B03, and unchanged RTL-07 coding core.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_CONTEXT_CORE;
  logic clk = 1'b0;
  logic resetn, abort;
  logic desc_valid, desc_ready, desc_done;
  logic [2:0] opcode;
  logic [31:0] value, limit;
  logic [5:0] param_value, cutoff, dynamic_range;
  logic [1:0] first_mode, rest_mode;
  logic b_valid, b_ready, b_value, b_last, b_busy, b_error;
  logic [1:0] b_mode, b_error_code;
  logic [32:0] b_index;
  logic start_valid, start_ready, init_done, end_valid, end_ready, slice_done;
  logic core_valid, core_ready, core_value, core_done, core_error;
  logic [1:0] core_mode;
  logic [8:0] core_ctx;
  logic [3:0] core_error_code;
  logic [8:0] state_range;
  logic [31:0] state_low, pending_count;
  logic [4:0] state_bits_left;
  logic [7:0] buffered_byte;
  logic byte_valid, byte_ready, byte_last;
  logic [7:0] byte_data;
  logic direct_valid, direct_value;
  logic [1:0] direct_mode;
  logic [8:0] direct_ctx;
  logic [85:0] reference_state [0:4095];
  logic [8:0] reference_byte [0:4095];
  logic [85:0] state_snapshot;
  integer pass_id, fd, rc, count, n, op_i, param_i, cutoff_i, dyn_i, first_i, rest_i;
  integer commits, bytes_seen, lasts, cycle_count, ref_commits, ref_bytes;
  integer bin_accepts;
  logic map_valid, map_ready, map_value, map_done, map_error, map_busy;
  logic [1:0] map_mode;
  logic [8:0] map_ctx;
  logic [2:0] map_error_code;
  logic [6:0] family;
  logic event_valid, event_ready, event_done;
  logic [1:0] event_cmd;
  integer regular_seen, bypass_seen;
  logic [8:0] expected_core_ctx;
  logic [31:0] value_i, limit_i;
  logic [64:0] expected;

  CABAC_BINARIZATION_ENGINE u_binarization (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_DESC_VALID(desc_valid), .O_DESC_READY(desc_ready), .I_OPCODE(opcode),
    .I_VALUE(value), .I_LIMIT(limit), .I_PARAM(param_value), .I_CUTOFF(cutoff),
    .I_DYNAMIC_RANGE(dynamic_range), .I_FIRST_MODE(first_mode), .I_REST_MODE(rest_mode),
    .O_DESC_DONE(desc_done), .O_BIN_VALID(b_valid), .I_BIN_READY(b_ready),
    .O_BIN_VALUE(b_value), .O_BIN_MODE(b_mode), .O_BIN_INDEX(b_index),
    .O_BIN_LAST(b_last), .I_BIN_DONE(map_done && (pass_id == 1)), .I_CORE_ERROR(core_error || map_error),
    .O_BUSY(b_busy), .O_ERROR(b_error), .O_ERROR_CODE(b_error_code)
  );

  // These metadata choices are synthetic integration fixtures, not a VVC syntax stream.
  always_comb begin
    family = 7'd28;
    unique casez (count % 4)
      0: family = 7'd28;
      1: family = 7'd37;
      2: family = 7'd12;
      3: family = 7'd53;
      default: family = 7'd127;
    endcase
    if (b_mode == 2'd1)
      family = 7'd127;
  end

  CABAC_CONTEXT_DERIVATION_ENGINE u_context (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_BIN_VALID(b_valid && (pass_id == 1)), .O_BIN_READY(b_ready),
    .I_BIN_VALUE(b_value), .I_BIN_MODE(b_mode), .I_BIN_INDEX(b_index), .I_FAMILY(family),
    .I_NODE_X(4'd1), .I_NODE_Y(4'd0), .I_LOG2_W(3'd3), .I_LOG2_H(3'd3),
    .I_QT_DEPTH(3'd2), .I_MT_DEPTH(2'd0), .I_SPLIT_MASK(6'd0), .I_MASK_VALID(1'b0),
    .I_VERTICAL(1'b0), .I_PREV_CBF(1'b0), .I_ISP(1'b0), .I_MVD_GT1(b_index != 0),
    .I_CBF_MASK(2'd0), .I_RESIDUAL_VALID(1'b1), .I_RESIDUAL_INC((b_index == 0) ? 16'd0 : 16'd1),
    .O_BIN_DONE(map_done), .O_CORE_VALID(map_valid), .I_CORE_READY(core_ready && (pass_id == 1)),
    .O_CORE_VALUE(map_value), .O_CORE_MODE(map_mode), .O_CORE_CTX_IDX(map_ctx),
    .I_CORE_DONE(core_done && (pass_id == 1)), .I_CORE_ERROR(core_error),
    .I_EVENT_VALID(event_valid), .O_EVENT_READY(event_ready), .I_EVENT(event_cmd),
    .I_EVENT_CTU_X(4'd0), .I_EVENT_CTU_Y(4'd0), .I_EVENT_CU_X(4'd0), .I_EVENT_CU_Y(4'd0),
    .I_EVENT_LOG2_W(3'd3), .I_EVENT_LOG2_H(3'd3), .I_EVENT_QT_DEPTH(3'd2),
    .I_EVENT_FLAGS(5'b10000), .O_EVENT_DONE(event_done),
    .O_BUSY(map_busy), .O_ERROR(map_error), .O_ERROR_CODE(map_error_code)
  );

  assign core_valid = (pass_id == 0) ? direct_valid : map_valid;
  assign core_value = (pass_id == 0) ? direct_value : map_value;
  assign core_mode  = (pass_id == 0) ? direct_mode : map_mode;
  assign core_ctx   = (pass_id == 0) ? direct_ctx : map_ctx;
  // The direct oracle uses hard-coded absolute IDs from the frozen registry.
  always_comb begin
    expected_core_ctx = 9'd0;
    if (map_mode == 2'd0) begin
      unique casez (count % 4)
        0: expected_core_ctx = (b_index == 0) ? 9'd69 : 9'd70;
        1: expected_core_ctx = (b_index == 0) ? 9'd90 : 9'd91;
        2: expected_core_ctx = 9'd37;
        3: expected_core_ctx = 9'd292;
        default: expected_core_ctx = 9'd0;
      endcase
    end
  end
  assign state_snapshot = {state_range, state_low, state_bits_left, buffered_byte, pending_count};

  CABAC_CODING_CORE u_core (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_SLICE_START_VALID(start_valid), .O_SLICE_START_READY(start_ready),
    .I_SLICE_IS_I(1'b0), .I_CABAC_INIT_SEL(1'b0), .I_SLICE_QP(8'sd32), .O_INIT_DONE(init_done),
    .I_BIN_VALID(core_valid), .O_BIN_READY(core_ready), .I_BIN_VALUE(core_value),
    .I_BIN_MODE(core_mode), .I_BIN_CTX_IDX(core_ctx), .O_BIN_DONE(core_done),
    .I_SLICE_END_VALID(end_valid), .O_SLICE_END_READY(end_ready), .O_SLICE_DONE(slice_done),
    .O_BUSY(), .O_ERROR(core_error), .O_ERROR_CODE(core_error_code), .O_CONTROL_STATE(),
    .O_BYTE_VALID(byte_valid), .I_BYTE_READY(byte_ready), .O_BYTE_DATA(byte_data), .O_BYTE_LAST(byte_last),
    .O_STATE_RANGE(state_range), .O_STATE_LOW(state_low), .O_STATE_BITS_LEFT(state_bits_left),
    .O_BUFFERED_BYTE(buffered_byte), .O_PENDING_COUNT(pending_count)
  );

  always #5 clk = ~clk;

  // The monitor uses pre-NBA values for all transfers and retirement pulses.
  always @ (posedge clk) begin
    if (resetn && !abort) begin
      if (core_error || b_error || map_error)
        $fatal(1, "Integration error core=%0d B02=%0d B03=%0d.", core_error_code, b_error_code, map_error_code);
      if (core_valid && core_ready) begin
        if (pass_id == 1 && core_ctx !== expected_core_ctx)
          $fatal(1, "Wrong B03 absolute index descriptor=%0d bin=%0d.", count, b_index);
        if (core_mode == 2'd0)
          regular_seen++;
        else if (core_mode == 2'd1)
          bypass_seen++;
        bin_accepts++;
      end
      if (core_done) begin
        if (commits >= 4096)
          $fatal(1, "Commit storage overflow.");
        if (pass_id == 0)
          reference_state[commits] = state_snapshot;
        else if (commits >= ref_commits || state_snapshot !== reference_state[commits])
          $fatal(1, "Arithmetic state mismatch at commit %0d.", commits);
        commits++;
      end
      if (byte_valid && byte_ready) begin
        if (bytes_seen >= 4096)
          $fatal(1, "Byte storage overflow.");
        if (pass_id == 0)
          reference_byte[bytes_seen] = {byte_last, byte_data};
        else if (bytes_seen >= ref_bytes || {byte_last, byte_data} !== reference_byte[bytes_seen])
          $fatal(1, "Byte mismatch at index %0d.", bytes_seen);
        bytes_seen++;
        if (byte_last)
          lasts++;
      end
    end
  end

  // Drive byte backpressure with nonblocking assignments at the rising edge.
  always @ (posedge clk) begin
    if (!resetn) begin
      cycle_count <= 0;
      byte_ready <= 1'b0;
    end
    else begin
      cycle_count <= cycle_count + 1;
      byte_ready <= ((cycle_count % 7) >= 3);
    end
  end

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  task automatic start_slice;
    while (!start_ready)
      tick();
    start_valid = 1'b1;
    @(posedge clk);
    if (!(start_valid && start_ready))
      $fatal(1, "Slice start not accepted.");
    #1;
    start_valid = 1'b0;
    while (!init_done)
      tick();
    tick();
  endtask

  task automatic finish_slice;
    if (b_busy || b_valid || direct_valid || map_busy || map_valid)
      $fatal(1, "Premature slice end.");
    while (!end_ready)
      tick();
    end_valid = 1'b1;
    @(posedge clk);
    if (!(end_valid && end_ready))
      $fatal(1, "Slice end not accepted.");
    #1;
    end_valid = 1'b0;
    while (!slice_done)
      tick();
    tick();
    if (lasts != 1 || bytes_seen == 0)
      $fatal(1, "Slice byte completion failed.");
  endtask

  task automatic direct_replay;
    for (integer j = 0; j < n; j++) begin
      direct_value = expected[n-1-j];
      direct_mode = (j == 0) ? 2'(first_i) : 2'(rest_i);
      direct_ctx = 9'd0;
      if (direct_mode == 2'd0) begin
        unique casez (count % 4)
          0: direct_ctx = (j == 0) ? 9'd69 : 9'd70;
          1: direct_ctx = (j == 0) ? 9'd90 : 9'd91;
          2: direct_ctx = 9'd37;
          3: direct_ctx = 9'd292;
          default: direct_ctx = 9'd0;
        endcase
      end
      direct_valid = 1'b1;
      do begin
        @(posedge clk);
        if (core_ready) begin
          #1;
          break;
        end
        #1;
      end while (1);
      direct_valid = 1'b0;
      while (!core_done)
        tick();
      tick();
    end
  endtask

  task automatic descriptor_replay;
    while (!desc_ready)
      tick();
    opcode = 3'(op_i);
    value = value_i;
    limit = limit_i;
    param_value = 6'(param_i);
    cutoff = 6'(cutoff_i);
    dynamic_range = 6'(dyn_i);
    first_mode = 2'(first_i);
    rest_mode = 2'(rest_i);
    desc_valid = 1'b1;
    @(posedge clk);
    if (!desc_ready)
      $fatal(1, "Descriptor handshake failed.");
    #1;
    desc_valid = 1'b0;
    for (integer j = 0; j < n; j++) begin
      while (!b_valid)
        tick();
      if (b_value !== expected[n-1-j] || b_mode !== ((j == 0) ? 2'(first_i) : 2'(rest_i)) ||
          b_index !== 33'(j) || b_last !== (j == n-1))
        $fatal(1, "Integration bin mismatch desc=%0d index=%0d.", count, j);
      do begin
        @(posedge clk);
        if (b_valid && b_ready) begin
          #1;
          break;
        end
        #1;
      end while (1);
      while (!map_done) begin
        if (b_valid || desc_done)
          $fatal(1, "B02 advanced before real core retirement.");
        tick();
      end
      tick();
    end
    if (!desc_done)
      $fatal(1, "Descriptor did not finish at final retirement.");
    tick();
  endtask

  task automatic map_event(input logic [1:0] cmd);
    while (!event_ready)
      tick();
    event_cmd = cmd;
    event_valid = 1'b1;
    @(posedge clk);
    if (!event_ready)
      $fatal(1, "Map event not accepted.");
    #1;
    event_valid = 1'b0;
    while (!event_done)
      tick();
    tick();
  endtask

  initial begin
    event_valid = 1'b0;
    event_cmd = 2'd0;
    regular_seen = 0;
    bypass_seen = 0;
    resetn = 1'b0;
    abort = 1'b0;
    pass_id = 0;
    start_valid = 1'b0;
    end_valid = 1'b0;
    desc_valid = 1'b0;
    opcode = '0;
    value = '0;
    limit = '0;
    param_value = '0;
    cutoff = '0;
    dynamic_range = '0;
    first_mode = '0;
    rest_mode = '0;
    direct_valid = 1'b0;
    direct_value = 1'b0;
    direct_mode = 2'd1;
    direct_ctx = '0;
    commits = 0;
    bytes_seen = 0;
    lasts = 0;
    bin_accepts = 0;
    ref_commits = 0;
    ref_bytes = 0;
    repeat (3) tick();
    resetn = 1'b1;
    tick();
    for (integer run = 0; run < 2; run++) begin
      pass_id = run;
      commits = 0;
      bytes_seen = 0;
      lasts = 0;
      bin_accepts = 0;
      count = 0;
      regular_seen = 0;
      bypass_seen = 0;
      start_slice();
      if (run == 1) begin
        map_event(2'd0);
        map_event(2'd1);
        map_event(2'd2);
      end
      fd = $fopen("vectors/integration_vectors.txt", "r");
      if (fd == 0)
        $fatal(1, "Cannot open integration vectors.");
      rc = $fscanf(fd, "%d %h %h %d %d %d %d %d %d %h", op_i, value_i, limit_i,
                    param_i, cutoff_i, dyn_i, first_i, rest_i, n, expected);
      while (rc == 10) begin
        if (n < 0)
          $fatal(1, "Unexpected invalid integration descriptor.");
        if (run == 0)
          direct_replay();
        else
          descriptor_replay();
        count++;
        rc = $fscanf(fd, "%d %h %h %d %d %d %d %d %d %h", op_i, value_i, limit_i,
                      param_i, cutoff_i, dyn_i, first_i, rest_i, n, expected);
      end
      if (!$feof(fd) || (rc != -1 && rc != 0))
        $fatal(1, "Malformed integration vectors.");
      $fclose(fd);
      finish_slice();
      if (count != 93 || commits != 1672 || bin_accepts != 1672 || regular_seen != 434 || bypass_seen != 1238)
        $fatal(1, "Integration transaction totals mismatch.");
      if (run == 0) begin
        ref_commits = commits;
        ref_bytes = bytes_seen;
      end
      else if (commits != ref_commits || bytes_seen != ref_bytes)
        $fatal(1, "Integration replay lengths mismatch.");
    end
    $display("CABAC_RTL09_CORE_PASS descriptors=%0d commits=%0d regular=%0d bypass=%0d bytes=%0d", count, commits, regular_seen, bypass_seen, bytes_seen);
    $finish;
  end

  initial begin
    #20000000;
    $fatal(1, "Integration watchdog expired.");
  end
endmodule: TB_CABAC_CONTEXT_CORE
