//-----------------------------------------------------------
// Description: This testbench checks primitive serialization, retirement,
// input capture, backpressure, abort, reset, and error recovery.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_BINARIZATION_ENGINE;
  logic clk = 1'b0;
  logic resetn;
  logic abort;
  logic desc_valid;
  logic desc_ready;
  logic [2:0] opcode;
  logic [31:0] value, limit;
  logic [5:0] param_value, cutoff, dynamic_range;
  logic [1:0] first_mode, rest_mode;
  logic desc_done, bin_valid, bin_ready, bin_value;
  logic [1:0] bin_mode;
  logic [32:0] bin_index;
  logic bin_last, bin_done, core_error, busy, error;
  logic [1:0] error_code;
  integer fd, rc, count, accepted, retired, good, bad, empty_count;
  integer op_i, param_i, cutoff_i, dyn_i, first_i, rest_i, n;
  logic [31:0] value_i, limit_i;
  logic [64:0] expected;

  CABAC_BINARIZATION_ENGINE u_dut (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_DESC_VALID(desc_valid), .O_DESC_READY(desc_ready), .I_OPCODE(opcode),
    .I_VALUE(value), .I_LIMIT(limit), .I_PARAM(param_value), .I_CUTOFF(cutoff),
    .I_DYNAMIC_RANGE(dynamic_range), .I_FIRST_MODE(first_mode), .I_REST_MODE(rest_mode),
    .O_DESC_DONE(desc_done), .O_BIN_VALID(bin_valid), .I_BIN_READY(bin_ready),
    .O_BIN_VALUE(bin_value), .O_BIN_MODE(bin_mode), .O_BIN_INDEX(bin_index),
    .O_BIN_LAST(bin_last), .I_BIN_DONE(bin_done), .I_CORE_ERROR(core_error),
    .O_BUSY(busy), .O_ERROR(error), .O_ERROR_CODE(error_code)
  );

  always #5 clk = ~clk;

  // The monitor samples the transfer before nonblocking state updates.
  always @ (posedge clk) begin
    if (resetn && !abort) begin
      if (bin_valid && bin_ready)
        accepted = accepted + 1;
      if (bin_done && !core_error)
        retired = retired + 1;
    end
  end

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  task automatic flush;
    abort = 1'b1;
    bin_ready = 1'b0;
    bin_done = 1'b0;
    desc_valid = 1'b0;
    core_error = 1'b0;
    tick();
    abort = 1'b0;
    tick();
    if (!desc_ready || bin_valid || desc_done || error || busy)
      $fatal(1, "Abort did not recover idle.");
  endtask

  task automatic submit;
    opcode = 3'(op_i);
    value = value_i;
    limit = limit_i;
    param_value = 6'(param_i);
    cutoff = 6'(cutoff_i);
    dynamic_range = 6'(dyn_i);
    first_mode = 2'(first_i);
    rest_mode = 2'(rest_i);
    if (!desc_ready)
      $fatal(1, "Descriptor not ready at case %0d.", count);
    desc_valid = 1'b1;
    @(posedge clk);
    if (!(desc_valid && desc_ready))
      $fatal(1, "Descriptor handshake missing.");
    #1;
    desc_valid = 1'b0;
    // Change unqualified input data to ensure that the descriptor was captured.
    value = ~value;
    limit = ~limit;
    opcode = 3'd7;
    first_mode = 2'd3;
    rest_mode = 2'd3;
  endtask

  task automatic check_bin(input integer j);
    if (!bin_valid || bin_value !== expected[n-1-j] ||
        bin_mode !== ((j == 0) ? 2'(first_i) : 2'(rest_i)) ||
        bin_index !== 33'(j) || bin_last !== (j == n-1) || error || desc_done)
      $fatal(1, "Bin mismatch case=%0d index=%0d n=%0d value=%b mode=%b.",
              count, j, n, bin_value, bin_mode);
  endtask

  initial begin
    resetn = 1'b0;
    abort = 1'b0;
    desc_valid = 1'b0;
    opcode = '0;
    value = '0;
    limit = '0;
    param_value = '0;
    cutoff = '0;
    dynamic_range = '0;
    first_mode = '0;
    rest_mode = '0;
    bin_ready = 1'b0;
    bin_done = 1'b0;
    core_error = 1'b0;
    accepted = 0;
    retired = 0;
    good = 0;
    bad = 0;
    empty_count = 0;
    count = 0;
    repeat (3) tick();
    resetn = 1'b1;
    tick();

    fd = $fopen("vectors/primitive_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open primitive vectors.");
    rc = $fscanf(fd, "%d %h %h %d %d %d %d %d %d %h", op_i, value_i, limit_i,
                  param_i, cutoff_i, dyn_i, first_i, rest_i, n, expected);
    while (rc == 10) begin
      submit();
      if (n < 0) begin
        bad++;
        if (!error || error_code != 2'd1 || bin_valid || desc_done || desc_ready)
          $fatal(1, "Illegal descriptor did not fail closed.");
        repeat (2) tick();
        if (!error)
          $fatal(1, "Descriptor error was not sticky.");
        flush();
      end
      else begin
        good++;
        if (n == 0)
          empty_count++;
        for (integer j = 0; j < n; j++) begin
          check_bin(j);
          // Stall the accepting interface, and check the entire payload.
          repeat ((count+j)%4) begin
            tick();
            check_bin(j);
          end
          bin_ready = 1'b1;
          @(posedge clk);
          check_bin(j);
          if (!bin_ready)
            $fatal(1, "Bin acceptance failed.");
          #1;
          bin_ready = 1'b0;
          // An accepted bin must not be reissued before the retirement pulse.
          repeat (1+(count+j)%5) begin
            if (bin_valid || desc_ready || desc_done || !busy || bin_index !== 33'(j))
              $fatal(1, "Advanced before retirement.");
            tick();
          end
          bin_done = 1'b1;
          tick();
          bin_done = 1'b0;
        end
        if (!desc_done || bin_valid || desc_ready || error)
          $fatal(1, "Descriptor completion missing or early.");
        tick();
        if (!desc_ready || desc_done || busy)
          $fatal(1, "Completion pulse did not clear.");
      end
      count++;
      rc = $fscanf(fd, "%d %h %h %d %d %d %d %d %d %h", op_i, value_i, limit_i,
                    param_i, cutoff_i, dyn_i, first_i, rest_i, n, expected);
    end
    if (!$feof(fd) || (rc != -1 && rc != 0))
      $fatal(1, "Malformed vector file.");
    $fclose(fd);
    if (count != 3603 || good != 3587 || bad != 16 || empty_count != 10 ||
        accepted != 62381 || retired != 62381)
      $fatal(1, "Regression totals mismatch.");

    // Abort an unaccepted bin and an accepted bin, then recover from a core fault.
    op_i = 6; value_i = 32'hffffffff; limit_i = 0;
    param_i = 0; cutoff_i = 0; dyn_i = 0; first_i = 1; rest_i = 1;
    submit();
    if (!bin_valid || bin_last || !bin_value || bin_index != 0)
      $fatal(1, "Long unary prefix was not preserved.");
    flush();
    submit();
    bin_ready = 1'b1;
    tick();
    bin_ready = 1'b0;
    if (bin_valid || !busy)
      $fatal(1, "Expected outstanding transaction.");
    flush();
    submit();
    bin_ready = 1'b1;
    tick();
    bin_ready = 1'b0;
    core_error = 1'b1;
    tick();
    core_error = 1'b0;
    tick();
    if (!error || error_code != 2'd2 || desc_done || bin_valid)
      $fatal(1, "Core fault was not sticky.");
    flush();
    submit();
    resetn = 1'b0;
    tick();
    resetn = 1'b1;
    tick();
    if (!desc_ready || error || busy || bin_valid)
      $fatal(1, "Reset did not cancel the descriptor.");
    // Prove recovery with a real one-bin transaction.
    op_i = 0; value_i = 1; first_i = 0; rest_i = 1; n = 1; expected = 65'd1;
    submit();
    check_bin(0);
    bin_ready = 1'b1;
    tick();
    bin_ready = 1'b0;
    bin_done = 1'b1;
    tick();
    bin_done = 1'b0;
    if (!desc_done || error)
      $fatal(1, "Recovery descriptor failed.");
    tick();
    $display("CABAC_RTL08_PRIMITIVES_PASS cases=%0d legal=%0d invalid=%0d zero=%0d bins=62381", count, good, bad, empty_count);
    $finish;
  end

  initial begin
    #20000000;
    $fatal(1, "Primitive regression watchdog expired.");
  end
endmodule: TB_CABAC_BINARIZATION_ENGINE
