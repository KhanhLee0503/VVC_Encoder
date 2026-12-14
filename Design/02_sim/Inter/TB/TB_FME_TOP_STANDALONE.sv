//-----------------------------------------------------------
// Description: This self-checking testbench verifies the standalone
// SAD-only FME_TOP without IME_TOP. Every testbench-driven data,
// reset, valid, and ready transition occurs only after a rising
// clock edge followed by #1. No falling-edge event is used.
// The scoreboard independently fits the quadratic SAD surface,
// checks the stationary point, and quantizes to quarter-pel.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TB_FME_TOP_STANDALONE;
  localparam int PARA_JOB_ID_WD = 16;
  localparam int PARA_COST_WD   = 32;
  localparam int PARA_TIMEOUT   = 160;
  localparam longint signed PARA_SAD_MAX = 1047552;

  localparam logic [2:0] PARA_OK            = 3'd0;
  localparam logic [2:0] PARA_INPUT_ERROR   = 3'd1;
  localparam logic [2:0] PARA_MISSING       = 3'd2;
  localparam logic [2:0] PARA_BAD_HESSIAN   = 3'd3;
  localparam logic [2:0] PARA_OUT_OF_DOMAIN = 3'd4;

  typedef struct packed {
    logic [PARA_JOB_ID_WD-1:0]       job_id;
    logic signed [5:0]               best_x;
    logic signed [5:0]               best_y;
    logic [10:0]                     best_addr;
    logic [PARA_COST_WD-1:0]         best_sad;
    logic [8*PARA_COST_WD-1:0]       neighbors;
    logic [7:0]                      mask;
  } fme_packet_t;

  typedef struct packed {
    logic [PARA_JOB_ID_WD-1:0] job_id;
    logic signed [5:0]         best_x;
    logic signed [5:0]         best_y;
    logic [10:0]               best_addr;
    logic signed [15:0]        offset_x;
    logic signed [15:0]        offset_y;
    logic signed [15:0]        final_x;
    logic signed [15:0]        final_y;
    logic [2:0]                status;
    logic                      fallback;
    logic                      input_error;
    logic                      missing_neighbor;
    logic                      quant_contract_error;
  } fme_expected_t;

  logic                                 I_CLK = 1'b0;
  logic                                 I_RESETN = 1'b0;
  logic                                 I_FME_VALID = 1'b0;
  logic                                 O_FME_READY;
  logic [PARA_JOB_ID_WD-1:0]            I_FME_JOB_ID = '0;
  logic signed [5:0]                    I_BEST_MV_X = '0;
  logic signed [5:0]                    I_BEST_MV_Y = '0;
  logic [10:0]                          I_BEST_ADDR = '0;
  logic [PARA_COST_WD-1:0]              I_BEST_SAD = '0;
  logic [8*PARA_COST_WD-1:0]            I_NEIGHBOR_SAD = '0;
  logic [7:0]                           I_NEIGHBOR_VALID = '0;
  logic                                 O_RESULT_VALID;
  logic                                 I_RESULT_READY = 1'b0;
  logic [PARA_JOB_ID_WD-1:0]            O_RESULT_JOB_ID;
  logic signed [5:0]                    O_RESULT_BEST_MV_X;
  logic signed [5:0]                    O_RESULT_BEST_MV_Y;
  logic [10:0]                          O_RESULT_BEST_ADDR;
  logic signed [15:0]                   O_FINAL_MV_X_Q4;
  logic signed [15:0]                   O_FINAL_MV_Y_Q4;
  logic signed [15:0]                   O_OFFSET_X_Q4;
  logic signed [15:0]                   O_OFFSET_Y_Q4;
  logic                                 O_FALLBACK;
  logic [2:0]                           O_STATUS;
  logic                                 O_INPUT_ERROR;
  logic                                 O_MISSING_NEIGHBOR;
  logic                                 O_QUANT_CONTRACT_ERROR;
  logic                                 O_BUSY;

  integer accepted_count = 0;
  integer released_count = 0;
  integer reset_aborted_count = 0;
  integer status_count [0:4];

  // The clock is the only signal that toggles autonomously.
  always #5 I_CLK = ~I_CLK;

  FME_TOP #(
    .PARA_JOB_ID_WD(PARA_JOB_ID_WD),
    .PARA_COST_WD  (PARA_COST_WD)
  ) U_DUT (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_FME_VALID           (I_FME_VALID),
    .O_FME_READY           (O_FME_READY),
    .I_FME_JOB_ID          (I_FME_JOB_ID),
    .I_BEST_MV_X           (I_BEST_MV_X),
    .I_BEST_MV_Y           (I_BEST_MV_Y),
    .I_BEST_ADDR           (I_BEST_ADDR),
    .I_BEST_SAD            (I_BEST_SAD),
    .I_NEIGHBOR_SAD        (I_NEIGHBOR_SAD),
    .I_NEIGHBOR_VALID      (I_NEIGHBOR_VALID),
    .O_RESULT_VALID        (O_RESULT_VALID),
    .I_RESULT_READY        (I_RESULT_READY),
    .O_RESULT_JOB_ID       (O_RESULT_JOB_ID),
    .O_RESULT_BEST_MV_X    (O_RESULT_BEST_MV_X),
    .O_RESULT_BEST_MV_Y    (O_RESULT_BEST_MV_Y),
    .O_RESULT_BEST_ADDR    (O_RESULT_BEST_ADDR),
    .O_FINAL_MV_X_Q4       (O_FINAL_MV_X_Q4),
    .O_FINAL_MV_Y_Q4       (O_FINAL_MV_Y_Q4),
    .O_OFFSET_X_Q4        (O_OFFSET_X_Q4),
    .O_OFFSET_Y_Q4        (O_OFFSET_Y_Q4),
    .O_FALLBACK            (O_FALLBACK),
    .O_STATUS              (O_STATUS),
    .O_INPUT_ERROR         (O_INPUT_ERROR),
    .O_MISSING_NEIGHBOR    (O_MISSING_NEIGHBOR),
    .O_QUANT_CONTRACT_ERROR(O_QUANT_CONTRACT_ERROR),
    .O_BUSY                (O_BUSY)
  );

  // Only use this helper for edge synchronization. The #1 lets DUT NBAs settle.
  task automatic TICK;
    @(posedge I_CLK);
    #1;
  endtask

  function automatic logic [10:0] ADDRESS(input integer x, input integer y);
    return 11'(33*(y+16)+(x+16));
  endfunction

  // The IME packet order is NW,N,NE,W,E,SW,S,SE in ascending bit slices.
  function automatic logic [8*PARA_COST_WD-1:0] PACK8(
    input logic [31:0] nw, n, ne, w, e, sw, s, se
  );
    return {se,s,sw,e,w,ne,n,nw};
  endfunction

  function automatic fme_packet_t MAKE_PACKET(
    input integer job_id, input integer best_x, input integer best_y,
    input logic [31:0] best_sad,
    input logic [8*PARA_COST_WD-1:0] neighbors,
    input logic [7:0] mask
  );
    fme_packet_t pkt;
    pkt = '0;
    pkt.job_id    = PARA_JOB_ID_WD'(job_id);
    pkt.best_x    = 6'(best_x);
    pkt.best_y    = 6'(best_y);
    pkt.best_addr = ADDRESS(best_x, best_y);
    pkt.best_sad  = best_sad;
    pkt.neighbors = neighbors;
    pkt.mask      = mask;
    return pkt;
  endfunction

  function automatic longint signed ABS64(input longint signed value);
    return (value < 0) ? -value : value;
  endfunction

  function automatic integer QUANTIZE_Q4(
    input longint signed numerator, input longint signed positive_det
  );
    longint signed magnitude;
    integer steps;
    magnitude = ABS64(numerator);
    steps = 0;
    if (8*magnitude >   positive_det) steps = 1;
    if (8*magnitude > 3*positive_det) steps = 2;
    if (8*magnitude > 5*positive_det) steps = 3;
    if (8*magnitude > 7*positive_det) steps = 4;
    return (numerator < 0) ? -4*steps : 4*steps;
  endfunction

  // Independent end-to-end model. All intermediate mathematics use signed
  // 64-bit integers; these inputs are bounded by the IME 10-bit SAD contract.
  function automatic fme_expected_t GOLDEN(input fme_packet_t pkt);
    fme_expected_t exp;
    longint signed cost [0:8];
    longint signed a, b, c, d, e;
    longint signed det, nx, ny;
    longint signed item;
    integer expected_addr;
    bit error_found;

    exp = '0;
    exp.job_id     = pkt.job_id;
    exp.best_x     = pkt.best_x;
    exp.best_y     = pkt.best_y;
    exp.best_addr  = pkt.best_addr;
    exp.final_x    = 16'($signed(pkt.best_x) * 16);
    exp.final_y    = 16'($signed(pkt.best_y) * 16);
    exp.status     = PARA_OK;

    cost[0] = $unsigned(pkt.neighbors[0*PARA_COST_WD +: PARA_COST_WD]);
    cost[1] = $unsigned(pkt.neighbors[1*PARA_COST_WD +: PARA_COST_WD]);
    cost[2] = $unsigned(pkt.neighbors[2*PARA_COST_WD +: PARA_COST_WD]);
    cost[3] = $unsigned(pkt.neighbors[3*PARA_COST_WD +: PARA_COST_WD]);
    cost[4] = $unsigned(pkt.best_sad);
    cost[5] = $unsigned(pkt.neighbors[4*PARA_COST_WD +: PARA_COST_WD]);
    cost[6] = $unsigned(pkt.neighbors[5*PARA_COST_WD +: PARA_COST_WD]);
    cost[7] = $unsigned(pkt.neighbors[6*PARA_COST_WD +: PARA_COST_WD]);
    cost[8] = $unsigned(pkt.neighbors[7*PARA_COST_WD +: PARA_COST_WD]);

    expected_addr = 33*(integer'(pkt.best_y)+16) + integer'(pkt.best_x)+16;
    error_found = (integer'(pkt.best_x) < -16) || (integer'(pkt.best_x) > 16) ||
                  (integer'(pkt.best_y) < -16) || (integer'(pkt.best_y) > 16) ||
                  (integer'(pkt.best_addr) != expected_addr) ||
                  (cost[4] > PARA_SAD_MAX);
    for (int i=0; i<8; i++) begin
      item = $unsigned(pkt.neighbors[i*PARA_COST_WD +: PARA_COST_WD]);
      if (pkt.mask[i] && ((item > PARA_SAD_MAX) || (item < cost[4])))
        error_found = 1'b1;
    end

    exp.input_error      = error_found;
    exp.missing_neighbor = (pkt.mask != 8'hFF);
    if (error_found) begin
      exp.status = PARA_INPUT_ERROR;
    end else if (exp.missing_neighbor) begin
      exp.status = PARA_MISSING;
    end else begin
      a = 2*(cost[0]+cost[2]+cost[3]+cost[5]+cost[6]+cost[8]
             -2*(cost[1]+cost[4]+cost[7]));
      b = 2*(cost[0]+cost[1]+cost[2]+cost[6]+cost[7]+cost[8]
             -2*(cost[3]+cost[4]+cost[5]));
      c = 3*(cost[0]-cost[2]-cost[6]+cost[8]);
      d = 2*(cost[2]+cost[5]+cost[8]-cost[0]-cost[3]-cost[6]);
      e = 2*(cost[6]+cost[7]+cost[8]-cost[0]-cost[1]-cost[2]);
      det = 4*a*b - c*c;
      nx  = c*e - 2*b*d;
      ny  = c*d - 2*a*e;
      if ((a <= 0) || (det <= 0)) begin
        exp.status = PARA_BAD_HESSIAN;
      end else if ((ABS64(nx) > det) || (ABS64(ny) > det)) begin
        exp.status = PARA_OUT_OF_DOMAIN;
      end else begin
        exp.offset_x = 16'(QUANTIZE_Q4(nx, det));
        exp.offset_y = 16'(QUANTIZE_Q4(ny, det));
        exp.final_x  = 16'(16*integer'(pkt.best_x) + integer'(exp.offset_x));
        exp.final_y  = 16'(16*integer'(pkt.best_y) + integer'(exp.offset_y));
      end
    end
    exp.fallback = (exp.status != PARA_OK);
    return exp;
  endfunction

  task automatic DRIVE_PACKET(input fme_packet_t pkt);
    integer cycles;
    cycles = 0;
    while (O_FME_READY !== 1'b1) begin
      TICK();
      cycles++;
      if (cycles > PARA_TIMEOUT)
        $fatal(1,"Input ready timeout, JOB_ID=%0d",pkt.job_id);
    end
    // Called immediately after TICK() or another posedge+#1 driver task.
    I_FME_VALID      = 1'b1;
    I_FME_JOB_ID     = pkt.job_id;
    I_BEST_MV_X      = pkt.best_x;
    I_BEST_MV_Y      = pkt.best_y;
    I_BEST_ADDR      = pkt.best_addr;
    I_BEST_SAD       = pkt.best_sad;
    I_NEIGHBOR_SAD   = pkt.neighbors;
    I_NEIGHBOR_VALID = pkt.mask;
    TICK();
    // The previous rising edge has now accepted the complete packet.
    I_FME_VALID = 1'b0;
    if (O_FME_READY !== 1'b0 || O_BUSY !== 1'b1)
      $fatal(1,"Ownership/READY failure after packet JOB_ID=%0d",pkt.job_id);
    accepted_count++;
  endtask

  task automatic WAIT_RESULT;
    integer cycles;
    cycles = 0;
    while (O_RESULT_VALID !== 1'b1) begin
      TICK();
      cycles++;
      if (cycles > PARA_TIMEOUT)
        $fatal(1,"FME result timeout after %0d cycles",cycles);
    end
  endtask

  task automatic CHECK_RESULT(input fme_expected_t expected);
    if (O_RESULT_VALID !== 1'b1 ||
        O_RESULT_JOB_ID          !== expected.job_id ||
        O_RESULT_BEST_MV_X       !== expected.best_x ||
        O_RESULT_BEST_MV_Y       !== expected.best_y ||
        O_RESULT_BEST_ADDR       !== expected.best_addr ||
        O_OFFSET_X_Q4           !== expected.offset_x ||
        O_OFFSET_Y_Q4           !== expected.offset_y ||
        O_FINAL_MV_X_Q4         !== expected.final_x ||
        O_FINAL_MV_Y_Q4         !== expected.final_y ||
        O_STATUS                !== expected.status ||
        O_FALLBACK              !== expected.fallback ||
        O_INPUT_ERROR           !== expected.input_error ||
        O_MISSING_NEIGHBOR      !== expected.missing_neighbor ||
        O_QUANT_CONTRACT_ERROR  !== expected.quant_contract_error) begin
      $display("GOT ID=%0d best=(%0d,%0d) off=(%0d,%0d) final=(%0d,%0d) status=%0d fall=%b err=%b miss=%b qerr=%b",
        O_RESULT_JOB_ID, O_RESULT_BEST_MV_X, O_RESULT_BEST_MV_Y,
        O_OFFSET_X_Q4, O_OFFSET_Y_Q4, O_FINAL_MV_X_Q4, O_FINAL_MV_Y_Q4,
        O_STATUS, O_FALLBACK, O_INPUT_ERROR, O_MISSING_NEIGHBOR,
        O_QUANT_CONTRACT_ERROR);
      $display("EXP ID=%0d best=(%0d,%0d) off=(%0d,%0d) final=(%0d,%0d) status=%0d fall=%b err=%b miss=%b qerr=%b",
        expected.job_id, expected.best_x, expected.best_y,
        expected.offset_x, expected.offset_y, expected.final_x, expected.final_y,
        expected.status, expected.fallback, expected.input_error,
        expected.missing_neighbor, expected.quant_contract_error);
      $fatal(1,"FME_TOP scoreboard mismatch");
    end
  endtask

  task automatic CHECK_HELD(input fme_expected_t expected, input integer hold_cycles);
    // Result is already valid. READY stays 0, so every edge must retain data.
    for (int k=0; k<hold_cycles; k++) begin
      TICK();
      CHECK_RESULT(expected);
      if (O_FME_READY !== 1'b0 || O_BUSY !== 1'b1)
        $fatal(1,"Accepted new CU while result was held, JOB_ID=%0d",expected.job_id);
    end
  endtask

  task automatic RELEASE_RESULT(input fme_expected_t expected);
    // READY changes only after the preceding positive edge plus #1.
    I_RESULT_READY = 1'b1;
    TICK();
    I_RESULT_READY = 1'b0;
    if (O_RESULT_VALID !== 1'b0 || O_BUSY !== 1'b0 || O_FME_READY !== 1'b1)
      $fatal(1,"Result not released, JOB_ID=%0d",expected.job_id);
    released_count++;
    status_count[integer'(expected.status)]++;
  endtask

  task automatic RUN_TEST(
    input string test_name,
    input fme_packet_t pkt,
    input logic [2:0] required_status,
    input integer held_cycles
  );
    fme_expected_t expected;
    expected = GOLDEN(pkt);
    if (expected.status !== required_status)
      $fatal(1,"Test setup error: %s predicted status=%0d required=%0d",
        test_name,expected.status,required_status);
    DRIVE_PACKET(pkt);
    WAIT_RESULT();
    CHECK_RESULT(expected);
    if (held_cycles > 0)
      CHECK_HELD(expected,held_cycles);
    RELEASE_RESULT(expected);
    $display("PASS %s: JOB=%0d MV_Q4=(%0d,%0d) OFFSET_Q4=(%0d,%0d) STATUS=%0d STALL=%0d",
      test_name,expected.job_id,expected.final_x,expected.final_y,
      expected.offset_x,expected.offset_y,expected.status,held_cycles);
  endtask

  initial begin : TEST_SEQUENCE
    fme_packet_t pkt;
    fme_expected_t expected;
    integer base_cost;
    integer random_cost [0:7];
    integer x, y;

    for (int k=0; k<5; k++) status_count[k] = 0;
    repeat (3) TICK();
    I_RESETN = 1'b1;
    TICK();
    if (O_FME_READY !== 1'b1 || O_RESULT_VALID !== 1'b0 || O_BUSY !== 1'b0)
      $fatal(1,"TC00 reset release/idle check failed");
    $display("PASS TC00: reset/idle");

    pkt = MAKE_PACKET(101,3,-2,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    expected = GOLDEN(pkt);
    if (expected.final_x !== 16'sd52 || expected.final_y !== -16'sd36)
      $fatal(1,"TC01 golden fixture is wrong");
    RUN_TEST("TC01 exact quadratic + held output",pkt,PARA_OK,8);

    pkt = MAKE_PACKET(102,-4,2,32'd1000,
          PACK8(1210,1160,1310,1050,1150,1050,1000,1150),8'hFF);
    RUN_TEST("TC02 negative X and positive Y",pkt,PARA_OK,2);

    pkt = MAKE_PACKET(103,9,-16,32'd100,
          PACK8(32'hffff_ffff,140,190,32'hffff_ffff,150,32'hffff_ffff,220,270),8'hD6);
    RUN_TEST("TC03 missing neighbors, invalid payload ignored",pkt,PARA_MISSING,3);

    pkt = MAKE_PACKET(104,1,1,32'd100,
          PACK8(250,99,200,180,170,260,220,230),8'hFF);
    RUN_TEST("TC04 invalid global minimum",pkt,PARA_INPUT_ERROR,0);

    pkt = MAKE_PACKET(105,0,0,32'd100,
          PACK8(100,100,100,100,100,100,100,100),8'hFF);
    RUN_TEST("TC05 flat surface",pkt,PARA_BAD_HESSIAN,0);

    pkt = MAKE_PACKET(106,-2,6,32'd0,
          PACK8(154,15,137,242,218,202,295,227),8'hFF);
    RUN_TEST("TC06 positive Hessian, out-of-domain stationary point",
             pkt,PARA_OUT_OF_DOMAIN,0);

    pkt = MAKE_PACKET(107,5,-2,32'd100,
          PACK8(200,188,235,174,249,137,252,166),8'hFF);
    RUN_TEST("TC07 nonzero cross term / signed offsets",pkt,PARA_OK,1);

    pkt = MAKE_PACKET(108,2,3,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    pkt.best_addr = pkt.best_addr + 11'd1;
    RUN_TEST("TC08 incorrect Best SAD RAM address",pkt,PARA_INPUT_ERROR,0);

    pkt = MAKE_PACKET(109,20,1,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    RUN_TEST("TC09 out-of-search-range IMV",pkt,PARA_INPUT_ERROR,0);

    pkt = MAKE_PACKET(110,0,0,32'd1047553,
          PACK8(1047553,1047553,1047553,1047553,
                1047553,1047553,1047553,1047553),8'hFF);
    RUN_TEST("TC10 SAD exceeds 10-bit CU upper bound",pkt,PARA_INPUT_ERROR,0);

    pkt = MAKE_PACKET(111,1,1,32'd100,
          PACK8(290,140,190,90,150,370,220,270),8'hF8);
    RUN_TEST("TC11 INPUT_ERROR precedence over MISSING_NEIGHBOR",
             pkt,PARA_INPUT_ERROR,0);

    // A large legal cost verifies unsigned 20-bit SAD handling.
    pkt = MAKE_PACKET(112,4,-5,32'd1046000,
          PACK8(1046240,1046120,1046230,1046130,
                1046200,1046370,1046150,1046400),8'hFF);
    expected = GOLDEN(pkt);
    RUN_TEST("TC12 near-maximum unsigned SAD",pkt,expected.status,0);

    // One entry cannot be overwritten while its output is being held.
    pkt = MAKE_PACKET(113,3,-2,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    expected = GOLDEN(pkt);
    DRIVE_PACKET(pkt);
    WAIT_RESULT();
    CHECK_RESULT(expected);
    I_FME_VALID  = 1'b1;
    I_FME_JOB_ID = 16'd999;
    repeat (10) begin
      TICK();
      CHECK_RESULT(expected);
      if (O_FME_READY !== 1'b0 || O_BUSY !== 1'b1)
        $fatal(1,"TC13 ghost job was accepted");
    end
    I_FME_VALID = 1'b0;
    RELEASE_RESULT(expected);
    $display("PASS TC13: output held under unsolicited input VALID for 10 cycles");

    // A pending upstream packet must remain unaccepted until current
    // output is released. The handshake on the next rising edge then
    // accepts the pending packet exactly once.
    pkt = MAKE_PACKET(119,3,-2,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    expected = GOLDEN(pkt);
    DRIVE_PACKET(pkt);
    WAIT_RESULT();
    CHECK_RESULT(expected);
    I_FME_VALID      = 1'b1;
    I_FME_JOB_ID     = 16'd120;
    I_BEST_MV_X      = 6'sd5;
    I_BEST_MV_Y      = -6'sd2;
    I_BEST_ADDR      = ADDRESS(5,-2);
    I_BEST_SAD       = 32'd100;
    I_NEIGHBOR_SAD   = PACK8(200,188,235,174,249,137,252,166);
    I_NEIGHBOR_VALID = 8'hFF;
    CHECK_HELD(expected,5);
    I_RESULT_READY = 1'b1;
    TICK();
    I_RESULT_READY = 1'b0;
    if (O_FME_READY !== 1'b1 || O_RESULT_VALID !== 1'b0)
      $fatal(1,"TC13B current packet did not release");
    released_count++;
    status_count[integer'(expected.status)]++;
    TICK();
    I_FME_VALID = 1'b0;
    if (O_FME_READY !== 1'b0 || O_BUSY !== 1'b1)
      $fatal(1,"TC13B pending packet not accepted exactly once");
    accepted_count++;
    pkt = MAKE_PACKET(120,5,-2,32'd100,
          PACK8(200,188,235,174,249,137,252,166),8'hFF);
    expected = GOLDEN(pkt);
    WAIT_RESULT();
    CHECK_RESULT(expected);
    RELEASE_RESULT(expected);
    $display("PASS TC13B: pending upstream VALID accepted only after release");

    // Reset assertion also happens only after a rising edge plus #1.
    pkt = MAKE_PACKET(114,3,-2,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    DRIVE_PACKET(pkt);
    WAIT_RESULT();
    I_RESETN = 1'b0;
    TICK();
    if (O_RESULT_VALID !== 1'b0 || O_FME_READY !== 1'b1 || O_BUSY !== 1'b0)
      $fatal(1,"TC14 reset failed to flush held result");
    reset_aborted_count++;
    I_RESETN = 1'b1;
    TICK();
    $display("PASS TC14: reset flushes an unreleased packet");

    // Reset during an in-flight, not-yet-produced FME result.
    pkt = MAKE_PACKET(121,2,-3,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    DRIVE_PACKET(pkt);
    repeat (3) TICK();
    if (O_RESULT_VALID === 1'b1)
      $fatal(1,"TC14B fixture did not reset mid-pipeline");
    I_RESETN = 1'b0;
    TICK();
    if (O_RESULT_VALID !== 1'b0 || O_FME_READY !== 1'b1 || O_BUSY !== 1'b0)
      $fatal(1,"TC14B mid-pipeline reset failed");
    reset_aborted_count++;
    I_RESETN = 1'b1;
    TICK();
    $display("PASS TC14B: reset flushes an in-flight FME computation");

    pkt = MAKE_PACKET(115,-2,3,32'd100,
          PACK8(290,140,190,250,150,370,220,270),8'hFF);
    RUN_TEST("TC15 successful job after reset",pkt,PARA_OK,0);

    // Quarter-pel rounding tie at +0.125: nearest ties toward zero.
    pkt = MAKE_PACKET(116,0,0,32'd100,
          PACK8(280,180,240,200,160,280,180,240),8'hFF);
    expected = GOLDEN(pkt);
    if (expected.status != PARA_OK || expected.offset_x != 16'sd0 ||
        expected.offset_y != 16'sd0)
      $fatal(1,"TC16 threshold fixture mismatch");
    RUN_TEST("TC16 exact +0.125-pel tie rounds to zero",pkt,PARA_OK,1);

    // Quarter-pel rounding tie at +0.375: nearest ties toward +0.25.
    pkt = MAKE_PACKET(117,0,0,32'd100,
          PACK8(320,180,200,240,120,320,180,200),8'hFF);
    expected = GOLDEN(pkt);
    if (expected.status != PARA_OK || expected.offset_x != 16'sd4 ||
        expected.offset_y != 16'sd0)
      $fatal(1,"TC17 threshold fixture mismatch");
    RUN_TEST("TC17 exact +0.375-pel tie rounds to +0.25",pkt,PARA_OK,1);

    // Quarter-pel rounding tie at -0.125: nearest ties toward zero.
    pkt = MAKE_PACKET(118,0,0,32'd100,
          PACK8(240,180,280,160,200,240,180,280),8'hFF);
    expected = GOLDEN(pkt);
    if (expected.status != PARA_OK || expected.offset_x != 16'sd0 ||
        expected.offset_y != 16'sd0)
      $fatal(1,"TC18 threshold fixture mismatch");
    RUN_TEST("TC18 exact -0.125-pel tie rounds to zero",pkt,PARA_OK,1);

    // Deterministic cost sweep. This checks many different coefficient
    // patterns against an independent fixed-point end-to-end golden model.
    for (int k=0; k<72; k++) begin
      base_cost = 100 + ((k*37) % 10000);
      x = (k % 31) - 15;
      y = ((k*7) % 31) - 15;
      for (int i=0; i<8; i++)
        random_cost[i] = base_cost + 1 + ((k*97 + i*53 + k*i*17) % 600);
      pkt = MAKE_PACKET(200+k,x,y,32'(base_cost),
            PACK8(32'(random_cost[0]),32'(random_cost[1]),
                  32'(random_cost[2]),32'(random_cost[3]),
                  32'(random_cost[4]),32'(random_cost[5]),
                  32'(random_cost[6]),32'(random_cost[7])),8'hFF);
      expected = GOLDEN(pkt);
      RUN_TEST($sformatf("TC19 sweep[%0d]",k),pkt,expected.status,k%3);
    end

    if (accepted_count != released_count + reset_aborted_count)
      $fatal(1,"Accounting mismatch accepted=%0d released=%0d aborted=%0d",
         accepted_count,released_count,reset_aborted_count);
    if (status_count[PARA_OK] == 0 || status_count[PARA_INPUT_ERROR] == 0 ||
        status_count[PARA_MISSING] == 0 || status_count[PARA_BAD_HESSIAN] == 0 ||
        status_count[PARA_OUT_OF_DOMAIN] == 0)
      $fatal(1,"Insufficient status coverage");
    if (O_FME_READY !== 1'b1 || O_RESULT_VALID !== 1'b0 || O_BUSY !== 1'b0)
      $fatal(1,"FME_TOP did not return to IDLE");

    $display("PASS: TB_FME_TOP_STANDALONE accepted=%0d released=%0d reset_aborted=%0d",
             accepted_count,released_count,reset_aborted_count);
    $display("PASS: status coverage OK=%0d INPUT=%0d MISSING=%0d HESSIAN=%0d DOMAIN=%0d",
             status_count[0],status_count[1],status_count[2],status_count[3],status_count[4]);
    $finish;
  end
endmodule: TB_FME_TOP_STANDALONE
