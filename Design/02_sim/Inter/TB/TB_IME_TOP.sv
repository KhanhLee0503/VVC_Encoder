//-----------------------------------------------------------
// Description: This self-checking integration testbench
// loads an original 128x128 CTU, then dispatches all nine CU
// geometries through one instance of IME_TOP. Each job uses
// a newly prepared reference window including frame-boundary
// edge replication. Every SAD/MV/address is checked against
// an independent pixel-level reference model. The final
// minimum and valid neighboring SADs are also compared.
// All testbench sampling occurs at posedge I_CLK followed
// by #1. No negedge sampling is used.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_IME_TOP;

localparam int unsigned PARA_PIXEL_WD = 10;
localparam int unsigned PARA_FRAME_W  = 128;
localparam int unsigned PARA_FRAME_H  = 128;

logic                    clk;
logic                    resetn;
logic                    job_valid;
logic                    job_ready;
logic [15:0]             job_id;
logic [15:0]             cu_x;
logic [15:0]             cu_y;
logic [6:0]              cu_local_x;
logic [6:0]              cu_local_y;
logic [5:0]              cu_w;
logic [5:0]              cu_h;
logic                    ctu_ready;
logic                    ctu_write_req;
logic [6:0]              ctu_write_x;
logic [6:0]              ctu_write_y;
logic [79:0]             ctu_write_data;
logic                    window_ready;
logic                    window_write_req;
logic [5:0]              window_write_x;
logic [5:0]              window_write_y;
logic [79:0]             window_write_data;
logic                    fetch_valid;
logic [127:0]            fetch_frame_x;
logic [15:0]             fetch_frame_y;
logic [7:0]              fetch_border_mask;
logic                    fme_ready;
logic                    fme_valid;
logic [15:0]             fme_job_id;
logic signed [5:0]       best_mv_x;
logic signed [5:0]       best_mv_y;
logic [10:0]             best_addr;
logic [31:0]             best_sad;
logic [255:0]            neighbor_sad;
logic [7:0]              neighbor_valid;
logic                    busy;
logic                    error;
logic                    done;
logic                    search_done;
logic [8:0]              active_engine;
logic                    stream_valid;
logic [19:0]             stream_sad;
logic signed [5:0]       stream_mv_x;
logic signed [5:0]       stream_mv_y;
logic [10:0]             stream_addr;
logic                    current_read;
logic                    ref_read;
logic                    shift_left;
logic [10:0]             accepted_count;

int                      active_job;
int                      stream_count;
int                      left_count;
int                      current_reads;
int                      reference_reads;
int                      expected_best;
int                      expected_best_x;
int                      expected_best_y;
int                      expected_best_addr;
int                      completed_jobs;
int                      accepted_packets;
bit                      monitor_enable;

IME_TOP #(
  .PARA_PIXEL_WD (PARA_PIXEL_WD),
  .PARA_COORD_WD (16),
  .PARA_JOB_ID_WD (16),
  .PARA_COST_WD (32)
) u_dut (
  .I_CLK                       (clk),
  .I_RESETN                    (resetn),
  .I_JOB_VALID                 (job_valid),
  .O_JOB_READY                 (job_ready),
  .I_JOB_ID                    (job_id),
  .I_JOB_CU_X                  (cu_x),
  .I_JOB_CU_Y                  (cu_y),
  .I_JOB_CU_LOCAL_X            (cu_local_x),
  .I_JOB_CU_LOCAL_Y            (cu_local_y),
  .I_JOB_CU_W                  (cu_w),
  .I_JOB_CU_H                  (cu_h),
  .I_FRAME_WIDTH               (16'(PARA_FRAME_W)),
  .I_FRAME_HEIGHT              (16'(PARA_FRAME_H)),
  .I_CTU_READY                 (ctu_ready),
  .I_CTU_WRITE_REQ             (ctu_write_req),
  .I_CTU_WRITE_X               (ctu_write_x),
  .I_CTU_WRITE_Y               (ctu_write_y),
  .I_CTU_WRITE_DATA            (ctu_write_data),
  .I_WINDOW_READY              (window_ready),
  .I_WINDOW_WRITE_REQ          (window_write_req),
  .I_WINDOW_WRITE_X            (window_write_x),
  .I_WINDOW_WRITE_Y            (window_write_y),
  .I_WINDOW_WRITE_DATA         (window_write_data),
  .O_FETCH_VALID               (fetch_valid),
  .O_FETCH_FRAME_X             (fetch_frame_x),
  .O_FETCH_FRAME_Y             (fetch_frame_y),
  .O_FETCH_BORDER_MASK         (fetch_border_mask),
  .I_FME_READY                 (fme_ready),
  .O_FME_VALID                 (fme_valid),
  .O_FME_JOB_ID                (fme_job_id),
  .O_BEST_MV_X                 (best_mv_x),
  .O_BEST_MV_Y                 (best_mv_y),
  .O_BEST_ADDR                 (best_addr),
  .O_BEST_SAD                  (best_sad),
  .O_NEIGHBOR_SAD              (neighbor_sad),
  .O_NEIGHBOR_VALID            (neighbor_valid),
  .O_BUSY                      (busy),
  .O_ERROR                     (error),
  .O_DONE                      (done),
  .O_SEARCH_DONE               (search_done),
  .O_DEBUG_ACTIVE_ENGINE       (active_engine),
  .O_DEBUG_STREAM_VALID        (stream_valid),
  .O_DEBUG_STREAM_SAD          (stream_sad),
  .O_DEBUG_STREAM_MV_X         (stream_mv_x),
  .O_DEBUG_STREAM_MV_Y         (stream_mv_y),
  .O_DEBUG_STREAM_ADDR         (stream_addr),
  .O_DEBUG_CURRENT_READ        (current_read),
  .O_DEBUG_REF_READ            (ref_read),
  .O_DEBUG_SHIFT_LEFT          (shift_left),
  .O_DEBUG_ACCEPTED_COUNT      (accepted_count)
);

initial clk = 1'b0;
always #5 clk = ~clk;

function automatic int clip_coord(input int value, input int limit);
  if (value < 0)
    return 0;
  if (value >= limit)
    return limit - 1;
  return value;
endfunction

function automatic int unsigned original_value(input int x, input int y);
  int unsigned value;
  begin
    value = (x*113 + y*271 + x*y*43 + 109) & 1023;
    if (((2*x+y)%23) == 0)
      value = 1023;
    else if (((2*x+y)%23) == 1)
      value = 0;
    return value;
  end
endfunction

function automatic int unsigned reference_value(input int x, input int y);
  int fx;
  int fy;
  int unsigned value;
  begin
    fx = clip_coord(x, PARA_FRAME_W);
    fy = clip_coord(y, PARA_FRAME_H);
    value = ((fx*197 + fy*311 + fx*fy*17) ^ (fx << 5) ^ (fy << 3)) & 1023;
    if (((fx+3*fy)%29) == 0)
      value = 0;
    else if (((fx+3*fy)%29) == 1)
      value = 1023;
    return value;
  end
endfunction

function automatic int unsigned oracle_sad(input int mvx, input int mvy);
  int unsigned accum;
  int unsigned cp;
  int unsigned rp;
  begin
    accum = 0;
    for (int y = 0; y < int'(cu_h); y++) begin
      for (int x = 0; x < int'(cu_w); x++) begin
        cp = original_value(int'(cu_local_x)+x, int'(cu_local_y)+y);
        rp = reference_value(int'(cu_x)+mvx+x, int'(cu_y)+mvy+y);
        accum += (cp >= rp) ? cp-rp : rp-cp;
      end
    end
    return accum;
  end
endfunction

function automatic int neighbor_dx(input int index);
  case (index)
    0,3,5: return -1;
    2,4,7: return 1;
    default: return 0;
  endcase
endfunction

function automatic int neighbor_dy(input int index);
  case (index)
    0,1,2: return -1;
    5,6,7: return 1;
    default: return 0;
  endcase
endfunction

// Snapshot live streams at the clock edge and compare them
// after #1 so the scoreboard observes registered DUT state.
always @(posedge clk) begin : TB_MONITOR
  bit sampled_stream;
  bit sampled_current_read;
  bit sampled_reference_read;
  bit sampled_shift_left;
  bit sampled_fme;
  bit sampled_fme_ready;
  logic [19:0] sampled_sad;
  logic signed [5:0] sampled_mvx;
  logic signed [5:0] sampled_mvy;
  logic [10:0] sampled_addr;
  int expect_x;
  int expect_y;
  int expect_addr;
  int expect_sad;
  int near_x;
  int near_y;
  bit near_valid;

  sampled_stream = resetn && stream_valid;
  sampled_current_read = resetn && current_read;
  sampled_reference_read = resetn && ref_read;
  sampled_shift_left = resetn && shift_left;
  sampled_fme = resetn && fme_valid;
  sampled_fme_ready = fme_ready;
  sampled_sad = stream_sad;
  sampled_mvx = stream_mv_x;
  sampled_mvy = stream_mv_y;
  sampled_addr = stream_addr;

  #1;

  if (monitor_enable) begin
    if (error)
      $fatal(1, "RTL-07 error asserted: job=%0d", active_job);

    if (sampled_current_read)
      current_reads++;
    if (sampled_reference_read)
      reference_reads++;
    if (sampled_shift_left)
      left_count++;

    if (sampled_stream) begin
      expect_x = stream_count/33;
      expect_y = ((expect_x%2) == 0) ? (stream_count%33) : (32-stream_count%33);
      expect_addr = expect_y*33 + expect_x;
      expect_sad = int'(oracle_sad(expect_x-16, expect_y-16));

      if (sampled_mvx !== 6'(expect_x-16) ||
          sampled_mvy !== 6'(expect_y-16) ||
          sampled_addr !== 11'(expect_addr) ||
          sampled_sad !== 20'(expect_sad))
        $fatal(1, "SAD/MV mismatch job=%0d index=%0d got=(%0d,%0d) addr=%0d sad=%0d expected=(%0d,%0d) addr=%0d sad=%0d",
          active_job, stream_count, sampled_mvx, sampled_mvy,
          sampled_addr, sampled_sad, expect_x-16, expect_y-16,
          expect_addr, expect_sad);

      if (expect_sad < expected_best) begin
        expected_best = expect_sad;
        expected_best_x = expect_x-16;
        expected_best_y = expect_y-16;
        expected_best_addr = expect_addr;
      end

      stream_count++;
      if (stream_count > 1089)
        $fatal(1, "More than 1089 SAD outputs for CU=%0dx%0d", cu_w, cu_h);
    end

    if (sampled_fme) begin
      if (stream_count != 1089)
        $fatal(1, "FME asserted before all SAD outputs");
      if (fme_job_id !== job_id ||
          best_mv_x !== 6'(expected_best_x) ||
          best_mv_y !== 6'(expected_best_y) ||
          best_addr !== 11'(expected_best_addr) ||
          best_sad !== 32'(expected_best))
        $fatal(1, "Final Best MV mismatch job=%0d", active_job);

      for (int index = 0; index < 8; index++) begin
        near_x = expected_best_x + neighbor_dx(index);
        near_y = expected_best_y + neighbor_dy(index);
        near_valid = near_x >= -16 && near_x <= 16 &&
                     near_y >= -16 && near_y <= 16;
        if (neighbor_valid[index] !== near_valid)
          $fatal(1, "Neighbor valid mismatch job=%0d neighbor=%0d", active_job,index);
        if (near_valid &&
            neighbor_sad[index*32 +: 32] !== 32'(oracle_sad(near_x,near_y)))
          $fatal(1, "Neighbor SAD mismatch job=%0d neighbor=%0d", active_job,index);
      end

      if (sampled_fme_ready)
        accepted_packets++;
    end
  end
end

initial begin : TB_STIMULUS
  int sx;
  int sy;
  int timeout;
  int expected_engine;

  resetn = 1'b0;
  job_valid = 1'b0;
  job_id = '0;
  cu_x = '0;
  cu_y = '0;
  cu_local_x = '0;
  cu_local_y = '0;
  cu_w = 6'd8;
  cu_h = 6'd8;
  ctu_ready = 1'b0;
  ctu_write_req = 1'b0;
  ctu_write_x = '0;
  ctu_write_y = '0;
  ctu_write_data = '0;
  window_ready = 1'b0;
  window_write_req = 1'b0;
  window_write_x = '0;
  window_write_y = '0;
  window_write_data = '0;
  fme_ready = 1'b0;
  monitor_enable = 1'b0;
  active_job = -1;
  stream_count = 0;
  left_count = 0;
  current_reads = 0;
  reference_reads = 0;
  completed_jobs = 0;
  accepted_packets = 0;
  expected_best = 32'h7fff_ffff;
  expected_best_x = 0;
  expected_best_y = 0;
  expected_best_addr = 0;

  repeat (4) begin
    @(posedge clk);
    #1;
  end
  resetn = 1'b1;

  // Fill all 2048 original CTU words, eight samples/word.
  for (int y = 0; y < 128; y++) begin
    for (int x = 0; x < 128; x += 8) begin
      @(posedge clk);
      #1;
      ctu_write_req = 1'b1;
      ctu_write_x = 7'(x);
      ctu_write_y = 7'(y);
      for (int lane = 0; lane < 8; lane++)
        ctu_write_data[lane*10 +: 10] = 10'(original_value(x+lane,y));
    end
  end
  @(posedge clk);
  #1;
  ctu_write_req = 1'b0;
  ctu_ready = 1'b1;

  // The same IME_TOP instance executes all nine geometries.
  for (int job = 0; job < 9; job++) begin
    active_job = job;
    job_id = 16'(100+job);
    cu_w = 6'(8 << (job/3));
    cu_h = 6'(8 << (job%3));

    case (job)
      0: begin sx=0;  sy=0;  end
      1: begin sx=8;  sy=16; end
      2: begin sx=16; sy=32; end
      3: begin sx=40; sy=16; end
      4: begin sx=48; sy=48; end
      5: begin sx=72; sy=32; end
      6: begin sx=64; sy=16; end
      7: begin sx=64; sy=80; end
      8: begin sx=96; sy=96; end
      default: begin sx=0; sy=0; end
    endcase

    cu_x = 16'(sx);
    cu_y = 16'(sy);
    cu_local_x = 7'(sx);
    cu_local_y = 7'(sy);
    window_ready = 1'b0;
    monitor_enable = 1'b0;
    stream_count = 0;
    left_count = 0;
    current_reads = 0;
    reference_reads = 0;
    expected_best = 32'h7fff_ffff;
    expected_best_x = 0;
    expected_best_y = 0;
    expected_best_addr = 0;
    expected_engine = job;

    // Refill the one shared A/B/C reference buffer for this CU.
    for (int y = 0; y < int'(cu_h)+32; y++) begin
      for (int x = 0; x < int'(cu_w)+32; x += 8) begin
        @(posedge clk);
        #1;
        window_write_req = 1'b1;
        window_write_x = 6'(x);
        window_write_y = 6'(y);
        for (int lane = 0; lane < 8; lane++)
          window_write_data[lane*10 +: 10] =
            10'(reference_value(sx+x+lane-16,sy+y-16));
      end
    end
    @(posedge clk);
    #1;
    window_write_req = 1'b0;
    window_ready = 1'b1;
    if (error)
      $fatal(1, "Error before launch job=%0d",job);

    timeout = 0;
    while (!job_ready) begin
      @(posedge clk);
      #1;
      timeout++;
      if (timeout > 64)
        $fatal(1, "Job ready timeout job=%0d",job);
    end

    monitor_enable = 1'b1;
    job_valid = 1'b1;
    @(posedge clk);
    #1;
    job_valid = 1'b0;

    if (active_engine !== (9'b1 << expected_engine))
      $fatal(1,"Wrong engine selected job=%0d select=%h",job,active_engine);

    timeout = 0;
    while (!fme_valid) begin
      @(posedge clk);
      #1;
      timeout++;
      if (timeout > 5000)
        $fatal(1,"Timeout waiting FME job=%0d",job);
    end

    // Assert output-stability while downstream is stalled.
    repeat (4) begin
      @(posedge clk);
      #1;
      if (!fme_valid || error)
        $fatal(1, "FME stall violated job=%0d",job);
    end

    fme_ready = 1'b1;
    @(posedge clk);
    #1;
    fme_ready = 1'b0;

    timeout = 0;
    while (!done) begin
      @(posedge clk);
      #1;
      timeout++;
      if (timeout > 16)
        $fatal(1, "Missing done after FME handshake job=%0d",job);
    end

    if (stream_count != 1089 || left_count != 32 ||
        current_reads != int'(cu_h) ||
        reference_reads != (1056+int'(cu_h)) ||
        accepted_count != 11'd1089)
      $fatal(1,"Counts mismatch job=%0d stream=%0d left=%0d current=%0d RAM=%0d",
        job,stream_count,left_count,current_reads,accepted_count);

    completed_jobs++;
    $display("PASS: IME-RTL-07 CU=%0dx%0d engine=%0d stream=1089 best=(%0d,%0d) SAD=%0d left=%0d ref_reads=%0d",
      cu_w,cu_h,job,best_mv_x,best_mv_y,best_sad,left_count,reference_reads);

    monitor_enable = 1'b0;
    window_ready = 1'b0;
    repeat (3) begin
      @(posedge clk);
      #1;
    end
  end

  if (completed_jobs != 9 || accepted_packets != 9)
    $fatal(1, "Incomplete regression jobs=%0d packets=%0d",completed_jobs,accepted_packets);

  $display("PASS: IME-RTL-07 all 9 CU sizes, 9801 SADs, FME neighbor outputs verified");
  $finish;
end

endmodule: TB_IME_TOP
