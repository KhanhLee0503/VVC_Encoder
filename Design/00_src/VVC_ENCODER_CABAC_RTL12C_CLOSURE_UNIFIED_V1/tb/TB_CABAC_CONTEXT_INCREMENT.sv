//-----------------------------------------------------------
// Description: This testbench checks derivation and registry lookup against
// independently generated integer-domain context vectors.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_CONTEXT_INCREMENT;
  logic [6:0] i_family;
  logic [32:0] i_bin_index;
  logic [2:0] i_log2_w;
  logic [2:0] i_log2_h;
  logic [2:0] i_qt_depth;
  logic [1:0] i_mt_depth;
  logic [5:0] i_split_mask;
  logic i_mask_valid;
  logic i_vertical;
  logic i_spatial_valid;
  logic i_left_valid;
  logic [13:0] i_left_meta;
  logic i_above_valid;
  logic [13:0] i_above_meta;
  logic i_prev_cbf;
  logic i_isp;
  logic i_mvd_gt1;
  logic [1:0] i_cbf_mask;
  logic i_residual_valid;
  logic [15:0] i_residual_inc;
  logic [15:0] o_ctx_inc;
  logic o_valid;
  logic clk = 1'b0;
  logic [8:0] idx;
  logic map_valid;
  logic [6:0] registry_family;
  logic [15:0] registry_inc;
  logic [8:0] registry_idx;
  logic registry_valid;
  integer fd, rc, cases, valid_cases, registry_cases;
  logic [15:0] expected_inc;
  logic expected_rule, expected_valid;
  logic [8:0] expected_idx;

  CABAC_CONTEXT_INCREMENT u_increment (
    .I_FAMILY(i_family),
    .I_BIN_INDEX(i_bin_index),
    .I_LOG2_W(i_log2_w),
    .I_LOG2_H(i_log2_h),
    .I_QT_DEPTH(i_qt_depth),
    .I_MT_DEPTH(i_mt_depth),
    .I_SPLIT_MASK(i_split_mask),
    .I_MASK_VALID(i_mask_valid),
    .I_VERTICAL(i_vertical),
    .I_SPATIAL_VALID(i_spatial_valid),
    .I_LEFT_VALID(i_left_valid),
    .I_LEFT_META(i_left_meta),
    .I_ABOVE_VALID(i_above_valid),
    .I_ABOVE_META(i_above_meta),
    .I_PREV_CBF(i_prev_cbf),
    .I_ISP(i_isp),
    .I_MVD_GT1(i_mvd_gt1),
    .I_CBF_MASK(i_cbf_mask),
    .I_RESIDUAL_VALID(i_residual_valid),
    .I_RESIDUAL_INC(i_residual_inc),
    .O_CTX_INC(o_ctx_inc),
    .O_VALID(o_valid)
  );

  CABAC_CONTEXT_REGISTRY u_lookup (
    .I_FAMILY(i_family), .I_CTX_INC(o_ctx_inc), .O_CTX_IDX(idx), .O_VALID(map_valid)
  );
  CABAC_CONTEXT_REGISTRY u_registry (
    .I_FAMILY(registry_family), .I_CTX_INC(registry_inc), .O_CTX_IDX(registry_idx), .O_VALID(registry_valid)
  );
  always #5 clk = ~clk;

  initial begin
    cases = 0;
    valid_cases = 0;
    registry_cases = 0;
    fd = $fopen("vectors/context_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open context vectors.");
    @(posedge clk);
    #1;
    while (!$feof(fd)) begin
      rc = $fscanf(fd, "%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
        i_family, i_bin_index, i_log2_w, i_log2_h, i_qt_depth,
        i_mt_depth, i_split_mask, i_mask_valid, i_vertical, i_spatial_valid,
        i_left_valid, i_left_meta, i_above_valid, i_above_meta, i_prev_cbf,
        i_isp, i_mvd_gt1, i_cbf_mask, i_residual_valid, i_residual_inc,
        expected_inc, expected_rule, expected_valid, expected_idx);
      if (rc == 24) begin
        @(posedge clk);
        #1;
        if (o_ctx_inc !== expected_inc || o_valid !== expected_rule ||
            (o_valid && map_valid) !== expected_valid ||
            (expected_valid && idx !== expected_idx))
          $fatal(1, "Context mismatch case=%0d family=%0d inc=%0d exp=%0d rule=%b expected=%b idx=%0d exp=%0d.",
                  cases, i_family, o_ctx_inc, expected_inc, o_valid, expected_rule, idx, expected_idx);
        cases++;
        if (expected_valid)
          valid_cases++;
      end
      else if (rc != -1 && !(rc == 0 && $feof(fd)))
        $fatal(1, "Malformed context vector.");
    end
    $fclose(fd);
    fd = $fopen("vectors/registry_vectors.txt", "r");
    if (fd == 0)
      $fatal(1, "Cannot open registry vectors.");
    while (!$feof(fd)) begin
      rc = $fscanf(fd, "%d %d %d %d", registry_family, registry_inc, expected_valid, expected_idx);
      if (rc == 4) begin
        @(posedge clk);
        #1;
        if (registry_valid !== expected_valid || registry_idx !== expected_idx)
          $fatal(1, "Registry mismatch family=%0d inc=%0d.", registry_family, registry_inc);
        registry_cases++;
      end
      else if (rc != -1 && !(rc == 0 && $feof(fd)))
        $fatal(1, "Malformed registry vector.");
    end
    $fclose(fd);
    if (cases != 4322 || registry_cases != 507 || valid_cases != 2040)
      $fatal(1, "Vector count mismatch.");
    $display("CABAC_RTL09_INCREMENT_PASS cases=%0d valid=%0d invalid=%0d registry=%0d", cases, valid_cases, cases-valid_cases, registry_cases);
    $finish;
  end

  initial begin
    #2000000;
    $fatal(1, "Increment watchdog expired.");
  end
endmodule: TB_CABAC_CONTEXT_INCREMENT
