//-----------------------------------------------------------
// Description: This testbench compares real residual and Transform CBF/MTS coding with direct bin replay.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TB_CABAC_RESIDUAL_CORE;
  logic clk=0, resetn, abort;
  logic cu_valid, cu_ready, cu_done, busy, error, downstream_error, core_fault;
  logic [3:0] error_code, desc_count;
  logic desc_valid, desc_ready, desc_done, sch_valid, sch_ready, sch_done, res_owner;
  logic [223:0] desc, sch_desc;
  logic [31:0] next_ordinal;
  integer read_start;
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
  logic [223:0] held_desc;
  logic b_valid, b_ready, b_value, b_last, b_busy, b_error;
  logic [1:0] b_mode, b_error_code;
  logic [32:0] b_index;
  logic map_valid, map_value, map_done, map_error, map_busy;
  logic [1:0] map_mode;
  logic [8:0] map_ctx;
  logic [2:0] map_error_code;
  logic event_valid, event_ready, event_done;
  logic [1:0] event_cmd;
  logic [3:0] event_x, event_y;
  logic [4:0] event_flags;
  logic start_valid, start_ready, init_done, end_valid, end_ready, slice_done;
  logic core_valid, core_ready, core_value, core_done, core_error;
  logic [1:0] core_mode;
  logic [8:0] core_ctx;
  logic [3:0] core_error_code;
  logic [8:0] state_range;
  logic [31:0] state_low, pending_count;
  logic [4:0] state_bits_left;
  logic [7:0] buffered_byte;
  logic byte_valid, byte_ready, byte_last;
  logic [7:0] byte_data;
  logic direct_valid, direct_value;
  logic [8:0] direct_ctx;
  logic [85:0] reference_state [0:16383];
  logic [8:0] reference_byte [0:16383];
  logic [85:0] state_snapshot;
  integer pass_id, commits, bytes_seen, lasts, cycle_count, ref_commits, ref_bytes;
  integer nodes_seen, bin_accepts, node_desc_seen, node_bin_seen;
  logic outstanding, slice_is_i;
  logic [1:0] direct_mode;
  integer regular_seen, bypass_seen;
  integer total_cus, total_commits, total_reg, total_ep, total_bytes;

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
    .O_DESC_VALID(sch_valid), .I_DESC_READY(sch_ready), .O_DESC(sch_desc),
    .I_DESC_DONE(sch_done), .I_DOWNSTREAM_ERROR(downstream_error),
    .O_CU_DONE(cu_done), .O_DESC_COUNT(desc_count),
    .O_BUSY(busy), .O_ERROR(error), .O_ERROR_CODE(error_code)
  );

  always #5 clk = ~clk;

  task automatic tick;
    @(posedge clk);
    #1;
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
    .I_DOWNSTREAM_ERROR(core_fault), .O_RESIDUAL_DONE(res_done), .O_RESIDUAL_DONE_MASK(res_done_mask),
    .O_RESIDUAL_DESC_COUNT(res_count), .O_RESIDUAL_FLAGS_VALID(res_flags_valid),
    .O_MTS_LAST_SCAN(res_scan), .O_MTS_COEFF_VIOLATION(res_violate),
    .O_BUSY(res_busy), .O_ERROR(res_error), .O_ERROR_CODE(res_error_code)
  );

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
    req = fixture; // Parent owns CU metadata until residual request is accepted.
    #1;
  endtask
  assign core_fault = b_error || map_error || core_error;
  assign downstream_error = core_fault || res_error;
  assign desc_valid = res_owner ? res_desc_valid : sch_valid;
  assign desc = res_owner ? res_desc : sch_desc;
  assign sch_ready = !res_owner && desc_ready;
  assign sch_done = !res_owner && desc_done;
  assign res_desc_ready = res_owner && desc_ready;
  assign res_desc_done = res_owner && desc_done;
  always @ (posedge clk) begin
    if (!resetn || abort) res_owner <= 0;
    else begin
      if (res_valid && res_ready) begin
        if (res_owner || sch_valid || outstanding || cu_done) $fatal(1,"Illegal ownership transfer.");
        res_owner <= 1;
      end
      if (res_done) begin
        if (!res_owner || outstanding || sch_valid || cu_done) $fatal(1,"Illegal residual completion.");
        if (res_count!==32'(res_n) || res_done_mask!==3'(mask_i) || !res_flags_valid ||
            res_scan!==1'(scan_i) || res_violate!==1'(violate_i)) $fatal(1,"Residual metadata mismatch.");
        res_owner <= 0;
      end
      if (res_owner && (sch_valid || cu_done)) $fatal(1,"MTS/CU done before residual retirement.");
    end
  end

  CABAC_BINARIZATION_ENGINE u_binarization (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_DESC_VALID(desc_valid), .O_DESC_READY(desc_ready), .I_OPCODE(desc[2:0]),
    .I_VALUE(desc[34:3]), .I_LIMIT(desc[66:35]), .I_PARAM(desc[72:67]), .I_CUTOFF(desc[78:73]),
    .I_DYNAMIC_RANGE(desc[84:79]), .I_FIRST_MODE(desc[86:85]), .I_REST_MODE(desc[88:87]),
    .O_DESC_DONE(desc_done), .O_BIN_VALID(b_valid), .I_BIN_READY(b_ready),
    .O_BIN_VALUE(b_value), .O_BIN_MODE(b_mode), .O_BIN_INDEX(b_index),
    .O_BIN_LAST(b_last), .I_BIN_DONE(map_done), .I_CORE_ERROR(core_error || map_error),
    .O_BUSY(b_busy), .O_ERROR(b_error), .O_ERROR_CODE(b_error_code)
  );

  CABAC_CONTEXT_DERIVATION_ENGINE u_context (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_BIN_VALID(b_valid), .O_BIN_READY(b_ready), .I_BIN_VALUE(b_value), .I_BIN_MODE(b_mode),
    .I_BIN_INDEX(b_index), .I_FAMILY(desc[95:89]), .I_NODE_X(desc[99:96]), .I_NODE_Y(desc[103:100]),
    .I_LOG2_W(desc[106:104]), .I_LOG2_H(desc[109:107]), .I_QT_DEPTH(desc[112:110]),
    .I_MT_DEPTH(desc[114:113]), .I_SPLIT_MASK(desc[120:115]), .I_MASK_VALID(desc[121]),
    .I_VERTICAL(desc[122]), .I_PREV_CBF(desc[123]), .I_ISP(desc[124]), .I_MVD_GT1(desc[125]),
    .I_CBF_MASK(desc[127:126]), .I_RESIDUAL_VALID(desc[128]), .I_RESIDUAL_INC(desc[144:129]),
    .O_BIN_DONE(map_done), .O_CORE_VALID(map_valid), .I_CORE_READY(core_ready && pass_id == 1),
    .O_CORE_VALUE(map_value), .O_CORE_MODE(map_mode), .O_CORE_CTX_IDX(map_ctx),
    .I_CORE_DONE(core_done && pass_id == 1), .I_CORE_ERROR(core_error),
    .I_EVENT_VALID(event_valid), .O_EVENT_READY(event_ready), .I_EVENT(event_cmd),
    .I_EVENT_CTU_X(4'd0), .I_EVENT_CTU_Y(4'd0), .I_EVENT_CU_X(event_x), .I_EVENT_CU_Y(event_y),
    .I_EVENT_LOG2_W(3'd3), .I_EVENT_LOG2_H(3'd3), .I_EVENT_QT_DEPTH(3'd3),
    .I_EVENT_FLAGS(event_flags), .O_EVENT_DONE(event_done),
    .O_BUSY(map_busy), .O_ERROR(map_error), .O_ERROR_CODE(map_error_code)
  );

  assign core_valid = (pass_id == 0) ? direct_valid : map_valid;
  assign core_value = (pass_id == 0) ? direct_value : map_value;
  assign core_mode  = (pass_id == 0) ? direct_mode : map_mode;
  assign core_ctx   = (pass_id == 0) ? direct_ctx : map_ctx;
  assign state_snapshot = {state_range,state_low,state_bits_left,buffered_byte,pending_count};

  CABAC_CODING_CORE u_core (
    .I_CLK(clk), .I_RESETN(resetn), .I_ABORT(abort),
    .I_SLICE_START_VALID(start_valid), .O_SLICE_START_READY(start_ready),
    .I_SLICE_IS_I(slice_is_i), .I_CABAC_INIT_SEL(1'b0), .I_SLICE_QP(8'sd32), .O_INIT_DONE(init_done),
    .I_BIN_VALID(core_valid), .O_BIN_READY(core_ready), .I_BIN_VALUE(core_value),
    .I_BIN_MODE(core_mode), .I_BIN_CTX_IDX(core_ctx), .O_BIN_DONE(core_done),
    .I_SLICE_END_VALID(end_valid), .O_SLICE_END_READY(end_ready), .O_SLICE_DONE(slice_done),
    .O_BUSY(), .O_ERROR(core_error), .O_ERROR_CODE(core_error_code), .O_CONTROL_STATE(),
    .O_BYTE_VALID(byte_valid), .I_BYTE_READY(byte_ready), .O_BYTE_DATA(byte_data), .O_BYTE_LAST(byte_last),
    .O_STATE_RANGE(state_range), .O_STATE_LOW(state_low), .O_STATE_BITS_LEFT(state_bits_left),
    .O_BUFFERED_BYTE(buffered_byte), .O_PENDING_COUNT(pending_count)
  );

  // The pre-NBA monitor compares every accepted descriptor and bin, and the
  // committed arithmetic state and output byte stream against direct replay.
  always @ (posedge clk) begin
    if (resetn && !abort) begin
      if (downstream_error || error)
        $fatal(1, "Integration fault transform=%0d B02=%0d B03=%0d core=%0d.", error_code,b_error_code,map_error_code,core_error_code);
      if (pass_id == 1) begin
        if (outstanding && desc !== held_desc)
          $fatal(1, "Descriptor sideband changed before retirement.");
        if (desc_valid && desc_ready) begin
          if (outstanding || node_desc_seen >= n || desc !== expected_desc[node_desc_seen])
            $fatal(1, "Wrong descriptor at node=%0d index=%0d.", nodes_seen,node_desc_seen);
          held_desc = desc;
          outstanding = 1'b1;
          node_desc_seen++;
        end
        if (desc_done) begin
          if (!outstanding)
            $fatal(1, "Unowned descriptor retirement.");
          outstanding = 1'b0;
        end
      end
      if (core_valid && core_ready) begin
        if (pass_id == 1) begin
          if (node_bin_seen >= nb || core_ctx !== 9'(expected_ctx[node_bin_seen]) ||
              core_value !== 1'(expected_value[node_bin_seen]) || core_mode !== 2'(expected_mode[node_bin_seen]))
            $fatal(1, "Wrong bin/context at node=%0d index=%0d.",nodes_seen,node_bin_seen);
          node_bin_seen++;
        end
        bin_accepts++;
        if (core_mode == 2'd0)
          regular_seen++;
        else if (core_mode == 2'd1)
          bypass_seen++;
        else
          $fatal(1, "Unexpected accepted mode.");
      end
      if (core_done) begin
        if (commits >= 16384)
          $fatal(1, "State scoreboard overflow.");
        if (pass_id == 0)
          reference_state[commits] = state_snapshot;
        else if (commits >= ref_commits || state_snapshot !== reference_state[commits])
          $fatal(1, "Arithmetic state mismatch at commit %0d.",commits);
        commits++;
      end
      if (byte_valid && byte_ready) begin
        if (bytes_seen >= 16384)
          $fatal(1, "Byte scoreboard overflow.");
        if (pass_id == 0)
          reference_byte[bytes_seen] = {byte_last,byte_data};
        else if (bytes_seen >= ref_bytes || {byte_last,byte_data} !== reference_byte[bytes_seen])
          $fatal(1, "Byte mismatch at index %0d.",bytes_seen);
        bytes_seen++;
        if (byte_last)
          lasts++;
      end
    end
  end

  always @ (posedge clk) begin
    if (!resetn) begin
      cycle_count <= 0;
      byte_ready <= 1'b0;
    end
    else begin
      cycle_count <= cycle_count + 1;
      byte_ready <= ((cycle_count % 7) >= 3);
    end
  end

  task automatic start_slice;
    while (!start_ready)
      tick();
    start_valid = 1'b1;
    @(posedge clk);
    if (!(start_valid && start_ready))
      $fatal(1, "Slice start not accepted.");
    #1;
    start_valid = 1'b0;
    while (!init_done)
      tick();
    tick();
  endtask

  task automatic finish_slice;
    if (busy || b_busy || b_valid || direct_valid || map_busy || map_valid)
      $fatal(1, "Premature slice end.");
    while (!end_ready)
      tick();
    end_valid = 1'b1;
    @(posedge clk);
    if (!(end_valid && end_ready))
      $fatal(1, "Slice end not accepted.");
    #1;
    end_valid = 1'b0;
    while (!slice_done)
      tick();
    tick();
    if (lasts != 1 || bytes_seen == 0)
      $fatal(1, "Slice byte completion failed.");
  endtask

  task automatic map_event(input logic [1:0] cmd, input logic [3:0] x, y, input logic [4:0] flags);
    while (!event_ready)
      tick();
    event_cmd=cmd; event_x=x; event_y=y; event_flags=flags;
    event_valid=1'b1;
    @(posedge clk);
    if (!event_ready)
      $fatal(1, "Event handshake failed.");
    #1;
    event_valid=1'b0;
    while (!event_done)
      tick();
    tick();
  endtask

  task automatic direct_replay;
    for (integer j=0; j<nb; j++) begin
      direct_value=1'(expected_value[j]);
      direct_mode=2'(expected_mode[j]);
      direct_ctx=9'(expected_ctx[j]);
      direct_valid=1'b1;
      do begin
        @(posedge clk);
        if (core_ready) begin
          #1;
          break;
        end
        #1;
      end while (1);
      direct_valid=1'b0;
      while (!core_done)
        tick();
      tick();
    end
  endtask

  initial begin
    resetn=1'b0; abort=1'b0; cu_valid=1'b0; req='0; fixture='0;
    force_zero=0; force_tag=0; force_meta=0; force_read_error=0;
    event_valid=1'b0; event_cmd='0; event_x='0; event_y='0; event_flags='0;
    start_valid=1'b0; end_valid=1'b0; direct_valid=1'b0; direct_value=1'b0; direct_ctx='0; direct_mode='0;
    pass_id=0; commits=0; bytes_seen=0; lasts=0; bin_accepts=0; nodes_seen=0;
    ref_commits=0; ref_bytes=0; node_desc_seen=0; node_bin_seen=0; outstanding=1'b0;
    slice_is_i=1'b0; regular_seen=0; bypass_seen=0;
    total_cus=0; total_commits=0; total_reg=0; total_ep=0; total_bytes=0;
    repeat (3) tick();
    resetn=1'b1;
    tick();
    for (integer si=0; si<2; si++) begin
      slice_is_i=1'(si);
      for (integer run=0; run<2; run++) begin
        pass_id=run;
        commits=0; bytes_seen=0; lasts=0; bin_accepts=0; nodes_seen=0;
        regular_seen=0; bypass_seen=0;
        // Each synthetic slice starts from reset. The prior fixture intentionally
        // does not complete a full CTU; CLEAR is illegal while that CTU is active.
        resetn=1'b0;
        repeat (2) tick();
        resetn=1'b1;
        tick();
        start_slice();
        if (run == 1) begin
          map_event(2'd0,4'd0,4'd0,5'd0);
          map_event(2'd1,4'd0,4'd0,5'd0);
          map_event(2'd2,4'd3,4'd4,5'b10000);
          map_event(2'd2,4'd4,4'd3,slice_is_i ? 5'b10000 : 5'b00000);
        end
        open_vectors();
        read_case();
        while (rc == 11) begin
          if (integrate_i && (fixture[1] == slice_is_i)) begin
            node_desc_seen=0; node_bin_seen=0;
            if (run == 0)
              direct_replay();
            else begin
              read_start=g_reads;
              accept_cu();
              while (!cu_done)
                tick();
              if (desc_count !== 4'(n-res_n) || next_ordinal !== (fixture[91:60]+32'(n)) || node_desc_seen != n || node_bin_seen != nb || outstanding || res_owner || g_reads-read_start!=reads_i)
                $fatal(1, "CU retirement count mismatch.");
              tick();
            end
            nodes_seen++;
          end
          read_case();
        end
        $fclose(fd);
        finish_slice();
        if (nodes_seen != (si==0 ? 13 : 4) || commits != (si==0 ? 3688 : 874) ||
            bin_accepts != commits || regular_seen != (si==0 ? 1881 : 475) || bypass_seen != commits-regular_seen)
          $fatal(1, "Integration totals mismatch cus=%0d commits=%0d accepts=%0d.",nodes_seen,commits,bin_accepts);
        if (run == 0) begin
          ref_commits=commits;
          ref_bytes=bytes_seen;
        end
        else if (commits != ref_commits || bytes_seen != ref_bytes)
          $fatal(1, "Differential stream length mismatch.");
      end
      total_cus+=nodes_seen; total_commits+=commits; total_reg+=regular_seen; total_ep+=bypass_seen; total_bytes+=bytes_seen;
      $display("CABAC_RTL10F_SLICE_PASS is_i=%0d cus=%0d commits=%0d regular=%0d bypass=%0d bytes=%0d",slice_is_i,nodes_seen,commits,regular_seen,bypass_seen,bytes_seen);
    end
    if (total_cus!=17 || total_commits!=4562 || total_reg!=2356 || total_ep!=2206)
      $fatal(1,"Aggregate integration totals mismatch.");
    $display("CABAC_RTL10F_CORE_PASS cus=%0d commits=%0d regular=%0d bypass=%0d bytes=%0d",total_cus,total_commits,total_reg,total_ep,total_bytes);
    $finish;
  end

  initial begin
    #100000000;
    $fatal(1, "Residual integration watchdog expired.");
  end
endmodule: TB_CABAC_RESIDUAL_CORE
