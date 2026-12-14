//-----------------------------------------------------------
// Description: This testbench checks the partition plan and retirement protocol.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_PARTITION_SYNTAX_SCHEDULER;
  logic clk = 1'b0;
  logic resetn, abort;
  logic node_valid, node_ready, desc_valid, desc_ready, desc_done;
  logic node_done, busy, error, downstream_error;
  logic [3:0] error_code;
  logic [2:0] desc_count;
  logic [223:0] desc;
  logic [5:0] split_mask;
  logic mask_valid, mode_valid, mode_signal, mode_intra;
  logic [2:0] selected, log_w, log_h, qt_depth;
  logic [1:0] mt_depth;
  logic [3:0] node_x, node_y;
  logic [15:0] ctu_id;
  logic [31:0] ordinal_base;
  integer fd, rc, mask_i, sel_i, mv_i, cv_i, sig_i, intra_i;
  integer x_i, y_i, lw_i, lh_i, qt_i, mt_i, ctu_i, err_i, n, integrate_i;
  logic [31:0] base_i;
  logic [223:0] expected_desc [0:4];
  integer expected_ctx [0:4];
  integer cases_seen, legal_seen, invalid_seen, zero_seen, descriptors_seen;
  logic [223:0] held_desc;

  CABAC_PARTITION_SYNTAX_SCHEDULER u_scheduler (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_NODE_VALID(node_valid), .O_NODE_READY(node_ready),
    .I_SPLIT_MASK(split_mask), .I_MASK_VALID(mask_valid), .I_SELECTED_SPLIT(selected),
    .I_MODE_CONS_VALID(mode_valid), .I_MODE_CONS_SIGNAL(mode_signal), .I_MODE_CONS_INTRA(mode_intra),
    .I_NODE_X(node_x), .I_NODE_Y(node_y), .I_LOG2_W(log_w), .I_LOG2_H(log_h),
    .I_QT_DEPTH(qt_depth), .I_MT_DEPTH(mt_depth), .I_CTU_ID(ctu_id), .I_ORDINAL_BASE(ordinal_base),
    .O_DESC_VALID(desc_valid), .I_DESC_READY(desc_ready), .O_DESC(desc), .I_DESC_DONE(desc_done),
    .I_DOWNSTREAM_ERROR(downstream_error), .O_NODE_DONE(node_done), .O_DESC_COUNT(desc_count),
    .O_BUSY(busy), .O_ERROR(error), .O_ERROR_CODE(error_code)
  );

  always #5 clk = ~clk;

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  task automatic read_case;
    rc = $fscanf(fd, "%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                  mask_i, sel_i, mv_i, cv_i, sig_i, intra_i, x_i, y_i, lw_i, lh_i,
                  qt_i, mt_i, ctu_i, base_i, err_i, n, integrate_i);
    if (rc == 17) begin
      if (n < 0 || n > 5)
        $fatal(1, "Invalid fixture length.");
      for (integer j = 0; j < n; j++) begin
        if ($fscanf(fd, "%h %d", expected_desc[j], expected_ctx[j]) != 2)
          $fatal(1, "Malformed descriptor fixture.");
      end
    end
    else if (!$feof(fd))
      $fatal(1, "Malformed node fixture.");
  endtask

  task automatic accept_node;
    if (!node_ready)
      $fatal(1, "Scheduler not ready for node.");
    split_mask = 6'(mask_i);
    selected = 3'(sel_i);
    mask_valid = 1'(mv_i);
    mode_valid = 1'(cv_i);
    mode_signal = 1'(sig_i);
    mode_intra = 1'(intra_i);
    node_x = 4'(x_i);
    node_y = 4'(y_i);
    log_w = 3'(lw_i);
    log_h = 3'(lh_i);
    qt_depth = 3'(qt_i);
    mt_depth = 2'(mt_i);
    ctu_id = 16'(ctu_i);
    ordinal_base = base_i;
    node_valid = 1'b1;
    @(posedge clk);
    if (!(node_valid && node_ready))
      $fatal(1, "Node handshake failed.");
    #1;
    node_valid = 1'b0;
    // Input payload may change immediately after the accepted edge.
    split_mask = '0;
    mask_valid = 1'b0;
    selected = 3'd7;
    mode_valid = 1'b0;
    node_x = '1;
    node_y = '1;
    ordinal_base = '1;
  endtask

  task automatic recover;
    abort = 1'b1;
    tick();
    abort = 1'b0;
    tick();
    if (!node_ready || error || busy || desc_valid || node_done)
      $fatal(1, "Abort recovery failed.");
  endtask

  initial begin
    resetn = 1'b0;
    abort = 1'b0;
    node_valid = 1'b0;
    desc_ready = 1'b0;
    desc_done = 1'b0;
    downstream_error = 1'b0;
    split_mask = '0;
    mask_valid = 1'b0;
    selected = '0;
    mode_valid = 1'b0;
    mode_signal = 1'b0;
    mode_intra = 1'b0;
    node_x = '0;
    node_y = '0;
    log_w = '0;
    log_h = '0;
    qt_depth = '0;
    mt_depth = '0;
    ctu_id = '0;
    ordinal_base = '0;
    cases_seen = 0;
    legal_seen = 0;
    invalid_seen = 0;
    zero_seen = 0;
    descriptors_seen = 0;
    repeat (3) tick();
    resetn = 1'b1;
    tick();
    fd = $fopen("vectors/partition10b_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open partition vectors.");
    read_case();
    while (rc == 17) begin
      accept_node();
      cases_seen++;
      if (err_i != 0) begin
        invalid_seen++;
        if (!error || error_code !== 4'(err_i) || desc_valid || node_done)
          $fatal(1, "Invalid node not rejected case=%0d code=%0d.", cases_seen, error_code);
        recover();
      end
      else begin
        legal_seen++;
        if (n == 0)
          zero_seen++;
        for (integer j = 0; j < n; j++) begin
          held_desc = expected_desc[j];
          repeat (1 + (cases_seen % 4)) begin
            if (!desc_valid || desc !== held_desc || node_ready || node_done || error)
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
            if (desc_valid || desc !== held_desc || node_ready || node_done || error)
              $fatal(1, "Metadata changed before retirement.");
            tick();
          end
          desc_done = 1'b1;
          tick();
          desc_done = 1'b0;
          #1;
          descriptors_seen++;
        end
        if (!node_done || desc_count !== 3'(n) || desc_valid || error)
          $fatal(1, "Node completion mismatch case=%0d.", cases_seen);
        tick();
        if (!node_ready || node_done)
          $fatal(1, "Completion pulse or ready mismatch.");
      end
      read_case();
    end
    $fclose(fd);
    if (cases_seen != 718 || legal_seen != 515 || invalid_seen != 203 || zero_seen != 8 || descriptors_seen != 1357)
      $fatal(1, "Fixture totals mismatch.");
    // Use a known five-descriptor plan for targeted control faults.
    mask_i=63; sel_i=5; mv_i=1; cv_i=1; sig_i=1; intra_i=1;
    x_i=0; y_i=0; lw_i=5; lh_i=5; qt_i=2; mt_i=0; ctu_i=0; base_i=0;
    accept_node();
    recover();
    accept_node();
    desc_ready=1'b1;
    tick();
    desc_ready=1'b0;
    recover();
    accept_node();
    downstream_error=1'b1;
    tick();
    downstream_error=1'b0;
    #1;
    if (!error || error_code != 4'd5 || node_done || desc_valid)
      $fatal(1, "Downstream fault not latched.");
    recover();
    desc_done=1'b1;
    tick();
    desc_done=1'b0;
    #1;
    if (!error || error_code != 4'd6 || node_done)
      $fatal(1, "Unexpected retirement not rejected.");
    recover();
    accept_node();
    desc_ready=1'b1;
    tick();
    desc_ready=1'b0;
    resetn=1'b0;
    tick();
    resetn=1'b1;
    tick();
    if (!node_ready || error || node_done || desc_valid)
      $fatal(1, "Reset recovery failed.");
    $display("CABAC_RTL10B_PARTITION_PASS cases=%0d legal=%0d invalid=%0d zero=%0d descriptors=%0d", cases_seen, legal_seen, invalid_seen, zero_seen, descriptors_seen);
    $finish;
  end

  initial begin
    #2000000;
    $fatal(1, "Partition watchdog expired.");
  end
endmodule: TB_CABAC_PARTITION_SYNTAX_SCHEDULER
