// Description: Residual descriptors, group reads, stalls and failure recovery.
`timescale 1ns/1ps

module TB_CABAC_RESIDUAL_SYNTAX_SCHEDULER;
  logic clk=0, resetn, abort;
  logic downstream_error, d_pending, d_done, inject_done, checking;
  logic [223:0] held_desc;
  integer d_delay, accepted, retired, cases_seen, total_desc, total_reads, read_start;
  logic res_valid, res_ready, res_done, res_flags_valid, res_scan, res_violate;
  logic [2:0] res_mask, res_done_mask;
  logic [31:0] res_ordinal, res_count;
  logic res_desc_valid, res_desc_ready, res_desc_done, res_busy, res_error;
  logic [223:0] res_desc;
  logic [3:0] res_error_code;
  logic g_req_valid, g_req_ready, g_rsp_valid, g_rsp_ready, g_prescan, g_pending;
  logic [1:0] g_comp, g_rsp_comp;
  logic [5:0] g_index, g_rsp_index;
  logic [2:0] g_x, g_y;
  logic [255:0] g_levels;
  logic [63:0] g_sig;
  logic [79:0] g_level;
  logic [95:0] g_sum;
  logic g_meta, g_rsp_error;
  logic force_zero, force_tag, force_meta, force_read_error;
  logic [255:0] store_levels [0:191];
  logic [63:0] store_sig [0:191];
  logic [79:0] store_level [0:191];
  logic [95:0] store_sum [0:191];
  logic [2:0] store_x [0:191], store_y [0:191];
  logic store_valid [0:191];
  integer g_delay, g_reads, g_cycle;
  logic group_stalled, descriptor_stalled;
  logic [14:0] group_held;
  logic [223:0] descriptor_held;
  integer fd, rc, mask_i, pre_n, res_n, n, nb, group_n, reads_i, scan_i, violate_i, integrate_i;
  integer c_i, g_i, x_i, y_i, idx_i;
  logic [91:0] req, fixture;
  logic [223:0] expected_desc [0:16383];
  integer expected_value [0:65535], expected_mode [0:65535], expected_ctx [0:65535];
  CABAC_RESIDUAL_SYNTAX_SCHEDULER u_residual (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_RESIDUAL_VALID(res_valid), .O_RESIDUAL_READY(res_ready),
    .I_RESIDUAL_MASK(res_mask), .I_RESIDUAL_ORDINAL(res_ordinal),
    .I_PROFILE_VALID(req[0]), .I_MTS_IDX(req[16:14]),
    .I_NODE_X(req[20:17]), .I_NODE_Y(req[24:21]), .I_LOG2_W(req[27:25]), .I_LOG2_H(req[30:28]),
    .I_QT_DEPTH(req[33:31]), .I_MT_DEPTH(req[35:34]), .I_CTU_ID(req[51:36]), .I_CU_ID(req[59:52]),
    .O_GROUP_REQ_VALID(g_req_valid), .I_GROUP_REQ_READY(g_req_ready),
    .O_GROUP_COMPONENT(g_comp), .O_GROUP_INDEX(g_index), .O_GROUP_X(g_x), .O_GROUP_Y(g_y), .O_GROUP_PRESCAN(g_prescan),
    .I_GROUP_RSP_VALID(g_rsp_valid), .O_GROUP_RSP_READY(g_rsp_ready), .I_GROUP_RSP_ERROR(g_rsp_error),
    .I_GROUP_RSP_COMPONENT(g_rsp_comp), .I_GROUP_RSP_INDEX(g_rsp_index),
    .I_GROUP_LEVELS(g_levels), .I_GROUP_META_VALID(g_meta), .I_GROUP_SIG_INC(g_sig),
    .I_GROUP_LEVEL_INC(g_level), .I_GROUP_SUM_ABS(g_sum),
    .O_DESC_VALID(res_desc_valid), .I_DESC_READY(res_desc_ready), .O_DESC(res_desc), .I_DESC_DONE(res_desc_done),
    .I_DOWNSTREAM_ERROR(downstream_error), .O_RESIDUAL_DONE(res_done), .O_RESIDUAL_DONE_MASK(res_done_mask),
    .O_RESIDUAL_DESC_COUNT(res_count), .O_RESIDUAL_FLAGS_VALID(res_flags_valid),
    .O_MTS_LAST_SCAN(res_scan), .O_MTS_COEFF_VIOLATION(res_violate),
    .O_BUSY(res_busy), .O_ERROR(res_error), .O_ERROR_CODE(res_error_code)
  );

  always #5 clk=~clk;
  task automatic tick;
    @(posedge clk); #1;
  endtask
  // Mock DP05 group reader: one outstanding request, deterministic stalls.
  // Coefficient and metadata storage exists in the testbench only.
  assign g_req_ready = resetn && !abort && !g_pending && !g_rsp_valid && (g_cycle % 4 != 0);
  always @ (posedge clk) begin
    if (!resetn || abort) begin
      g_pending <= 0; g_rsp_valid <= 0; g_delay <= 0;
      g_cycle <= 0; g_reads <= 0; g_rsp_error <= 0;
      g_rsp_comp <= 0; g_rsp_index <= 0; g_meta <= 0;
      g_levels <= 0; g_sig <= 0; g_level <= 0; g_sum <= 0;
    end
    else begin
      g_cycle <= g_cycle + 1;
      if (g_req_valid && g_req_ready) begin
        if (!store_valid[64*int'(g_comp)+int'(g_index)] ||
            g_x !== store_x[64*int'(g_comp)+int'(g_index)] ||
            g_y !== store_y[64*int'(g_comp)+int'(g_index)])
          $fatal(1,"Wrong grouped scan request comp=%0d index=%0d.",g_comp,g_index);
        g_pending <= 1; g_delay <= 1+(g_cycle%3); g_reads <= g_reads+1;
        g_rsp_comp <= g_comp; g_rsp_index <= g_index ^ (force_tag ? 6'd1 : 6'd0);
        g_levels <= force_zero ? '0 : store_levels[64*int'(g_comp)+int'(g_index)];
        g_sig <= store_sig[64*int'(g_comp)+int'(g_index)];
        g_level <= store_level[64*int'(g_comp)+int'(g_index)];
        g_sum <= store_sum[64*int'(g_comp)+int'(g_index)];
        g_meta <= !g_prescan && !force_meta;
        g_rsp_error <= force_read_error;
      end
      if (g_pending) begin
        if (g_delay == 0) begin g_pending <= 0; g_rsp_valid <= 1; end
        else g_delay <= g_delay-1;
      end
      if (g_rsp_valid && g_rsp_ready) g_rsp_valid <= 0;
    end
  end

  // Valid/payload must remain stable across acceptance stalls.
  always @ (posedge clk) begin
    if (!resetn || abort) begin
      group_stalled<=0; descriptor_stalled<=0;
      group_held<=0; descriptor_held<=0;
    end
    else begin
      if (group_stalled && !res_error && (!g_req_valid || {g_prescan,g_comp,g_index,g_x,g_y} !== group_held))
        $fatal(1,"Group request changed during stall.");
      if (descriptor_stalled && !res_error && (!res_desc_valid || res_desc !== descriptor_held))
        $fatal(1,"Descriptor changed during acceptance stall.");
      group_stalled<=g_req_valid && !g_req_ready;
      group_held<={g_prescan,g_comp,g_index,g_x,g_y};
      descriptor_stalled<=res_desc_valid && !res_desc_ready;
      descriptor_held<=res_desc;
    end
  end

  task automatic open_vectors;
    fd = $fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/residual10f_vectors.txt", "r");
    if (fd == 0) fd = $fopen("vectors/residual10f_vectors.txt", "r");
    if (fd == 0) $fatal(1,"Cannot open residual10f_vectors.txt.");
  endtask

  task automatic read_case;
    rc = $fscanf(fd,"%h %d %d %d %d %d %d %d %d %d %d",fixture,mask_i,pre_n,res_n,n,nb,group_n,reads_i,scan_i,violate_i,integrate_i);
    if (rc == 11) begin
      if (n>16384 || nb>65536 || group_n>192 || res_n<=0) $fatal(1,"Fixture size invalid.");
      for (integer j=0;j<192;j++) store_valid[j]=0;
      for (integer j=0;j<group_n;j++) begin
        if ($fscanf(fd,"%d %d %d %d",c_i,g_i,x_i,y_i)!=4) $fatal(1,"Malformed group header.");
        if (c_i<0 || c_i>2 || g_i<0 || g_i>63) $fatal(1,"Bad group address.");
        idx_i=64*c_i+g_i;
        if (store_valid[idx_i]) $fatal(1,"Duplicate group address.");
        store_valid[idx_i]=1; store_x[idx_i]=3'(x_i); store_y[idx_i]=3'(y_i);
        if ($fscanf(fd,"%h %h %h %h",store_levels[idx_i],store_sig[idx_i],store_level[idx_i],store_sum[idx_i])!=4)
          $fatal(1,"Malformed group data.");
      end
      for (integer j=0;j<n;j++)
        if ($fscanf(fd,"%h",expected_desc[j])!=1) $fatal(1,"Malformed descriptor.");
      for (integer j=0;j<nb;j++)
        if ($fscanf(fd,"%d %d %d",expected_value[j],expected_mode[j],expected_ctx[j])!=3) $fatal(1,"Malformed bin.");
    end
    else if (!$feof(fd)) $fatal(1,"Malformed residual case.");
  endtask

  assign res_desc_ready = resetn && !abort && !d_pending && !d_done && (g_cycle%5!=0);
  assign res_desc_done = d_done || inject_done;
  always @ (posedge clk) begin
    if (!resetn || abort) begin
      d_pending<=0; d_done<=0; d_delay<=0; accepted<=0; retired<=0; held_desc<=0;
    end
    else begin
      if (d_pending || d_done) begin
        if (res_desc !== held_desc) $fatal(1,"Payload changed before descriptor retirement.");
      end
      if (res_desc_valid && res_desc_ready) begin
        if (checking && (accepted>=total_desc+res_n || res_desc!==expected_desc[pre_n+accepted-total_desc]))
          $fatal(1,"Descriptor mismatch case=%0d index=%0d got=%h expected=%h",cases_seen,accepted-total_desc,res_desc,expected_desc[pre_n+accepted-total_desc]);
        held_desc<=res_desc; accepted<=accepted+1; d_pending<=1; d_delay<=2+(g_cycle%4);
      end
      if (d_pending) begin
        if (d_delay==0) begin d_pending<=0; d_done<=1; end
        else d_delay<=d_delay-1;
      end
      if (d_done) begin d_done<=0; retired<=retired+1; end
    end
  end
  task automatic accept_request;
    if (!res_ready) $fatal(1,"Not ready for request.");
    res_valid=1; @(posedge clk);
    if (!res_ready) $fatal(1,"Request not accepted.");
    #1; res_valid=0;
    // Inputs are deliberately mutated once the request is captured.
    req=~req; res_mask=0; res_ordinal=32'hFFFFFFFF;
  endtask
  task automatic recover;
    abort=1; tick(); abort=0; tick();
    if (!res_ready || res_error) $fatal(1,"Abort recovery failed.");
  endtask
  task automatic expect_error(input integer code_i);
    while (!res_error) begin
      if (res_done) $fatal(1,"Invalid request completed successfully.");
      tick();
    end
    if (res_error_code!==4'(code_i)) $fatal(1,"Wrong error expected=%0d actual=%0d",code_i,res_error_code);
    recover();
  endtask
  task automatic valid_input;
    req=fixture; res_mask=3'(mask_i); res_ordinal=fixture[91:60]+32'(pre_n);
  endtask
  initial begin
    resetn=0; abort=0; downstream_error=0; inject_done=0; checking=0;
    res_valid=0; req=0; res_mask=0; res_ordinal=0;
    force_zero=0; force_tag=0; force_meta=0; force_read_error=0;
    cases_seen=0; total_desc=0; total_reads=0;
    repeat(3) tick(); resetn=1; tick();
    open_vectors(); read_case();
    while (rc==11) begin
      checking=1; valid_input(); read_start=g_reads; accept_request();
      while (!res_done) begin
        if (res_error) $fatal(1,"Unexpected scheduler error=%0d case=%0d",res_error_code,cases_seen);
        tick();
      end
      if (res_count!==32'(res_n) || res_done_mask!==3'(mask_i) || !res_flags_valid ||
          res_scan!==1'(scan_i) || res_violate!==1'(violate_i) || g_reads-read_start!=reads_i ||
          retired!=total_desc+res_n || accepted!=retired || d_pending || d_done)
        $fatal(1,"Residual completion mismatch case=%0d.",cases_seen);
      total_desc+=res_n; total_reads+=reads_i; cases_seen++; tick(); read_case();
    end
    $fclose(fd); checking=0;
    if (cases_seen!=72 || total_desc!=16798 || total_reads!=2410) $fatal(1,"Regression totals mismatch.");
    $display("CABAC_RTL10F_RESIDUAL_PASS cases=%0d descriptors=%0d group_reads=%0d",cases_seen,total_desc,total_reads);
    // Reload a valid fixture for directed faults.
    open_vectors(); read_case();
    valid_input(); res_mask=0; accept_request(); expect_error(1);
    valid_input(); req[0]=0; accept_request(); expect_error(1);
    force_zero=1; valid_input(); accept_request(); expect_error(3); force_zero=0;
    force_tag=1; valid_input(); accept_request(); expect_error(2); force_tag=0;
    force_read_error=1; valid_input(); accept_request(); expect_error(2); force_read_error=0;
    force_meta=1; valid_input(); accept_request(); expect_error(2); force_meta=0;
    valid_input(); res_ordinal=32'hFFFFFFFF; accept_request(); expect_error(4);
    inject_done=1; tick(); inject_done=0; expect_error(6);
    valid_input(); accept_request(); while (!g_pending) tick(); recover();
    valid_input(); accept_request(); while (!d_pending) tick(); recover();
    valid_input(); accept_request(); while (!d_pending) tick(); downstream_error=1; tick();
    if (!res_error || res_error_code!=5) $fatal(1,"Downstream error propagation failed.");
    downstream_error=0; recover();
    $fclose(fd);
    $display("CABAC_RTL10F_FAULT_PASS directed=11");
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"Residual regression watchdog expired.");
  end
endmodule: TB_CABAC_RESIDUAL_SYNTAX_SCHEDULER
