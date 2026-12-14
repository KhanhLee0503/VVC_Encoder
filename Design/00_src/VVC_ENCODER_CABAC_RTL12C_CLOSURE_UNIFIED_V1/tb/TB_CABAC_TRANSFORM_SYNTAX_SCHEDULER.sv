//-----------------------------------------------------------
// Description: This testbench checks CU descriptors, stalls and retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_TRANSFORM_SYNTAX_SCHEDULER;
  logic clk = 1'b0;
  logic resetn, abort;
  logic cu_valid, cu_ready, desc_valid, desc_ready, desc_done;
  logic cu_done, busy, error, downstream_error;
  logic [3:0] error_code, desc_count;
  logic [223:0] desc;
  logic [91:0] req, fixture;
  logic res_valid, res_ready, res_done, res_flags_valid, res_scan, res_violate;
  logic [2:0] res_mask, res_done_mask;
  logic [31:0] res_ordinal, res_count, next_ordinal;
  integer late_i, pre_n, mask_i, scan_i, violate_i, marker_n, post_n;

  integer fd, rc, err_i, n, nb, integrate_i;
  logic [223:0] expected_desc [0:9];
  integer expected_value [0:79], expected_mode [0:79], expected_ctx [0:79];
  logic [223:0] held_desc;
  integer cases_seen, legal_seen, invalid_seen, descriptors_seen, late_seen, residual_seen, post_seen;

  CABAC_TRANSFORM_SYNTAX_SCHEDULER u_scheduler (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_CU_VALID(cu_valid), .O_CU_READY(cu_ready),
    .I_PROFILE_VALID(req[0]),
    .I_SLICE_IS_I(req[1]),
    .I_IS_INTRA(req[2]),
    .I_SKIP_SELECTED(req[3]),
    .I_MERGE_SELECTED(req[4]),
    .I_TU_EQ_CU(req[5]),
    .I_CBF_VALID(req[6]),
    .I_ROOT_CBF(req[7]),
    .I_CBF_Y(req[8]),
    .I_CBF_CB(req[9]),
    .I_CBF_CR(req[10]),
    .I_JOINT_ENABLED(req[11]),
    .I_JOINT_SELECTED(req[12]),
    .I_MTS_ALLOWED(req[13]),
    .I_MTS_IDX(req[14 +: 3]),
    .I_NODE_X(req[17 +: 4]),
    .I_NODE_Y(req[21 +: 4]),
    .I_LOG2_W(req[25 +: 3]),
    .I_LOG2_H(req[28 +: 3]),
    .I_QT_DEPTH(req[31 +: 3]),
    .I_MT_DEPTH(req[34 +: 2]),
    .I_CTU_ID(req[36 +: 16]),
    .I_CU_ID(req[52 +: 8]),
    .I_ORDINAL_BASE(req[60 +: 32]),
    .O_RESIDUAL_VALID(res_valid), .I_RESIDUAL_READY(res_ready),
    .O_RESIDUAL_MASK(res_mask), .O_RESIDUAL_ORDINAL(res_ordinal),
    .I_RESIDUAL_DONE(res_done), .I_RESIDUAL_DONE_MASK(res_done_mask),
    .I_RESIDUAL_DESC_COUNT(res_count), .I_RESIDUAL_FLAGS_VALID(res_flags_valid),
    .I_MTS_LAST_SCAN(res_scan), .I_MTS_COEFF_VIOLATION(res_violate),
    .O_NEXT_ORDINAL(next_ordinal),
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
    fd = $fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/transform10e_vectors.txt", "r");
    if (fd == 0)
      fd = $fopen("vectors/transform10e_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open Transform CBF/MTS vectors in the project root or relative directory.");
  endtask

  task automatic read_case;
    rc = $fscanf(fd, "%h %d %d %d %d %d %d %d %d %d %d %d", fixture, err_i, late_i,
                  pre_n, mask_i, scan_i, violate_i, marker_n, post_n, n, nb, integrate_i);
    if (rc == 12) begin
      if (n < 0 || n > 10 || nb < 0 || nb > 80)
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
    if (!cu_ready || error || busy || desc_valid || cu_done || res_valid)
      $fatal(1, "Abort recovery failed.");
  endtask

  task automatic emit_desc(input integer idx);
    held_desc = expected_desc[idx];
    repeat (1 + (cases_seen % 4)) begin
      if (!desc_valid || desc !== held_desc || cu_ready || cu_done || error || res_valid)
        $fatal(1, "Descriptor/stall mismatch case=%0d index=%0d.",cases_seen,idx);
      tick();
    end
    desc_ready=1'b1;
    @(posedge clk);
    if (!desc_valid || desc !== held_desc) $fatal(1,"Descriptor acceptance mismatch.");
    #1;
    desc_ready=1'b0;
    repeat (1 + (idx % 3)) begin
      if (desc_valid || desc !== held_desc || cu_ready || cu_done || error || res_valid)
        $fatal(1,"Descriptor changed before retirement.");
      tick();
    end
    desc_done=1'b1;
    tick();
    desc_done=1'b0;
    #1;
    descriptors_seen++;
  endtask

  task automatic take_residual;
    repeat (4) begin
      if (!res_valid || desc_valid || cu_done || cu_ready || error || res_mask !== 3'(mask_i) ||
          res_ordinal !== (fixture[91:60]+32'(pre_n)))
        $fatal(1,"Residual request invalid or MTS issued early.");
      tick();
    end
    res_ready=1'b1;
    tick();
    res_ready=1'b0;
    #1;
    repeat (5) begin
      if (desc_valid || res_valid || cu_done || cu_ready || error || res_mask !== 3'(mask_i))
        $fatal(1,"Residual wait ownership violation.");
      tick();
    end
  endtask

  task automatic return_residual(input logic [2:0] mask, input logic [31:0] count,
                                  input logic flags_ok, scan, violate);
    res_done_mask=mask; res_count=count; res_flags_valid=flags_ok;
    res_scan=scan; res_violate=violate; res_done=1'b1;
    tick();
    res_done=1'b0;
    #1;
  endtask

  task automatic enter_first_barrier;
    accept_cu();
    for (integer k=0;k<pre_n;k++) emit_desc(k);
    take_residual();
  endtask

  initial begin
    resetn=0; abort=0; cu_valid=0; desc_ready=0; desc_done=0; downstream_error=0;
    req='0; fixture='0;
    res_ready=0; res_done=0; res_done_mask=0; res_count=0;
    res_flags_valid=0; res_scan=0; res_violate=0;
    cases_seen=0; legal_seen=0; invalid_seen=0; descriptors_seen=0;
    late_seen=0; residual_seen=0; post_seen=0;
    repeat (3) tick(); resetn=1; tick();
    open_vectors(); read_case();
    while (rc == 12) begin
      accept_cu(); cases_seen++;
      if (err_i != 0) begin
        invalid_seen++;
        if (!error || error_code !== 4'(err_i) || desc_valid || cu_done || res_valid)
          $fatal(1,"Invalid input not rejected case=%0d code=%0d",cases_seen,error_code);
        recover();
      end
      else begin
        for (integer j=0;j<pre_n;j++) emit_desc(j);
        if (mask_i != 0) begin
          take_residual(); residual_seen++;
          return_residual(3'(mask_i),32'(marker_n),1'b1,1'(scan_i),1'(violate_i));
        end
        if (late_i != 0) begin
          late_seen++;
          if (!error || error_code !== 4'(late_i) || desc_valid || cu_done)
            $fatal(1,"Late residual/MTS error mismatch case=%0d code=%0d",cases_seen,error_code);
          recover();
        end
        else begin
          legal_seen++;
          if (post_n != 0) begin
            emit_desc(pre_n+marker_n); post_seen++;
          end
          if (!cu_done || desc_count !== 4'(pre_n+post_n) || desc_valid || error || res_valid ||
              next_ordinal !== (fixture[91:60]+32'(pre_n+marker_n+post_n)))
            $fatal(1,"CU completion/ordinal mismatch case=%0d",cases_seen);
          tick();
          if (!cu_ready || cu_done) $fatal(1,"Completion pulse mismatch.");
        end
      end
      read_case();
    end
    $fclose(fd);
    if (cases_seen!=1228 || legal_seen!=346 || invalid_seen!=593 || late_seen!=289 ||
        descriptors_seen!=2376 || residual_seen!=623 || post_seen!=130)
      $fatal(1,"Fixture totals mismatch.");
    $display("RTL10E_VECTOR_TOTALS cases=%0d legal=%0d early=%0d late=%0d descriptors=%0d",cases_seen,legal_seen,invalid_seen,late_seen,descriptors_seen);
    // Dedicated fault cases use the first legal fixture, all components and MTS4.
    open_vectors(); read_case(); $fclose(fd);
    accept_cu(); recover();
    accept_cu(); desc_ready=1; tick(); desc_ready=0; recover();
    enter_first_barrier();
    return_residual(3'd0,32'd3,1,1,0);
    if (!error || error_code!=7) $fatal(1,"Wrong residual mask accepted.");
    recover();
    enter_first_barrier();
    return_residual(3'd7,32'd2,1,1,0);
    if (!error || error_code!=7) $fatal(1,"Short residual count accepted.");
    recover();
    enter_first_barrier();
    return_residual(3'd7,32'd3,0,1,0);
    if (!error || error_code!=7) $fatal(1,"Missing residual flags accepted.");
    recover();
    enter_first_barrier(); recover();
    // The residual owner can retire many descriptors; only its count advances
    // the next ordinal. The scheduler must not assume one per component.
    enter_first_barrier();
    return_residual(3'd7,32'd123,1,1,0);
    if (!desc_valid || desc[210:179] !== (fixture[91:60]+32'(pre_n)+32'd123))
      $fatal(1,"Residual ordinal handoff failed.");
    recover();
    // No completion may coincide with initial residual acceptance.
    accept_cu();
    for (integer k=0;k<pre_n;k++) emit_desc(k);
    res_ready=1; res_done=1; tick(); res_ready=0; res_done=0; #1;
    if (!error || error_code!=6) $fatal(1,"Premature residual done accepted.");
    recover();
    enter_first_barrier();
    downstream_error=1; res_done=1; tick(); downstream_error=0; res_done=0; #1;
    if (!error || error_code!=5 || cu_done) $fatal(1,"Downstream priority failed.");
    recover();
    res_done=1; tick(); res_done=0; #1;
    if (!error || error_code!=6) $fatal(1,"Unowned residual completion accepted.");
    recover();
    desc_done=1; tick(); desc_done=0; #1;
    if (!error || error_code!=6) $fatal(1,"Unowned descriptor completion accepted.");
    recover();
    enter_first_barrier(); resetn=0; tick(); resetn=1; tick();
    if (!cu_ready || error || busy || res_valid || desc_valid) $fatal(1,"Reset recovery failed.");
    $display("CABAC_RTL10E_TRANSFORM_PASS cases=%0d legal=%0d early_invalid=%0d late_invalid=%0d descriptors=%0d residual=%0d mts=%0d",cases_seen,legal_seen,invalid_seen,late_seen,2376,residual_seen,post_seen);
    $finish;
  end

  initial begin
    #10000000;
    $fatal(1, "Transform CBF/MTS watchdog expired.");
  end
endmodule: TB_CABAC_TRANSFORM_SYNTAX_SCHEDULER
