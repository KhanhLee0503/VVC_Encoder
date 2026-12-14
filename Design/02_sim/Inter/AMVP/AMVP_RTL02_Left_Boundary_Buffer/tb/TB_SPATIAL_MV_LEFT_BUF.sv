//-----------------------------------------------------------
// Description: Directed and randomized Left Boundary Buffer
// verification with a logical entry scoreboard and cycle checks.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_SPATIAL_MV_LEFT_BUF;
  import AMVP_PKG::*;

  logic clk = 1'b0;
  logic resetn = 1'b0;
  logic invalidate = 1'b0;
  logic wr_en = 1'b0;
  logic [3:0] wr_addr = '0;
  logic wr_valid = 1'b0;
  logic wr_inter = 1'b0;
  logic signed [17:0] wr_x = '0, wr_y = '0;
  logic rd_allow = 1'b0;
  logic rd_valid = 1'b0;
  logic [3:0] rd_addr = '0;
  logic rd_ready;
  logic rsp_valid;
  logic rsp_ready = 1'b0;
  logic entry_valid, entry_inter;
  logic signed [17:0] rsp_x, rsp_y;
  logic rd_empty;
  logic test_pass = 1'b0;

  logic [37:0] exp_map [0:15];
  logic [37:0] exp_rsp = '0;
  bit exp_pending = 0;
  bit exp_ready;
  bit last_rd_fire = 0;
  int cycles = 0, writes = 0, reads = 0, responses = 0;
  int clears = 0, stalls = 0, replaces = 0, resets = 0;
  int unsigned prng = 32'hb9e02715;

  SPATIAL_MV_LEFT_BUF U_DUT (
    .I_CLK            (clk),
    .I_RESETN         (resetn),
    .I_INVALIDATE     (invalidate),
    .I_WR_EN          (wr_en),
    .I_WR_ADDR        (wr_addr),
    .I_WR_VALID       (wr_valid),
    .I_WR_IS_INTER    (wr_inter),
    .I_WR_MV_X        (wr_x),
    .I_WR_MV_Y        (wr_y),
    .I_RD_ALLOW       (rd_allow),
    .I_RD_VALID       (rd_valid),
    .O_RD_READY       (rd_ready),
    .I_RD_ADDR        (rd_addr),
    .O_RSP_VALID      (rsp_valid),
    .I_RSP_READY      (rsp_ready),
    .O_ENTRY_VALID    (entry_valid),
    .O_ENTRY_IS_INTER (entry_inter),
    .O_MV_X           (rsp_x),
    .O_MV_Y           (rsp_y),
    .O_RD_EMPTY       (rd_empty)
  );

  always #5 clk = ~clk;

  function automatic logic [37:0] canonical_entry (
    input bit v, input bit inter_mode,
    input logic signed [17:0] x, y
  );
    if (!v) return 38'b0;
    if (!inter_mode) return {2'b10, 36'b0};
    return {2'b11, x, y};
  endfunction

  function automatic int unsigned next_random();
    prng = prng ^ (prng << 13);
    prng = prng ^ (prng >> 17);
    prng = prng ^ (prng << 5);
    return prng;
  endfunction

  // All stimulus is driven after posedge + #1 (task adds #1 after the
  // scoreboard's check). Handshakes are sampled BEFORE NBA at the edge;
  // newly registered outputs are compared AFTER NBA at posedge + #1.
  always @ (posedge clk) begin : SCOREBOARD
    cycles++;
    last_rd_fire = 0;
    if (!resetn) begin
      exp_pending = 0;
      exp_rsp = '0;
      for (int i = 0; i < 16; i++) exp_map[i] = '0;
    end
    else begin
      exp_ready = rd_allow && !invalidate && !wr_en &&
                  (!exp_pending || rsp_ready);
      if (rd_ready !== exp_ready)
        $fatal(1, "RD_READY mismatch cycle=%0d", cycles);
      if (rsp_valid !== exp_pending)
        $fatal(1, "Pre-edge RSP_VALID mismatch cycle=%0d", cycles);
      if ((invalidate || wr_en) && exp_pending)
        $fatal(1, "TB violated lifecycle drain contract");
      if (invalidate && wr_en) $fatal(1, "TB overlapping strobes");

      if (exp_pending && !rsp_ready) stalls++;
      if (exp_pending && rsp_ready) responses++;
      last_rd_fire = rd_valid && exp_ready;
      if (last_rd_fire && exp_pending) replaces++;

      if (invalidate) begin
        clears++;
        for (int i = 0; i < 16; i++) exp_map[i] = '0;
      end
      else if (wr_en) begin
        writes++;
        exp_map[wr_addr] = canonical_entry(wr_valid, wr_inter, wr_x, wr_y);
      end
      if (last_rd_fire) begin
        reads++;
        exp_rsp = exp_map[rd_addr];
        exp_pending = 1;
      end
      else if (rsp_ready) begin
        exp_pending = 0;
        exp_rsp = '0;
      end
    end
    #1;
    if (rsp_valid !== exp_pending || rd_empty !== !exp_pending)
      $fatal(1, "Post-edge valid/empty mismatch cycle=%0d", cycles);
    if ({entry_valid, entry_inter, rsp_x, rsp_y} !==
        (exp_pending ? exp_rsp : 38'b0))
      $fatal(1, "Response mismatch cycle=%0d actual=%h expected=%h",
             cycles, {entry_valid, entry_inter, rsp_x, rsp_y},
             exp_pending ? exp_rsp : 38'b0);
  end

  task automatic tick();
    @(posedge clk);
    #2;
  endtask

  task automatic drain();
    rd_valid = 0;
    rsp_ready = 1;
    tick();
    if (!rd_empty) $fatal(1, "Drain did not empty response slot");
    rd_allow = 0;
  endtask

  task automatic clear_buffer();
    drain();
    invalidate = 1;
    tick();
    invalidate = 0;
  endtask

  task automatic write_entry(input int a, input bit v, input bit inter_mode,
                             input int x, input int y);
    wr_en = 1;
    wr_addr = 4'(a);
    wr_valid = v;
    wr_inter = inter_mode;
    wr_x = 18'(x);
    wr_y = 18'(y);
    tick();
    wr_en = 0;
  endtask

  task automatic read_all();
    rd_allow = 1;
    rsp_ready = 1;
    rd_valid = 1;
    for (int i = 0; i < 16; i++) begin
      rd_addr = 4'(i);
      tick();
      if (!last_rd_fire) $fatal(1, "Read II=1 violated addr=%0d", i);
    end
    drain();
  endtask

  task automatic reset_buffer();
    resetn = 0;
    wr_en = 0;
    invalidate = 0;
    rd_valid = 0;
    rd_allow = 0;
    rsp_ready = 0;
    tick();
    tick();
    resetn = 1;
    resets++;
    tick();
  endtask

  initial begin : TEST_SEQUENCE
    int unsigned u;
    int a, x, y;
    bit v, m;
    int accepted;
    tick();
    reset_buffer();
    read_all();
    $display("PASS: reset and uninitialized payload masking");

    // Capture one entry each clock, including zero, negative and extrema.
    for (int i = 0; i < 16; i++)
      write_entry(i, 1, 1, 4*(i-8), -4*i);
    write_entry(0, 1, 1, 0, 0);
    write_entry(15, 1, 1, -131072, 131068);
    read_all();
    $display("PASS: full boundary, signed MV, valid zero MV and read II=1");

    // Canonicalize arbitrary invalid/intra payload, including invalid+inter.
    write_entry(4, 0, 1, 123, -789);
    write_entry(5, 1, 0, -27, 97);
    write_entry(6, 0, 0, -1, -1);
    read_all();
    $display("PASS: invalid and intra entry masking");

    // Reuse a previously populated buffer for the partial final CTU row.
    clear_buffer();
    for (int i = 0; i < 7; i++) write_entry(i, 1, (i%2)==0, -4*i, 8*i);
    read_all();
    $display("PASS: partial boundary 7 entries; rows 7..15 invalid");

    // Hold response with an unaccepted next request, including read disable.
    rd_allow = 1;
    rd_valid = 1;
    rd_addr = 0;
    rsp_ready = 0;
    tick();
    if (!last_rd_fire) $fatal(1, "Initial read not accepted");
    rd_addr = 1;
    repeat (12) begin
      tick();
      if (last_rd_fire) $fatal(1, "Accepted request into stalled slot");
    end
    // Outstanding request is still valid; disable admission temporarily.
    rd_allow = 0;
    repeat (3) tick();
    rsp_ready = 1;
    tick();
    if (!rd_empty || last_rd_fire) $fatal(1, "Read disable blocked drain");
    rd_allow = 1;
    tick();
    if (!last_rd_fire) $fatal(1, "Held read was not accepted");
    drain();
    $display("PASS: response backpressure, request hold and read disable drain");

    // Read disabled in capture phase; priority also blocks read on strobes.
    rd_allow = 1;
    rd_valid = 1;
    rd_addr = 3;
    rsp_ready = 1;
    write_entry(3, 1, 1, 16, -20);
    if (last_rd_fire) $fatal(1, "Read accepted during write");
    invalidate = 1;
    tick();
    if (last_rd_fire) $fatal(1, "Read accepted during invalidate");
    invalidate = 0;
    tick();
    if (!last_rd_fire) $fatal(1, "Read did not resume");
    drain();
    $display("PASS: lifecycle priority and stale data invalidation");

    // Reset aborts a stalled response; payload arrays are not reset.
    write_entry(7, 1, 1, 80, -40);
    rd_allow = 1;
    rd_valid = 1;
    rd_addr = 7;
    rsp_ready = 0;
    tick();
    reset_buffer();
    read_all();
    $display("PASS: reset during stalled response");

    // 300 deterministic random capture/read epochs, independent entry model.
    for (int epoch = 0; epoch < 300; epoch++) begin
      clear_buffer();
      for (int k = 0; k < 16; k++) begin
        u = next_random();
        a = int'(u[3:0]);
        v = u[4];
        m = u[5];
        x = 4 * (int'(u[21:6]) - 32768);
        u = next_random();
        y = 4 * (int'(u[15:0]) - 32768);
        write_entry(a, v, m, x, y);
      end
      read_all();
      rd_allow = 1;
      accepted = 0;
      rd_valid = 1;
      u = next_random();
      rd_addr = u[3:0];
      while (accepted < 40) begin
        u = next_random();
        rsp_ready = u[0] || u[1];
        tick();
        if (last_rd_fire) begin
          accepted++;
          u = next_random();
          rd_addr = u[3:0];
        end
      end
      drain();
    end
    $display("PASS: 300 randomized capture/read/backpressure epochs");
    $display("COUNTS: cycles=%0d reads=%0d responses=%0d writes=%0d clears=%0d stalls=%0d replacements=%0d resets=%0d",
             cycles, reads, responses, writes, clears, stalls, replaces, resets);
    test_pass = 1;
    $display("AMVP_RTL02_ALL_TESTS_PASS");
    $finish;
  end

  initial begin : WATCHDOG
    repeat (200000) @(posedge clk);
    $fatal(1, "AMVP_RTL02 watchdog timeout");
  end
endmodule: TB_SPATIAL_MV_LEFT_BUF
