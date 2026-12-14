//-----------------------------------------------------------
// Description: Logical previous/current row scoreboard,
// directed tests and randomized full-picture line lifecycles.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_SPATIAL_MV_LINE_BUF_TOP;
  import AMVP_PKG::*;
  logic clk = 0, resetn = 0;
  logic pic_valid = 0, pic_ready, swap_valid = 0, swap_ready;
  logic wr_allow = 0, wr_valid = 0, wr_ready;
  logic [7:0] wr_addr = '0;
  logic wr_entry_valid = 0, wr_inter = 0;
  logic signed [17:0] wr_x = '0, wr_y = '0;
  logic rd_allow = 0, rd_valid = 0, rd_ready;
  logic [7:0] rd_addr = '0;
  logic rsp_valid, rsp_ready = 0, entry_valid, entry_inter;
  logic signed [17:0] rsp_x, rsp_y;
  logic rd_empty, wr_bank, rd_bank_valid;
  logic [7:0] wr_count;
  logic test_pass = 0;

  logic [37:0] exp_previous [0:239];
  logic [37:0] exp_current [0:239];
  logic [37:0] exp_rsp = '0;
  bit exp_pending = 0, exp_bank = 0, exp_bank_valid = 0;
  int exp_count = 0;
  bit last_wr_fire = 0, last_rd_fire = 0, last_swap_fire = 0, last_pic_fire = 0;
  int cycles = 0, writes = 0, reads = 0, responses = 0;
  int swaps = 0, pictures = 0, stalls = 0, replacements = 0;
  int concurrent_rw = 0, swap_stalls = 0, pic_stalls = 0, reset_aborts = 0;
  int unsigned prng = 32'h9c8f127b;

  SPATIAL_MV_LINE_BUF_TOP U_DUT (
    .I_CLK              (clk),
    .I_RESETN           (resetn),
    .I_PIC_START_VALID  (pic_valid),
    .O_PIC_START_READY  (pic_ready),
    .I_SWAP_VALID       (swap_valid),
    .O_SWAP_READY       (swap_ready),
    .I_WR_ALLOW         (wr_allow),
    .I_WR_VALID         (wr_valid),
    .O_WR_READY         (wr_ready),
    .I_WR_ADDR          (wr_addr),
    .I_ENTRY_VALID      (wr_entry_valid),
    .I_ENTRY_IS_INTER   (wr_inter),
    .I_WR_MV_X          (wr_x),
    .I_WR_MV_Y          (wr_y),
    .I_RD_ALLOW         (rd_allow),
    .I_RD_VALID         (rd_valid),
    .O_RD_READY         (rd_ready),
    .I_RD_ADDR          (rd_addr),
    .O_RSP_VALID        (rsp_valid),
    .I_RSP_READY        (rsp_ready),
    .O_ENTRY_VALID      (entry_valid),
    .O_ENTRY_IS_INTER   (entry_inter),
    .O_MV_X             (rsp_x),
    .O_MV_Y             (rsp_y),
    .O_RD_EMPTY         (rd_empty),
    .O_WR_BANK          (wr_bank),
    .O_RD_BANK_VALID    (rd_bank_valid),
    .O_WR_COUNT         (wr_count)
  );

  always #5 clk = ~clk;
  function automatic logic [37:0] canonical_entry (
    input bit v, input bit m, input logic signed [17:0] x, y
  );
    if (!v) return '0;
    if (!m) return {2'b10, 36'b0};
    return {2'b11, x, y};
  endfunction

  function automatic int unsigned next_random();
    prng = prng ^ (prng << 13);
    prng = prng ^ (prng >> 17);
    prng = prng ^ (prng << 5);
    return prng;
  endfunction

  // Independent reference state: logical previous/current rows, not
  // physical A/B payload arrays. Pre-edge handshake, post-NBA checks.
  always @ (posedge clk) begin : SCOREBOARD
    bit ep, es, ew, er, blocked;
    logic [1:0] expected_wr, expected_rd, expected_clear;
    cycles++;
    last_wr_fire = 0;
    last_rd_fire = 0;
    last_swap_fire = 0;
    last_pic_fire = 0;
    if (!resetn) begin
      if (exp_pending) reset_aborts++;
      exp_pending = 0;
      exp_rsp = '0;
      exp_bank = 0;
      exp_bank_valid = 0;
      exp_count = 0;
      for (int i = 0; i < 240; i++) begin
        exp_previous[i] = '0;
        exp_current[i] = '0;
      end
    end
    else begin
      ep = !exp_pending;
      es = ep && !pic_valid && exp_count == 240;
      blocked = pic_valid || (swap_valid && exp_count == 240);
      ew = wr_allow && !blocked && exp_count < 240 && int'(wr_addr) == exp_count;
      er = rd_allow && !blocked && (!exp_pending || rsp_ready);
      if ({pic_ready, swap_ready, wr_ready, rd_ready} !== {ep, es, ew, er})
        $fatal(1, "Ready mismatch cycle=%0d count=%0d", cycles, exp_count);
      if (rsp_valid !== exp_pending) $fatal(1, "Pre-edge RSP_VALID mismatch");
      if (exp_pending && !rsp_ready) stalls++;
      if (exp_pending && rsp_ready) responses++;
      if (swap_valid && !es) swap_stalls++;
      if (pic_valid && !ep) pic_stalls++;
      last_wr_fire = wr_valid && ew;
      last_rd_fire = rd_valid && er;
      last_pic_fire = pic_valid && ep;
      last_swap_fire = swap_valid && es;
      if (last_rd_fire && exp_pending) replacements++;
      if (last_rd_fire && last_wr_fire) concurrent_rw++;

      // Check physical ownership, including clearing ONLY the old read bank.
      expected_wr = 0;
      expected_rd = 0;
      expected_clear = 0;
      if (last_pic_fire) expected_clear = 2'b11;
      else if (last_swap_fire) expected_clear[!exp_bank] = 1;
      else begin
        expected_wr[exp_bank] = last_wr_fire;
        expected_rd[!exp_bank] = last_rd_fire;
      end
      if (U_DUT.w_bank_wr_en !== expected_wr ||
          U_DUT.w_bank_rd_en !== expected_rd ||
          U_DUT.w_bank_clear !== expected_clear)
        $fatal(1, "Physical bank routing mismatch cycle=%0d", cycles);

      if (last_pic_fire) begin
        pictures++;
        exp_bank = 0;
        exp_bank_valid = 0;
        exp_count = 0;
        for (int i = 0; i < 240; i++) begin
          exp_previous[i] = '0;
          exp_current[i] = '0;
        end
      end
      else if (last_swap_fire) begin
        swaps++;
        exp_bank = !exp_bank;
        exp_bank_valid = 1;
        exp_count = 0;
        for (int i = 0; i < 240; i++) begin
          exp_previous[i] = exp_current[i];
          exp_current[i] = '0;
        end
      end
      else if (last_wr_fire) begin
        writes++;
        exp_current[exp_count] = canonical_entry(wr_entry_valid, wr_inter, wr_x, wr_y);
        exp_count++;
      end
      if (last_rd_fire) begin
        reads++;
        if (exp_bank_valid && int'(rd_addr) < 240)
          exp_rsp = exp_previous[rd_addr];
        else exp_rsp = '0;
        exp_pending = 1;
      end
      else if (rsp_ready) begin
        exp_pending = 0;
        exp_rsp = '0;
      end
    end
    #1;
    if (rsp_valid !== exp_pending || rd_empty !== !exp_pending)
      $fatal(1, "Response slot mismatch cycle=%0d", cycles);
    if ({entry_valid, entry_inter, rsp_x, rsp_y} !== (exp_pending ? exp_rsp : 38'b0))
      $fatal(1, "Payload mismatch cycle=%0d actual=%h expected=%h", cycles,
             {entry_valid, entry_inter, rsp_x, rsp_y}, exp_pending ? exp_rsp : 38'b0);
    if (wr_bank !== exp_bank || rd_bank_valid !== exp_bank_valid || wr_count !== 8'(exp_count))
      $fatal(1, "Role/count mismatch cycle=%0d", cycles);
    if (last_pic_fire) begin
      if (U_DUT.U_BANK_A.r_valid_map !== '0 || U_DUT.U_BANK_A.r_inter_map !== '0 ||
          U_DUT.U_BANK_B.r_valid_map !== '0 || U_DUT.U_BANK_B.r_inter_map !== '0)
        $fatal(1, "Picture start did not clear both status maps");
    end
    if (last_swap_fire) begin
      if (!wr_bank && (U_DUT.U_BANK_A.r_valid_map !== '0 || U_DUT.U_BANK_A.r_inter_map !== '0))
        $fatal(1, "New write bank A not cleared");
      if (wr_bank && (U_DUT.U_BANK_B.r_valid_map !== '0 || U_DUT.U_BANK_B.r_inter_map !== '0))
        $fatal(1, "New write bank B not cleared");
    end
  end

  task automatic tick();
    @(posedge clk);
    #2;
  endtask

  task automatic drain();
    rsp_ready = 1;
    rd_allow = 1;
    // Finish an offered request if it was stalled before stopping traffic.
    if (rd_valid && !last_rd_fire) begin
      tick();
      if (!last_rd_fire) $fatal(1, "Cannot drain request");
    end
    rd_valid = 0;
    tick();
    if (!rd_empty) $fatal(1, "Cannot drain response");
    rd_allow = 0;
  endtask

  task automatic start_picture();
    drain();
    wr_valid = 0;
    wr_allow = 0;
    pic_valid = 1;
    tick();
    if (!last_pic_fire) $fatal(1, "Picture start rejected");
    pic_valid = 0;
  endtask

  task automatic read_all();
    rd_allow = 1;
    rsp_ready = 1;
    rd_valid = 1;
    for (int a = 0; a < 256; a++) begin
      rd_addr = 8'(a);
      tick();
      if (!last_rd_fire) $fatal(1, "Read II=1 violated addr=%0d", a);
    end
    drain();
  endtask

  // Fill one complete line. With random_en=0, write and read concurrently
  // every clock; otherwise retain valid/address/data until handshake.
  task automatic fill_row(input int row_tag, input bit random_en);
    int a, guard_cycles;
    int unsigned u;
    a = 0;
    guard_cycles = 0;
    wr_allow = 1;
    rd_allow = 1;
    wr_valid = 0;
    rd_valid = 0;
    while (a < 240) begin
      u = next_random();
      if (!wr_valid || last_wr_fire) begin
        wr_valid = !random_en || u[0] || u[1];
        wr_addr = 8'(a);
        wr_entry_valid = (a % 19 != 0);
        wr_inter = (a % 7 != 0);
        wr_x = 18'(4*(row_tag*241+a));
        wr_y = 18'(-4*(row_tag*113+a));
        if (a == 1) begin wr_x = 0; wr_y = 0; end
        if (a == 239) begin wr_x = 18'sh20000; wr_y = 18'sd131068; end
        // Arbitrary stale payload is legal for invalid and intra entries.
        if (!wr_entry_valid || !wr_inter) begin wr_x = 18'sd123; wr_y = -18'sd27; end
      end
      if (!rd_valid || last_rd_fire) begin
        rd_valid = !random_en || u[2] || u[3];
        rd_addr = random_en ? u[15:8] : 8'(a);
      end
      rsp_ready = !random_en || u[4] || u[5];
      tick();
      if (last_wr_fire) a++;
      guard_cycles++;
      if (guard_cycles > 20000) $fatal(1, "Fill row timeout");
    end
    wr_valid = 0;
    wr_allow = 0;
    drain();
    if (wr_count != 240) $fatal(1, "Incomplete row");
  endtask

  task automatic swap_row(input bit stall_response);
    if (stall_response) begin
      rd_allow = 1;
      rd_valid = 1;
      rd_addr = 8'd239;
      rsp_ready = 0;
      tick();
      if (!last_rd_fire) $fatal(1, "Cannot create pending response");
      rd_valid = 0;
      rd_allow = 0;
      swap_valid = 1;
      repeat (4) begin
        tick();
        if (last_swap_fire || rd_ready) $fatal(1, "Swap/read while stalled");
      end
      rsp_ready = 1;
      tick();
      if (last_swap_fire) $fatal(1, "Swap on response-consume edge");
    end
    swap_valid = 1;
    tick();
    if (!last_swap_fire) $fatal(1, "Full drained row cannot swap");
    swap_valid = 0;
    rd_allow = 0;
  endtask

  initial begin : TEST_SEQUENCE
    tick(); tick(); resetn = 1; tick();
    start_picture();
    read_all();
    if (rd_bank_valid || wr_bank || wr_count != 0 || swap_ready)
      $fatal(1, "Initial bank role mismatch");
    // Address guard: probe readiness without offering an illegal write.
    wr_allow = 1; wr_addr = 8'd240; tick();
    if (wr_ready || wr_count != 0) $fatal(1, "Out-of-range write ready");
    wr_addr = 8'd1; tick();
    if (wr_ready) $fatal(1, "Non-sequential write ready");
    wr_addr = 0; tick();
    if (!wr_ready) $fatal(1, "First address not ready");
    wr_allow = 0;
    $display("PASS: reset, first-row invalid, out-of-range read masking and write address guard");

    // Early swap must not inhibit remaining writes. Hold valid through fire.
    swap_valid = 1;
    fill_row(1, 0);
    // fill_row drains with swap already pending: only one edge of drain is
    // possible here if the last response is pending. It must not have swapped.
    if (last_swap_fire) $fatal(1, "Unexpected swap while draining");
    tick();
    if (!last_swap_fire) $fatal(1, "Early swap not accepted after row completion");
    swap_valid = 0;
    read_all();
    $display("PASS: early swap, 240 sequential writes, cross-bank read/write");

    fill_row(2, 0);
    // Before swap, every read must still see the previous row.
    read_all();
    swap_row(1);
    read_all();
    $display("PASS: old row preservation, swap drain, bank reuse, signed MV and masks");

    // Complete the 9-row Full-HD picture: 8 captures, 8 swaps total.
    for (int row = 2; row < 8; row++) begin
      fill_row(row+1, 1);
      swap_row(1);
      read_all();
    end
    // Row 8 has no next row: external WR_ALLOW=0, no swap.
    wr_allow = 0;
    wr_addr = 0;
    read_all();
    if (wr_count != 0 || swap_ready || wr_ready || swaps != 8)
      $fatal(1, "Final row lifecycle mismatch");
    $display("PASS: complete Full-HD row lifecycle, eight swaps, last-row write disable");

    // Picture start held while read response stalls, then accepted after drain.
    rd_allow = 1; rd_valid = 1; rd_addr = 8'd1; rsp_ready = 0;
    tick();
    rd_valid = 0; pic_valid = 1;
    repeat (5) begin tick(); if (last_pic_fire || rd_ready) $fatal(1, "Early picture start"); end
    rsp_ready = 1; tick();
    if (last_pic_fire) $fatal(1, "Picture start before drain");
    tick();
    if (!last_pic_fire) $fatal(1, "Picture start not accepted");
    pic_valid = 0;
    read_all();
    $display("PASS: picture start backpressure and stale picture masking");

    for (int pic = 0; pic < 12; pic++) begin
      start_picture();
      for (int row = 0; row < 8; row++) begin
        fill_row(10+pic*8+row, 1);
        swap_row((row % 2) == 0);
        read_all();
      end
      read_all();
    end
    $display("PASS: 12 randomized full-picture line lifecycles");

    rd_allow = 1; rd_valid = 1; rd_addr = 8'd239; rsp_ready = 0;
    tick();
    rd_valid = 0; resetn = 0;
    tick(); tick(); resetn = 1; tick();
    read_all();
    $display("PASS: hardware reset aborts stalled response");
    if (reads != responses + reset_aborts || concurrent_rw == 0 || replacements == 0 || stalls == 0)
      $fatal(1, "Transaction balance/coverage failure");
    $display("COUNTS: cycles=%0d reads=%0d responses=%0d writes=%0d swaps=%0d pictures=%0d stalls=%0d replacements=%0d concurrent_rw=%0d swap_stalls=%0d pic_stalls=%0d reset_aborts=%0d",
             cycles, reads, responses, writes, swaps, pictures, stalls, replacements,
             concurrent_rw, swap_stalls, pic_stalls, reset_aborts);
    test_pass = 1;
    $display("AMVP_RTL03_ALL_TESTS_PASS");
    $finish;
  end

  initial begin
    #20000000;
    $fatal(1, "TB timeout");
  end
endmodule: TB_SPATIAL_MV_LINE_BUF_TOP
