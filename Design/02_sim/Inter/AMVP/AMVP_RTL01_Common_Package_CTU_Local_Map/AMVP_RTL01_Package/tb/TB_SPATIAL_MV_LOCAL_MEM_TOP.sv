//-----------------------------------------------------------
// Description: This testbench checks CTU local map contents,
// raster writes, exact-cycle responses, and handshake stalls.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_SPATIAL_MV_LOCAL_MEM_TOP;
  import AMVP_PKG::*;

  logic clk = 1'b0;
  logic resetn;
  logic invalidate;
  logic ctu_partial;
  logic invalidate_ready;
  logic commit_valid;
  logic commit_ready;
  logic [15:0] cu_id;
  logic [6:0] local_x;
  logic [6:0] local_y;
  logic [5:0] cu_w;
  logic [5:0] cu_h;
  logic is_inter;
  logic signed [17:0] mv_x;
  logic signed [17:0] mv_y;
  logic done_valid;
  logic done_ready;
  logic [15:0] done_id;
  logic done_error;
  logic rd_valid;
  logic rd_ready;
  logic [7:0] rd_addr;
  logic rsp_valid;
  logic rsp_ready;
  logic entry_valid;
  logic entry_inter;
  logic signed [17:0] rsp_x;
  logic signed [17:0] rsp_y;
  logic wr_idle;
  logic rd_empty;
  logic idle;
  logic test_pass;

  // The scoreboard uses integer geometry and an independent logical map.
  logic [37:0] exp_map [0:255];
  logic [37:0] exp_rsp;
  bit exp_rsp_valid;
  int exp_state;
  int exp_rows;
  int exp_x;
  int exp_y;
  int exp_w;
  int exp_h;
  int exp_index;
  logic [37:0] exp_write_data;
  logic [15:0] exp_id;
  bit exp_error;
  bit last_rd_fire;
  bit last_commit_fire;
  bit last_clear_fire;
  int cycles;
  int reads;
  int writes;
  int commits;
  int rejects;
  int clears;
  int rd_stalls;
  int done_stalls;
  int next_id;
  int widths [0:2];
  int unsigned prng;

  SPATIAL_MV_LOCAL_MEM_TOP U_DUT (
    .I_CLK                  (clk),
    .I_RESETN               (resetn),
    .I_INVALIDATE           (invalidate),
    .I_CTU_PARTIAL          (ctu_partial),
    .O_INVALIDATE_READY     (invalidate_ready),
    .I_COMMIT_VALID         (commit_valid),
    .O_COMMIT_READY         (commit_ready),
    .I_COMMIT_CU_ID         (cu_id),
    .I_COMMIT_LOCAL_X       (local_x),
    .I_COMMIT_LOCAL_Y       (local_y),
    .I_COMMIT_WIDTH         (cu_w),
    .I_COMMIT_HEIGHT        (cu_h),
    .I_COMMIT_IS_INTER      (is_inter),
    .I_COMMIT_MV_X          (mv_x),
    .I_COMMIT_MV_Y          (mv_y),
    .O_COMMIT_DONE_VALID    (done_valid),
    .I_COMMIT_DONE_READY    (done_ready),
    .O_COMMIT_DONE_CU_ID    (done_id),
    .O_COMMIT_DONE_ERROR    (done_error),
    .I_RD_VALID             (rd_valid),
    .O_RD_READY             (rd_ready),
    .I_RD_ADDR              (rd_addr),
    .O_RSP_VALID            (rsp_valid),
    .I_RSP_READY            (rsp_ready),
    .O_ENTRY_VALID          (entry_valid),
    .O_ENTRY_IS_INTER       (entry_inter),
    .O_MV_X                 (rsp_x),
    .O_MV_Y                 (rsp_y),
    .O_WR_IDLE              (wr_idle),
    .O_RD_EMPTY             (rd_empty),
    .O_IDLE                 (idle)
  );

  always #5 clk = ~clk;

  function automatic int unsigned random_word();
    prng = prng ^ (prng << 13);
    prng = prng ^ (prng >> 17);
    prng = prng ^ (prng << 5);
    return prng;
  endfunction

  function automatic bit legal_dimension(input int n);
    return n == 8 || n == 16 || n == 32;
  endfunction

  task automatic check_outputs();
    if (rsp_valid !== exp_rsp_valid)
      $fatal(1, "Cycle %0d: read response valid mismatch", cycles);
    if ({entry_valid, entry_inter, rsp_x, rsp_y} !== (exp_rsp_valid ? exp_rsp : 38'd0))
      $fatal(1, "Cycle %0d: read response mismatch got=%h expected=%h", cycles,
             {entry_valid, entry_inter, rsp_x, rsp_y}, exp_rsp);
    if (done_valid !== (exp_state == 2))
      $fatal(1, "Cycle %0d: completion timing mismatch", cycles);
    if (done_error !== ((exp_state == 2) && exp_error))
      $fatal(1, "Cycle %0d: completion error mismatch", cycles);
    if (done_id !== ((exp_state == 2) ? exp_id : 16'd0))
      $fatal(1, "Cycle %0d: completion ID mismatch", cycles);
    if (rd_empty !== !exp_rsp_valid || wr_idle !== (exp_state == 0))
      $fatal(1, "Cycle %0d: idle flag mismatch", cycles);
    if (idle !== ((exp_state == 0) && !exp_rsp_valid))
      $fatal(1, "Cycle %0d: combined idle mismatch", cycles);
  endtask

  // Sample the transfer at the rising edge and inspect new registers after #1.
  // All stimulus changes occur after this task returns, never on a falling edge.
  task automatic tick();
    bit e_idle;
    bit e_rd_ready;
    bit e_commit_ready;
    int address;
    @(posedge clk);
    cycles++;
    last_rd_fire = 0;
    last_commit_fire = 0;
    last_clear_fire = 0;
    if (!resetn) begin
      foreach (exp_map[i]) exp_map[i] = '0;
      exp_rsp = '0;
      exp_rsp_valid = 0;
      exp_state = 0;
      exp_rows = 16;
      exp_error = 0;
      exp_id = '0;
      #1;
      if (rsp_valid !== 1'b0 || done_valid !== 1'b0 ||
          commit_ready !== 1'b0 || rd_ready !== 1'b0 || invalidate_ready !== 1'b0 ||
          U_DUT.w_ram_wr_en !== 1'b0 || U_DUT.w_ram_rd_en !== 1'b0)
        $fatal(1, "Reset did not suppress transactions");
    end
    else begin
      e_idle = (exp_state == 0) && !exp_rsp_valid;
      e_commit_ready = e_idle && !invalidate;
      e_rd_ready = (exp_state == 0) && !invalidate && !commit_valid &&
                   (!exp_rsp_valid || rsp_ready);
      check_outputs();
      if (invalidate_ready !== e_idle || commit_ready !== e_commit_ready || rd_ready !== e_rd_ready)
        $fatal(1, "Cycle %0d: admission arbitration mismatch", cycles);
      last_rd_fire = rd_valid && e_rd_ready;
      last_commit_fire = commit_valid && e_commit_ready;
      last_clear_fire = invalidate && e_idle;
      if (U_DUT.w_ram_rd_en !== last_rd_fire || U_DUT.w_ram_wr_en !== (exp_state == 1))
        $fatal(1, "Cycle %0d: physical memory enable mismatch", cycles);
      if (last_rd_fire && U_DUT.w_ram_rd_addr !== rd_addr)
        $fatal(1, "Cycle %0d: physical read address mismatch", cycles);
      if (exp_rsp_valid && !rsp_ready) rd_stalls++;
      if (exp_state == 2 && !done_ready) done_stalls++;
      if (exp_rsp_valid && rsp_ready) exp_rsp_valid = 0;
      if (last_rd_fire) begin
        exp_rsp = exp_map[int'(rd_addr)];
        exp_rsp_valid = 1;
        reads++;
      end
      if (last_clear_fire) begin
        foreach (exp_map[i]) exp_map[i] = '0;
        exp_rows = ctu_partial ? 7 : 16;
        clears++;
      end
      case (exp_state)
        0: begin
          if (last_commit_fire) begin
            exp_id = cu_id;
            exp_error = !(legal_dimension(int'(cu_w)) && legal_dimension(int'(cu_h)) &&
                          (int'(local_x) % 8 == 0) && (int'(local_y) % 8 == 0) &&
                          (int'(local_x) + int'(cu_w) <= 128) &&
                          (int'(local_y) + int'(cu_h) <= exp_rows*8) &&
                          (!is_inter || (mv_x[1:0] == 0 && mv_y[1:0] == 0)));
            exp_x = int'(local_x)/8;
            exp_y = int'(local_y)/8;
            exp_w = int'(cu_w)/8;
            exp_h = int'(cu_h)/8;
            exp_index = 0;
            exp_write_data = is_inter ? {2'b11, mv_x, mv_y} : {2'b10, 36'd0};
            exp_state = exp_error ? 2 : 1;
            commits++;
            if (exp_error) rejects++;
          end
        end
        1: begin
          address = (exp_y + exp_index/exp_w)*16 + exp_x + exp_index%exp_w;
          if (U_DUT.w_ram_wr_addr !== 8'(address) ||
              U_DUT.w_ram_wr_data !== exp_write_data[35:0] ||
              U_DUT.w_ram_wr_is_inter !== exp_write_data[36])
            $fatal(1, "Cycle %0d: raster write mismatch at address %0d", cycles, address);
          exp_map[address] = exp_write_data;
          writes++;
          exp_index++;
          if (exp_index == exp_w*exp_h) exp_state = 2;
        end
        2: begin
          if (done_ready) exp_state = 0;
        end
        default: $fatal(1, "Scoreboard state invalid");
      endcase
      #1;
      check_outputs();
    end
    if (cycles > 200000) $fatal(1, "Global watchdog expired");
  endtask

  task automatic reset_map();
    resetn = 0;
    invalidate = 0;
    commit_valid = 0;
    rd_valid = 0;
    done_ready = 0;
    rsp_ready = 0;
    tick();
    tick();
    resetn = 1;
    tick();
  endtask

  task automatic clear_map(input bit partial_ctu);
    ctu_partial = partial_ctu;
    invalidate = 1;
    do tick(); while (!last_clear_fire);
    invalidate = 0;
  endtask

  task automatic drive_commit(input int x, y, w, h, input bit inter_mode,
                              input int mx, my);
    next_id++;
    cu_id = 16'(next_id);
    local_x = 7'(x);
    local_y = 7'(y);
    cu_w = 6'(w);
    cu_h = 6'(h);
    is_inter = inter_mode;
    mv_x = 18'(mx);
    mv_y = 18'(my);
    commit_valid = 1;
  endtask

  task automatic commit_cu(input int x, y, w, h, input bit inter_mode,
                           input int mx, my, input bit reject, input int stall);
    int accepted_cycle;
    int expected_writes;
    done_ready = 0;
    drive_commit(x,y,w,h,inter_mode,mx,my);
    do tick(); while (!last_commit_fire);
    accepted_cycle = cycles;
    commit_valid = 0;
    // Changing source payload after acceptance proves that context was latched.
    cu_id = '0;
    local_x = 7'd127;
    local_y = 7'd127;
    cu_w = 6'd1;
    cu_h = 6'd1;
    is_inter = !inter_mode;
    mv_x = '1;
    mv_y = '1;
    expected_writes = reject ? 0 : (w/8)*(h/8);
    repeat (expected_writes) tick();
    if (!done_valid || done_error !== reject || cycles != accepted_cycle + expected_writes)
      $fatal(1, "Commit exact-cycle or reject behavior failed");
    repeat (stall) tick();
    done_ready = 1;
    tick();
    done_ready = 0;
  endtask

  task automatic scan_map(input bit random_stall);
    int address;
    address = 0;
    rd_valid = 1;
    rd_addr = 0;
    while (address < 256) begin
      rsp_ready = !random_stall || (random_word()%4 != 0);
      tick();
      if (last_rd_fire) begin
        address++;
        rd_addr = 8'(address);
      end
    end
    rd_valid = 0;
    rsp_ready = 1;
    tick();
    if (!idle) $fatal(1, "Read slot did not drain");
  endtask

  initial begin
    test_pass = 0;
    resetn = 0;
    invalidate = 0;
    ctu_partial = 0;
    commit_valid = 0;
    cu_id = 0;
    local_x = 0;
    local_y = 0;
    cu_w = 0;
    cu_h = 0;
    is_inter = 0;
    mv_x = 0;
    mv_y = 0;
    done_ready = 0;
    rd_valid = 0;
    rd_addr = 0;
    rsp_ready = 0;
    cycles = 0;
    reads = 0;
    writes = 0;
    commits = 0;
    rejects = 0;
    clears = 0;
    rd_stalls = 0;
    done_stalls = 0;
    next_id = 0;
    widths[0] = 8;
    widths[1] = 16;
    widths[2] = 32;
    prng = 32'h1a2b3c4d;
    reset_map();
    scan_map(0);
    $display("PASS: reset and uninitialized payload masking");

    // Every size tiles a complete CTU with a unique signed MV per CU.
    foreach (widths[a]) begin
      foreach (widths[b]) begin
        clear_map(0);
        for (int y=0; y<128; y+=widths[b]) begin
          for (int x=0; x<128; x+=widths[a]) begin
            commit_cu(x,y,widths[a],widths[b], ((x+y)/8)%3 != 0,
                      4*(x-y), -4*(x+y+1), 0, int'(random_word()%3));
          end
        end
        scan_map(1);
        clear_map(0);
        scan_map(0);
        $display("PASS: full CTU %0dx%0d, raster order and stale masking", widths[a], widths[b]);
      end
    end

    // Check the 128-by-56 bottom-row CTU and full signed MV endpoints.
    clear_map(1);
    for (int y=0; y<56; y+=8)
      for (int x=0; x<128; x+=8)
        commit_cu(x,y,8,8,1,-131072,131068,0,0);
    scan_map(1);
    commit_cu(0,56,8,8,1,4,4,1,2);
    commit_cu(0,48,16,16,1,4,4,1,0);
    commit_cu(120,0,16,8,1,4,4,1,0);
    commit_cu(1,0,8,8,1,4,4,1,0);
    commit_cu(0,1,8,8,1,4,4,1,0);
    commit_cu(0,0,4,8,1,4,4,1,0);
    commit_cu(0,0,8,0,1,4,4,1,0);
    commit_cu(0,0,8,8,1,1,4,1,0);
    commit_cu(0,0,8,8,1,4,-1,1,0);
    scan_map(0);
    $display("PASS: partial CTU, nine invalid commits and no state corruption");

    // Invalidating and committing must drain a stalled response first.
    rd_valid = 1;
    rd_addr = 8'd0;
    rsp_ready = 0;
    tick();
    rd_valid = 0;
    drive_commit(0,0,8,8,1,0,0);
    ctu_partial = 0;
    invalidate = 1;
    repeat (4) tick();
    rsp_ready = 1;
    tick();
    tick();
    if (!last_clear_fire) $fatal(1, "Invalidate did not win arbitration");
    invalidate = 0;
    tick();
    if (!last_commit_fire) $fatal(1, "Held commit did not complete arbitration");
    commit_valid = 0;
    rd_valid = 1;
    rd_addr = 0;
    repeat (4) tick();
    done_ready = 1;
    tick();
    done_ready = 0;
    tick();
    if (!last_rd_fire) $fatal(1, "Pending read not accepted after completion");
    rd_valid = 0;
    tick();
    scan_map(1);
    $display("PASS: stalled response, clear/commit/read priority and valid zero MV");

    // Reset an in-flight write and an outstanding read, then inspect all entries.
    clear_map(0);
    drive_commit(0,0,32,32,1,-4,8);
    tick();
    if (!last_commit_fire) $fatal(1, "Expected commit acceptance");
    commit_valid = 0;
    repeat (3) tick();
    reset_map();
    scan_map(0);
    rd_valid = 1;
    rsp_ready = 0;
    rd_addr = 0;
    tick();
    reset_map();
    scan_map(0);
    $display("PASS: reset during commit and stalled read response");

    // Randomized non-overlapping CUs, one fresh map per random geometry.
    repeat (300) begin
      int w, h, x, y, mx, my;
      bit p, inter_mode;
      p = (random_word()%2 != 0);
      w = widths[random_word()%3];
      h = widths[random_word()%3];
      x = 8*int'(random_word()%((128-w)/8+1));
      y = 8*int'(random_word()%(((p ? 56 : 128)-h)/8+1));
      mx = 4*(int'(random_word()%65536)-32768);
      my = 4*(int'(random_word()%65536)-32768);
      inter_mode = (random_word()%2 != 0);
      clear_map(p);
      commit_cu(x,y,w,h,inter_mode,mx,my,0,int'(random_word()%4));
      scan_map(1);
    end
    $display("PASS: 300 randomized geometry/payload/handshake scenarios");
    $display("COUNTS: cycles=%0d reads=%0d writes=%0d commits=%0d rejects=%0d clears=%0d read_stalls=%0d done_stalls=%0d",
             cycles, reads, writes, commits, rejects, clears, rd_stalls, done_stalls);
    test_pass = 1;
    $display("AMVP_RTL01_ALL_TESTS_PASS");
    $finish;
  end
endmodule: TB_SPATIAL_MV_LOCAL_MEM_TOP
