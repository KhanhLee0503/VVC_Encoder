//-----------------------------------------------------------
// Description: This testbench checks CU descriptors, stalls and retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_CU_INTRA_SYNTAX_SCHEDULER;
  logic clk = 1'b0;
  logic resetn, abort;
  logic cu_valid, cu_ready, desc_valid, desc_ready, desc_done;
  logic cu_done, busy, error, downstream_error;
  logic [3:0] error_code, desc_count;
  logic [223:0] desc;
  logic [138:0] req, fixture;
  integer fd, rc, err_i, n, nb, integrate_i;
  logic [223:0] expected_desc [0:9];
  integer expected_value [0:31], expected_mode [0:31], expected_ctx [0:31];
  logic [223:0] held_desc;
  integer cases_seen, legal_seen, invalid_seen, descriptors_seen;

  CABAC_CU_INTRA_SYNTAX_SCHEDULER u_scheduler (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_CU_VALID(cu_valid), .O_CU_READY(cu_ready),
    .I_PROFILE_VALID(req[0]),
    .I_SLICE_IS_I(req[1]),
    .I_MODE_TYPE(req[2 +: 2]),
    .I_IS_INTRA(req[4]),
    .I_SKIP_SELECTED(req[5]),
    .I_MIP_PRESENT(req[6]),
    .I_MIP_SELECTED(req[7]),
    .I_CCLM_PRESENT(req[8]),
    .I_CCLM_SELECTED(req[9]),
    .I_MPM_VALID(req[10]),
    .I_LUMA_MODE(req[11 +: 7]),
    .I_MPM_LIST(req[18 +: 42]),
    .I_CHROMA_VALID(req[60]),
    .I_CHROMA_IDX(req[61 +: 3]),
    .I_NODE_X(req[64 +: 4]),
    .I_NODE_Y(req[68 +: 4]),
    .I_LOG2_W(req[72 +: 3]),
    .I_LOG2_H(req[75 +: 3]),
    .I_QT_DEPTH(req[78 +: 3]),
    .I_MT_DEPTH(req[81 +: 2]),
    .I_CTU_ID(req[83 +: 16]),
    .I_CU_ID(req[99 +: 8]),
    .I_ORDINAL_BASE(req[107 +: 32]),
    .O_DESC_VALID(desc_valid), .I_DESC_READY(desc_ready), .O_DESC(desc),
    .I_DESC_DONE(desc_done), .I_DOWNSTREAM_ERROR(downstream_error),
    .O_CU_DONE(cu_done), .O_DESC_COUNT(desc_count),
    .O_BUSY(busy), .O_ERROR(error), .O_ERROR_CODE(error_code)
  );

  always #5 clk = ~clk;

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  // Use the user's project root directly; relative fallback supports CLI runs.
  task automatic open_vectors;
    fd = $fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/cu_intra10c_vectors.txt", "r");
    if (fd == 0)
      fd = $fopen("vectors/cu_intra10c_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open CU/intra vectors in the project root or relative directory.");
  endtask

  task automatic read_case;
    rc = $fscanf(fd, "%h %d %d %d %d", fixture, err_i, n, nb, integrate_i);
    if (rc == 5) begin
      if (n < 0 || n > 10 || nb < 0 || nb > 32)
        $fatal(1, "Invalid CU fixture length.");
      for (integer j=0; j<n; j++) begin
        if ($fscanf(fd, "%h", expected_desc[j]) != 1)
          $fatal(1, "Malformed descriptor fixture.");
      end
      for (integer j=0; j<nb; j++) begin
        if ($fscanf(fd, "%d %d %d", expected_value[j], expected_mode[j], expected_ctx[j]) != 3)
          $fatal(1, "Malformed bin fixture.");
      end
    end
    else if (!$feof(fd))
      $fatal(1, "Malformed CU fixture.");
  endtask

  task automatic accept_cu;
    if (!cu_ready)
      $fatal(1, "Scheduler not ready for CU.");
    req = fixture;
    cu_valid = 1'b1;
    @(posedge clk);
    if (!(cu_valid && cu_ready))
      $fatal(1, "CU handshake failed.");
    #1;
    cu_valid = 1'b0;
    // Deliberately invalidate all live input fields after acceptance.
    req = ~fixture;
    #1;
  endtask
  task automatic recover;
    abort = 1'b1;
    tick();
    abort = 1'b0;
    tick();
    if (!cu_ready || error || busy || desc_valid || cu_done)
      $fatal(1, "Abort recovery failed.");
  endtask

  initial begin
    resetn = 1'b0;
    abort = 1'b0;
    cu_valid = 1'b0;
    desc_ready = 1'b0;
    desc_done = 1'b0;
    downstream_error = 1'b0;
    req = '0;
    fixture = '0;
    cases_seen = 0;
    legal_seen = 0;
    invalid_seen = 0;
    descriptors_seen = 0;
    repeat (3) tick();
    resetn = 1'b1;
    tick();
    open_vectors();
    read_case();
    while (rc == 5) begin
      accept_cu();
      cases_seen++;
      if (err_i != 0) begin
        invalid_seen++;
        if (!error || error_code !== 4'(err_i) || desc_valid || cu_done)
          $fatal(1, "Invalid CU not rejected case=%0d code=%0d.", cases_seen, error_code);
        recover();
      end
      else begin
        legal_seen++;
        for (integer j=0; j<n; j++) begin
          held_desc = expected_desc[j];
          repeat (1 + (cases_seen % 4)) begin
            if (!desc_valid || desc !== held_desc || cu_ready || cu_done || error)
              $fatal(1, "Descriptor/stall mismatch case=%0d slot=%0d.", cases_seen, j);
            tick();
          end
          desc_ready = 1'b1;
          @(posedge clk);
          if (!desc_valid || desc !== held_desc)
            $fatal(1, "Descriptor accept mismatch.");
          #1;
          desc_ready = 1'b0;
          repeat (1 + (j % 3)) begin
            if (desc_valid || desc !== held_desc || cu_ready || cu_done || error)
              $fatal(1, "Metadata changed before retirement.");
            tick();
          end
          desc_done = 1'b1;
          tick();
          desc_done = 1'b0;
          #1;
          descriptors_seen++;
        end
        if (!cu_done || desc_count !== 4'(n) || desc_valid || error)
          $fatal(1, "CU completion mismatch case=%0d.", cases_seen);
        tick();
        if (!cu_ready || cu_done)
          $fatal(1, "Completion pulse or ready mismatch.");
      end
      read_case();
    end
    $fclose(fd);
    if (cases_seen != 1653 || legal_seen != 1625 || invalid_seen != 28 || descriptors_seen != 10736)
      $fatal(1, "Fixture totals mismatch.");
    // Reload the first legal request for targeted control fault testing.
    open_vectors();
    read_case();
    $fclose(fd);
    if (err_i != 0 || n == 0)
      $fatal(1, "Invalid recovery fixture.");
    accept_cu();
    recover();
    accept_cu();
    desc_ready=1'b1;
    tick();
    desc_ready=1'b0;
    recover();
    accept_cu();
    downstream_error=1'b1;
    tick();
    downstream_error=1'b0;
    #1;
    if (!error || error_code != 4'd5 || cu_done || desc_valid)
      $fatal(1, "Downstream fault not latched.");
    recover();
    // A downstream fault must win over simultaneous retirement.
    accept_cu();
    desc_ready=1'b1;
    tick();
    desc_ready=1'b0;
    desc_done=1'b1;
    downstream_error=1'b1;
    tick();
    desc_done=1'b0;
    downstream_error=1'b0;
    #1;
    if (!error || error_code != 4'd5 || cu_done)
      $fatal(1, "Fault/retirement priority mismatch.");
    recover();
    desc_done=1'b1;
    tick();
    desc_done=1'b0;
    #1;
    if (!error || error_code != 4'd6 || cu_done)
      $fatal(1, "Unexpected retirement not rejected.");
    recover();
    accept_cu();
    desc_ready=1'b1;
    tick();
    desc_ready=1'b0;
    resetn=1'b0;
    tick();
    resetn=1'b1;
    tick();
    if (!cu_ready || error || cu_done || desc_valid)
      $fatal(1, "Reset recovery failed.");
    $display("CABAC_RTL10C_CU_INTRA_PASS cases=%0d legal=%0d invalid=%0d descriptors=%0d", cases_seen, legal_seen, invalid_seen, descriptors_seen);
    $finish;
  end

  initial begin
    #10000000;
    $fatal(1, "CU/intra watchdog expired.");
  end
endmodule: TB_CABAC_CU_INTRA_SYNTAX_SCHEDULER
