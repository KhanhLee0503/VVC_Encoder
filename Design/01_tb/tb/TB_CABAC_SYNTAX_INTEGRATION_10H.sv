// Description: Extended DFS, mixed CU, residual and lifecycle regression; normalized input only.
`timescale 1ns/1ps
module TB_CABAC_SYNTAX_INTEGRATION_10H;
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_slice_start_valid;
  logic i_slice_is_i;
  logic i_cabac_init_sel;
  logic i_cmd_valid;
  logic i_slice_done_ready;
  logic i_byte_ready;
  logic [15:0] i_slice_id;
  logic [2:0] i_cmd;
  logic signed [7:0] i_slice_qp;
  logic [5:0] i_split_mask;
  logic i_mask_valid;
  logic [2:0] i_selected_split;
  logic i_mode_cons_valid;
  logic i_mode_cons_signal;
  logic i_mode_cons_intra;
  logic [3:0] i_node_x;
  logic [3:0] i_node_y;
  logic [2:0] i_log2_w;
  logic [2:0] i_log2_h;
  logic [2:0] i_qt_depth;
  logic [1:0] i_mt_depth;
  logic [15:0] i_ctu_id;
  logic i_profile_valid;
  logic [1:0] i_mode_type;
  logic i_is_intra;
  logic i_skip_selected;
  logic i_mip_present;
  logic i_mip_selected;
  logic i_cclm_present;
  logic i_cclm_selected;
  logic i_mpm_valid;
  logic [6:0] i_luma_mode;
  logic [41:0] i_mpm_list;
  logic i_chroma_valid;
  logic [2:0] i_chroma_idx;
  logic [7:0] i_cu_id;
  logic i_merge_selected;
  logic i_l0_only;
  logic i_single_l0;
  logic [3:0] i_ref_idx;
  logic i_amvr_enabled;
  logic i_affine_enabled;
  logic i_mvd_valid;
  logic i_mvd_internal;
  logic signed [19:0] i_mvd_x;
  logic signed [19:0] i_mvd_y;
  logic [1:0] i_mvp_idx;
  logic i_tu_eq_cu;
  logic i_cbf_valid;
  logic i_root_cbf;
  logic i_cbf_y;
  logic i_cbf_cb;
  logic i_cbf_cr;
  logic i_joint_enabled;
  logic i_joint_selected;
  logic i_mts_allowed;
  logic [2:0] i_mts_idx;
  logic o_group_req_valid;
  logic i_group_req_ready;
  logic [1:0] o_group_component;
  logic [5:0] o_group_index;
  logic [2:0] o_group_x;
  logic [2:0] o_group_y;
  logic o_group_prescan;
  logic i_group_rsp_valid;
  logic o_group_rsp_ready;
  logic i_group_rsp_error;
  logic [1:0] i_group_rsp_component;
  logic [5:0] i_group_rsp_index;
  logic [255:0] i_group_levels;
  logic i_group_meta_valid;
  logic [63:0] i_group_sig_inc;
  logic [79:0] i_group_level_inc;
  logic [95:0] i_group_sum_abs;
  logic o_slice_start_ready;
  logic o_init_done;
  logic o_cmd_ready;
  logic o_cmd_done;
  logic o_slice_done_valid;
  logic [15:0] o_slice_done_id;
  logic o_slice_invalid;
  logic o_abort_all;
  logic o_busy;
  logic o_error;
  logic [7:0] o_error_code;
  logic o_byte_valid;
  logic [7:0] o_byte_data;
  logic o_byte_last;
  logic [15:0] o_group_ctu_id;
  logic [7:0] o_group_cu_id;
  logic o_trace_desc_accept;
  logic o_trace_desc_retire;
  logic [223:0] o_trace_desc;
  logic [2:0] o_trace_owner;
  logic [31:0] o_next_ordinal;
  logic o_trace_bin_accept;
  logic o_trace_bin_value;
  logic [1:0] o_trace_bin_mode;
  logic [8:0] o_trace_bin_ctx;
  integer fd, rc, group_rows, idx, gx, gy, picture, exp_i, exp_cus, exp_cmds, exp_descs, exp_nb;
  integer exp_pic, exp_qp, exp_init, exp_nodes, exp_reads, exp_intra, exp_inter, exp_reg, exp_ep;
  integer cmd_fields [0:26];
  // Stream the scoreboard oracle instead of allocating picture-sized arrays.
  integer fd_desc, fd_bin, fd_byte, fd_manifest, ref_picture, final_bins, final_pictures;
  integer expected_desc_owner, expected_value, expected_mode, expected_ctx;
  integer skip_owner, skip_value, skip_mode, skip_ctx;
  integer scalar_field, scalar_comp, scalar_idx, scalar_pre;
  logic [255:0] scalar_levels;
  logic [63:0] scalar_sig;
  logic [79:0] scalar_level;
  logic [95:0] scalar_sum;
  logic [223:0] expected_desc, skip_desc;
  logic [2:0] held_owner;
  logic [8:0] expected_byte;
  integer store_req_comp [0:383], store_req_idx [0:383], store_req_pre [0:383];
  logic store_valid [0:191];
  integer expected_reads_cu, read_seen_cu, slot, row_comp, row_idx;
  integer ctus_seen, nodes_seen, intra_seen, inter_seen, reg_seen, ep_seen;
  integer start_cycle, stop_cycle, ctu_start, cu_start, ctu_min, ctu_max, cu_min, cu_max, cu_cycles, ctu_cycles;
  integer byte_stalls, req_stalls, rsp_waits, cmd_gaps, completion_stalls;
  integer fault_mode;
  logic [31:0] prng;
  logic byte_stalled;
  logic [8:0] held_byte;
  logic req_stalled;
  logic [38:0] held_req;
  logic [38:0] req_payload;
  integer expected_owner [0:4];
  integer actual_owner [0:4];
  logic [255:0] store_levels [0:191];
  logic [63:0] store_sig [0:191];
  logic [79:0] store_level [0:191];
  logic [95:0] store_sum [0:191];
  logic [2:0] store_x [0:191], store_y [0:191];
  integer cycle_count, delay_count, ref_bytes, ref_last, dut_bytes, dut_last, bin_seen, desc_seen, retire_seen, cmd_seen, cu_seen, group_reads;
  logic read_pending, compare_enable, desc_pending;
  logic [223:0] held_desc;
  logic fault_reader;

  CABAC_SYNTAX_SYSTEM dut (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_SLICE_START_VALID(i_slice_start_valid),
    .I_SLICE_IS_I(i_slice_is_i),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_CMD_VALID(i_cmd_valid),
    .I_SLICE_DONE_READY(i_slice_done_ready),
    .I_BYTE_READY(i_byte_ready),
    .I_SLICE_ID(i_slice_id),
    .I_CMD(i_cmd),
    .I_SLICE_QP(i_slice_qp),
    .I_SPLIT_MASK(i_split_mask),
    .I_MASK_VALID(i_mask_valid),
    .I_SELECTED_SPLIT(i_selected_split),
    .I_MODE_CONS_VALID(i_mode_cons_valid),
    .I_MODE_CONS_SIGNAL(i_mode_cons_signal),
    .I_MODE_CONS_INTRA(i_mode_cons_intra),
    .I_NODE_X(i_node_x),
    .I_NODE_Y(i_node_y),
    .I_LOG2_W(i_log2_w),
    .I_LOG2_H(i_log2_h),
    .I_QT_DEPTH(i_qt_depth),
    .I_MT_DEPTH(i_mt_depth),
    .I_CTU_ID(i_ctu_id),
    .I_PROFILE_VALID(i_profile_valid),
    .I_MODE_TYPE(i_mode_type),
    .I_IS_INTRA(i_is_intra),
    .I_SKIP_SELECTED(i_skip_selected),
    .I_MIP_PRESENT(i_mip_present),
    .I_MIP_SELECTED(i_mip_selected),
    .I_CCLM_PRESENT(i_cclm_present),
    .I_CCLM_SELECTED(i_cclm_selected),
    .I_MPM_VALID(i_mpm_valid),
    .I_LUMA_MODE(i_luma_mode),
    .I_MPM_LIST(i_mpm_list),
    .I_CHROMA_VALID(i_chroma_valid),
    .I_CHROMA_IDX(i_chroma_idx),
    .I_CU_ID(i_cu_id),
    .I_MERGE_SELECTED(i_merge_selected),
    .I_L0_ONLY(i_l0_only),
    .I_SINGLE_L0(i_single_l0),
    .I_REF_IDX(i_ref_idx),
    .I_AMVR_ENABLED(i_amvr_enabled),
    .I_AFFINE_ENABLED(i_affine_enabled),
    .I_MVD_VALID(i_mvd_valid),
    .I_MVD_INTERNAL(i_mvd_internal),
    .I_MVD_X(i_mvd_x),
    .I_MVD_Y(i_mvd_y),
    .I_MVP_IDX(i_mvp_idx),
    .I_TU_EQ_CU(i_tu_eq_cu),
    .I_CBF_VALID(i_cbf_valid),
    .I_ROOT_CBF(i_root_cbf),
    .I_CBF_Y(i_cbf_y),
    .I_CBF_CB(i_cbf_cb),
    .I_CBF_CR(i_cbf_cr),
    .I_JOINT_ENABLED(i_joint_enabled),
    .I_JOINT_SELECTED(i_joint_selected),
    .I_MTS_ALLOWED(i_mts_allowed),
    .I_MTS_IDX(i_mts_idx),
    .O_GROUP_REQ_VALID(o_group_req_valid),
    .I_GROUP_REQ_READY(i_group_req_ready),
    .O_GROUP_COMPONENT(o_group_component),
    .O_GROUP_INDEX(o_group_index),
    .O_GROUP_X(o_group_x),
    .O_GROUP_Y(o_group_y),
    .O_GROUP_PRESCAN(o_group_prescan),
    .I_GROUP_RSP_VALID(i_group_rsp_valid),
    .O_GROUP_RSP_READY(o_group_rsp_ready),
    .I_GROUP_RSP_ERROR(i_group_rsp_error),
    .I_GROUP_RSP_COMPONENT(i_group_rsp_component),
    .I_GROUP_RSP_INDEX(i_group_rsp_index),
    .I_GROUP_LEVELS(i_group_levels),
    .I_GROUP_META_VALID(i_group_meta_valid),
    .I_GROUP_SIG_INC(i_group_sig_inc),
    .I_GROUP_LEVEL_INC(i_group_level_inc),
    .I_GROUP_SUM_ABS(i_group_sum_abs),
    .O_SLICE_START_READY(o_slice_start_ready),
    .O_INIT_DONE(o_init_done),
    .O_CMD_READY(o_cmd_ready),
    .O_CMD_DONE(o_cmd_done),
    .O_SLICE_DONE_VALID(o_slice_done_valid),
    .O_SLICE_DONE_ID(o_slice_done_id),
    .O_SLICE_INVALID(o_slice_invalid),
    .O_ABORT_ALL(o_abort_all),
    .O_BUSY(o_busy),
    .O_ERROR(o_error),
    .O_ERROR_CODE(o_error_code),
    .O_BYTE_VALID(o_byte_valid),
    .O_BYTE_DATA(o_byte_data),
    .O_BYTE_LAST(o_byte_last),
    .O_GROUP_CTU_ID(o_group_ctu_id),
    .O_GROUP_CU_ID(o_group_cu_id),
    .O_TRACE_DESC_ACCEPT(o_trace_desc_accept),
    .O_TRACE_DESC_RETIRE(o_trace_desc_retire),
    .O_TRACE_DESC(o_trace_desc),
    .O_TRACE_OWNER(o_trace_owner),
    .O_NEXT_ORDINAL(o_next_ordinal),
    .O_TRACE_BIN_ACCEPT(o_trace_bin_accept),
    .O_TRACE_BIN_VALUE(o_trace_bin_value),
    .O_TRACE_BIN_MODE(o_trace_bin_mode),
    .O_TRACE_BIN_CTX(o_trace_bin_ctx)
  );
  initial i_clk = 1'b0;
  always #5 i_clk = ~i_clk;
  task tick;
    @(posedge i_clk);
    #1;
  endtask

  // Deterministic PRNG, bounded liveness escape on periodic cycles.
  always @(posedge i_clk) begin
    if (!i_resetn) prng <= 32'hC10A2026;
    else prng <= {prng[30:0],prng[31]^prng[21]^prng[1]^prng[0]};
  end
  assign i_group_req_ready = i_resetn && !o_abort_all && !read_pending && !i_group_rsp_valid &&
                            ((prng[3:0] < 9) || ((cycle_count % 17) == 0));
  assign i_byte_ready = i_resetn && ((prng[7:4] < 9) || ((cycle_count % 19) == 0));
  assign req_payload = {o_group_ctu_id,o_group_cu_id,o_group_component,o_group_index,o_group_x,o_group_y,o_group_prescan};
  always @ (posedge i_clk) begin
    if (!i_resetn || o_abort_all) begin
      read_pending <= 0; i_group_rsp_valid <= 0; delay_count <= 0;
      i_group_rsp_error <= 0; i_group_rsp_component <= 0; i_group_rsp_index <= 0;
      i_group_levels <= 0; i_group_meta_valid <= 0; i_group_sig_inc <= 0;
      i_group_level_inc <= 0; i_group_sum_abs <= 0; group_reads <= 0; read_seen_cu <= 0;
    end
    else begin
      if (o_group_req_valid && i_group_req_ready) begin
        // Tag/order are verified for each read, including reads of empty groups.
        if (compare_enable) begin
          if (read_seen_cu >= expected_reads_cu || o_group_component !== 2'(store_req_comp[read_seen_cu]) ||
              o_group_index !== 6'(store_req_idx[read_seen_cu]) || o_group_prescan !== 1'(store_req_pre[read_seen_cu]) ||
              o_group_ctu_id !== i_ctu_id || o_group_cu_id !== i_cu_id ||
              !store_valid[64*int'(o_group_component)+int'(o_group_index)] ||
              o_group_x !== store_x[64*int'(o_group_component)+int'(o_group_index)] ||
              o_group_y !== store_y[64*int'(o_group_component)+int'(o_group_index)])
            $fatal(1,"Wrong group request CTU=%0d CU=%0d read=%0d",o_group_ctu_id,o_group_cu_id,read_seen_cu);
        end
        read_pending <= 1; delay_count <= 1+int'(prng[11:8]); group_reads <= group_reads+1;
        read_seen_cu <= read_seen_cu+1;
        i_group_rsp_component <= o_group_component; i_group_rsp_index <= o_group_index ^ ((fault_mode==2)?6'd1:6'd0);
        i_group_rsp_error <= fault_reader || (fault_mode==1);
        i_group_levels <= (fault_mode==3)?256'd0:store_levels[64*int'(o_group_component)+int'(o_group_index)];
        i_group_sig_inc <= store_sig[64*int'(o_group_component)+int'(o_group_index)];
        i_group_level_inc <= store_level[64*int'(o_group_component)+int'(o_group_index)];
        i_group_sum_abs <= store_sum[64*int'(o_group_component)+int'(o_group_index)];
        i_group_meta_valid <= !o_group_prescan && (fault_mode!=4);
      end
      if (read_pending) begin
        if (delay_count == 0) begin read_pending <= 0; i_group_rsp_valid <= 1; end
        else delay_count <= delay_count-1;
      end
      if (i_group_rsp_valid && o_group_rsp_ready) i_group_rsp_valid <= 0;
    end
  end

  // Stable ready/valid payloads during downstream stalls, reset/abort exceptions.
  always @(posedge i_clk) begin
    if (!i_resetn || o_abort_all || !compare_enable) begin
      byte_stalled <= 0; req_stalled <= 0; held_byte <= 0; held_req <= 0;
    end
    else begin
      if (byte_stalled && (!o_byte_valid || {o_byte_last,o_byte_data} !== held_byte)) $fatal(1,"Byte changed under stall.");
      if (req_stalled && (!o_group_req_valid || req_payload !== held_req)) $fatal(1,"Group request changed under stall.");
      byte_stalled <= o_byte_valid && !i_byte_ready;
      req_stalled <= o_group_req_valid && !i_group_req_ready;
      held_byte <= {o_byte_last,o_byte_data}; held_req <= req_payload;
    end
  end

  // All transfer monitors sample pre-NBA at the rising edge.
  always @ (posedge i_clk) begin
    if (!i_resetn) cycle_count <= 0;
    else cycle_count <= cycle_count+1;
    if (i_resetn && compare_enable) begin
      if (o_error || o_slice_invalid) $fatal(1,"Unexpected lifecycle fault %h",o_error_code);
      if (o_cmd_done) cmd_seen <= cmd_seen+1;
      if (o_byte_valid && !i_byte_ready) byte_stalls <= byte_stalls+1;
      if (o_group_req_valid && !i_group_req_ready) req_stalls <= req_stalls+1;
      if (read_pending) rsp_waits <= rsp_waits+1;
      if (o_trace_desc_retire && o_trace_owner !== held_owner) $fatal(1,"Retire owner mismatch.");
      if (o_trace_desc_accept) begin
        if (desc_pending || desc_seen>=exp_descs) $fatal(1,"Unexpected descriptor acceptance.");
        if ($fscanf(fd_desc,"%d %h",expected_desc_owner,expected_desc)!=2) $fatal(1,"Descriptor stream truncated.");
        if (o_trace_owner > 4 || o_trace_desc[210:179] !== 32'(desc_seen) ||
            o_trace_owner !== 3'(expected_desc_owner) || o_trace_desc !== expected_desc)
          $fatal(1,"Descriptor mismatch %0d owner=%0d/%0d actual=%h expected=%h",desc_seen,o_trace_owner,expected_desc_owner,o_trace_desc,expected_desc);
        held_desc <= o_trace_desc; held_owner <= o_trace_owner; desc_pending <= 1;
        desc_seen <= desc_seen+1;
        actual_owner[o_trace_owner] <= actual_owner[o_trace_owner]+1;
      end
      if (desc_pending && (o_trace_desc !== held_desc)) $fatal(1,"Descriptor metadata changed before retirement.");
      if (o_trace_desc_retire) begin
        if (!desc_pending) $fatal(1,"Unexpected descriptor retirement.");
        desc_pending <= 0; retire_seen <= retire_seen+1;
      end
      if (o_trace_bin_accept) begin
        if (bin_seen >= exp_nb) $fatal(1,"Unexpected bin acceptance.");
        if ($fscanf(fd_bin,"%d %d %d",expected_value,expected_mode,expected_ctx)!=3) $fatal(1,"Bin stream truncated.");
        if (o_trace_bin_value !== 1'(expected_value) ||
            o_trace_bin_mode !== 2'(expected_mode) || o_trace_bin_ctx !== 9'(expected_ctx))
          $fatal(1,"Bin mismatch at %0d expected=%0d/%0d/%0d actual=%0d/%0d/%0d",bin_seen,
                expected_value,expected_mode,expected_ctx,
                o_trace_bin_value,o_trace_bin_mode,o_trace_bin_ctx);
        bin_seen <= bin_seen+1;
        if (o_trace_bin_mode==0) reg_seen <= reg_seen+1;
        else if (o_trace_bin_mode==1) ep_seen <= ep_seen+1;
      end
      if (o_byte_valid && i_byte_ready) begin
        if (dut_bytes >= ref_bytes) $fatal(1,"Unexpected output byte.");
        if ($fscanf(fd_byte,"%h",expected_byte)!=1) $fatal(1,"Reference byte stream truncated.");
        if ({o_byte_last,o_byte_data} !== expected_byte)
          $fatal(1,"Byte mismatch at %0d actual=%h expected=%h",dut_bytes,{o_byte_last,o_byte_data},expected_byte);
        dut_bytes <= dut_bytes+1;
        if (o_byte_last) dut_last <= dut_last+1;
      end
    end
  end

  task start_picture;
    while (!o_slice_start_ready) tick();
    i_slice_start_valid=1; tick(); i_slice_start_valid=0;
    while (!o_init_done) begin
      if (o_error) $fatal(1,"Initialization failed %h",o_error_code);
      tick();
    end
  endtask

  task command(input logic [2:0] cmd);
    while (!o_cmd_ready) begin
      if (o_error) $fatal(1,"Waiting command ready: %h",o_error_code);
      tick();
    end
    i_cmd=cmd; i_cmd_valid=1;
    tick(); i_cmd_valid=0;
    while (!o_cmd_done) begin
      if (o_error) $fatal(1,"Command %0d failed CTU=%0d CU=%0d error=%h",cmd,i_ctu_id,i_cu_id,o_error_code);
      tick();
    end
    tick();
  endtask

  task picture_commands;
    cu_seen=0; ctus_seen=0; nodes_seen=0; intra_seen=0; inter_seen=0;
    for (integer n=0;n<exp_cmds;n++) begin
      for (integer j=0;j<27;j++) begin
        if ($fscanf(fd,"%d",scalar_field)!=1) $fatal(1,"Invalid command row %0d",n);
        cmd_fields[j]=scalar_field;
      end
      i_ctu_id=16'(cmd_fields[1]); i_cu_id=8'(cmd_fields[2]);
      i_node_x=4'(cmd_fields[3]); i_node_y=4'(cmd_fields[4]);
      i_log2_w=3'(cmd_fields[5]); i_log2_h=3'(cmd_fields[6]);
      i_qt_depth=3'(cmd_fields[7]); i_mt_depth=2'(cmd_fields[8]);
      i_selected_split=3'(cmd_fields[9]); i_split_mask=6'(cmd_fields[10]);
      i_mode_type=2'(cmd_fields[11]); i_is_intra=1'(cmd_fields[12]);
      i_luma_mode=7'(cmd_fields[13]); i_chroma_idx=3'(cmd_fields[14]);
      i_mip_present=1'(cmd_fields[15]); i_cclm_present=1'(cmd_fields[16]);
      i_mvd_x=20'(cmd_fields[17]); i_mvd_y=20'(cmd_fields[18]);
      i_mvd_internal=1'(cmd_fields[19]); i_mvp_idx=2'(cmd_fields[20]);
      i_root_cbf=(cmd_fields[21]!=0); {i_cbf_cr,i_cbf_cb,i_cbf_y}=3'(cmd_fields[21]);
      i_joint_enabled=1'(cmd_fields[22]); i_mts_allowed=1'(cmd_fields[23]); i_mts_idx=3'(cmd_fields[24]);
      group_rows=cmd_fields[25];
      if (group_rows<0 || group_rows>192 || cmd_fields[26]<0 || cmd_fields[26]>384) $fatal(1,"Invalid group counts.");
      if (cmd_fields[0]==2) begin
        expected_reads_cu=cmd_fields[26]; read_seen_cu=0;
        for (integer j=0;j<192;j++) store_valid[j]=0;
        for (integer j=0;j<group_rows;j++) begin
          if ($fscanf(fd,"%d %d %d %d",row_comp,row_idx,gx,gy)!=4 || row_comp<0 || row_comp>2 || row_idx<0 || row_idx>63) $fatal(1,"Invalid group row.");
          slot=64*row_comp+row_idx;
          if (store_valid[slot]) $fatal(1,"Duplicate group row.");
          store_valid[slot]=1;store_x[slot]=3'(gx);store_y[slot]=3'(gy);
          if ($fscanf(fd,"%h %h %h %h",scalar_levels,scalar_sig,scalar_level,scalar_sum)!=4) $fatal(1,"Invalid group payload.");
          store_levels[slot]=scalar_levels; store_sig[slot]=scalar_sig;
          store_level[slot]=scalar_level; store_sum[slot]=scalar_sum;
        end
        for (integer j=0;j<expected_reads_cu;j++) begin
          if ($fscanf(fd,"%d %d %d",scalar_comp,scalar_idx,scalar_pre)!=3) $fatal(1,"Invalid request oracle.");
          store_req_comp[j]=scalar_comp; store_req_idx[j]=scalar_idx; store_req_pre[j]=scalar_pre;
        end
        if (i_is_intra) intra_seen=intra_seen+1; else inter_seen=inter_seen+1;
        cu_start=cycle_count;
      end
      // Insert deterministic command gaps. Payload stays stable across acceptance.
      if (cmd_fields[0]==0) ctu_start=cycle_count;
      repeat (int'(prng[13:12])) begin tick(); cmd_gaps=cmd_gaps+1; end
      command(3'(cmd_fields[0]));
      if (cmd_fields[0]==2 && read_seen_cu!=expected_reads_cu) $fatal(1,"Missing group reads.");
      if (cmd_fields[0]==6) nodes_seen=nodes_seen+1;
      if (cmd_fields[0]==3) begin
        cu_seen=cu_seen+1; cu_cycles=cycle_count-cu_start;
        if (cu_cycles<cu_min) cu_min=cu_cycles;
        if (cu_cycles>cu_max) cu_max=cu_cycles;
      end
      if (cmd_fields[0]==4) begin
        ctus_seen=ctus_seen+1; ctu_cycles=cycle_count-ctu_start;
        if (ctu_cycles<ctu_min) ctu_min=ctu_cycles;
        if (ctu_cycles>ctu_max) ctu_max=ctu_cycles;
      end
    end
  endtask

  task expect_command_fault(input logic [2:0] cmd, input logic [7:0] code_expected);
    while (!o_cmd_ready) tick();
    i_cmd=cmd; i_cmd_valid=1; tick(); i_cmd_valid=0;
    while (!o_error) begin
      if (o_cmd_done || o_slice_done_valid) $fatal(1,"Invalid command completed.");
      tick();
    end
    if (!o_slice_invalid || !o_abort_all || o_slice_done_valid) $fatal(1,"Missing fault flush.");
    tick();
    if (!o_error || o_error_code!==code_expected || o_slice_start_ready || o_slice_done_valid)
      $fatal(1,"Fault code mismatch actual=%h expected=%h",o_error_code,code_expected);
    i_abort=1; tick(); i_abort=0; tick();
    if (!o_slice_start_ready || o_error) $fatal(1,"Fault recovery failed.");
  endtask

  initial begin
    $display("CABAC_RTL10H_V2_DUT_START");
    i_resetn='0;
    i_abort='0;
    i_slice_start_valid='0;
    i_slice_is_i='0;
    i_cabac_init_sel='0;
    i_cmd_valid='0;
    i_slice_done_ready='0;
    i_slice_id='0;
    i_cmd='0;
    i_slice_qp='0;
    i_split_mask='0;
    i_mask_valid='0;
    i_selected_split='0;
    i_mode_cons_valid='0;
    i_mode_cons_signal='0;
    i_mode_cons_intra='0;
    i_node_x='0;
    i_node_y='0;
    i_log2_w='0;
    i_log2_h='0;
    i_qt_depth='0;
    i_mt_depth='0;
    i_ctu_id='0;
    i_profile_valid='0;
    i_mode_type='0;
    i_is_intra='0;
    i_skip_selected='0;
    i_mip_present='0;
    i_mip_selected='0;
    i_cclm_present='0;
    i_cclm_selected='0;
    i_mpm_valid='0;
    i_luma_mode='0;
    i_mpm_list='0;
    i_chroma_valid='0;
    i_chroma_idx='0;
    i_cu_id='0;
    i_merge_selected='0;
    i_l0_only='0;
    i_single_l0='0;
    i_ref_idx='0;
    i_amvr_enabled='0;
    i_affine_enabled='0;
    i_mvd_valid='0;
    i_mvd_internal='0;
    i_mvd_x='0;
    i_mvd_y='0;
    i_mvp_idx='0;
    i_tu_eq_cu='0;
    i_cbf_valid='0;
    i_root_cbf='0;
    i_cbf_y='0;
    i_cbf_cb='0;
    i_cbf_cr='0;
    i_joint_enabled='0;
    i_joint_selected='0;
    i_mts_allowed='0;
    i_mts_idx='0;
    compare_enable=0; fault_reader=0; ref_bytes=0; ref_last=0;
    desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
    tick(); tick(); i_resetn=1; tick();
    $display("CABAC_RTL10H_V2_RESET_DONE");
    i_slice_qp=8'sd32; i_mask_valid=1; i_mode_cons_valid=1; i_profile_valid=1;
    i_mpm_valid=1; i_mpm_list={7'd2,7'd66,7'd18,7'd50,7'd1,7'd0};
    i_chroma_valid=1; i_chroma_idx=4; i_l0_only=1; i_single_l0=1; i_mvd_valid=1;
    i_tu_eq_cu=1; i_cbf_valid=1;
    fault_mode=0; expected_reads_cu=0; read_seen_cu=0;
    fd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/integration10h_command_stream.txt","r");
    if (fd==0) fd=$fopen("vectors/integration10h_command_stream.txt","r");
    if (fd==0) $fatal(1,"Cannot open integration10h vectors.");
    fd_desc=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/integration10h_desc_stream.txt","r");
    if (fd_desc==0) fd_desc=$fopen("vectors/integration10h_desc_stream.txt","r");
    fd_bin=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/integration10h_bin_stream.txt","r");
    if (fd_bin==0) fd_bin=$fopen("vectors/integration10h_bin_stream.txt","r");
    fd_byte=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/integration10h_reference_bytes.txt","r");
    fd_manifest=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/integration10h_reference_manifest.txt","r");
    if (fd_byte==0 && fd_manifest==0) begin
      fd_byte=$fopen("vectors/integration10h_reference_bytes.txt","r");
      fd_manifest=$fopen("vectors/integration10h_reference_manifest.txt","r");
    end
    if (fd_desc==0 || fd_bin==0 || fd_byte==0 || fd_manifest==0)
      $fatal(1,"Missing oracle files: run TB_CABAC_REFERENCE_REPLAY_10H first.");
    $display("CABAC_RTL10H_V2_FILES_OPEN");
    for (picture=0;picture<3;picture++) begin
      rc=$fscanf(fd,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d",exp_pic,exp_i,exp_qp,exp_init,exp_cus,exp_nodes,exp_cmds,exp_descs,exp_nb,exp_reads,exp_intra,exp_inter,exp_reg,exp_ep);
      if (rc!=14 || exp_pic!=picture || exp_nb<=0 || exp_descs<=0) $fatal(1,"Invalid picture header.");
      for (integer j=0;j<5;j++) begin
        if ($fscanf(fd,"%d",scalar_field)!=1) $fatal(1,"Invalid owner counter.");
        expected_owner[j]=scalar_field;
        actual_owner[j]=0;
      end
      if ($fscanf(fd_manifest,"%d %d %d",ref_picture,ref_bytes,ref_last)!=3 ||
          ref_picture!=picture || ref_bytes<=0 || ref_last!=1)
        $fatal(1,"Reference manifest missing or invalid.");
      $display("CABAC_RTL10H_V2_DUT_PICTURE_BEGIN pic=%0d",picture);
      i_slice_is_i=1'(exp_i); i_slice_qp=8'(exp_qp); i_cabac_init_sel=1'(exp_init); i_slice_id=16'(picture+10);
      desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
      group_reads=0; reg_seen=0; ep_seen=0; byte_stalls=0; req_stalls=0; rsp_waits=0; cmd_gaps=0; completion_stalls=0;
      cu_min=32'h7fffffff; cu_max=0; ctu_min=32'h7fffffff; ctu_max=0;
      compare_enable=1; start_cycle=cycle_count;
      start_picture(); picture_commands(); stop_cycle=cycle_count;
      if (!o_slice_done_valid || o_slice_done_id!==i_slice_id) $fatal(1,"Missing slice completion.");
      repeat (17+picture*7) begin
        tick(); completion_stalls=completion_stalls+1;
        if (!o_slice_done_valid || o_slice_done_id!==i_slice_id || o_slice_start_ready) $fatal(1,"Completion changed during stall.");
      end
      if (ctus_seen!=135 || nodes_seen!=exp_nodes || cu_seen!=exp_cus || cmd_seen!=exp_cmds || desc_seen!=exp_descs || retire_seen!=exp_descs ||
          o_next_ordinal!=32'(exp_descs) || bin_seen!=exp_nb || dut_bytes!=ref_bytes || dut_last!=1 || desc_pending ||
          group_reads!=exp_reads || intra_seen!=exp_intra || inter_seen!=exp_inter || reg_seen!=exp_reg || ep_seen!=exp_ep)
        $fatal(1,"Picture count mismatch cu=%0d nodes=%0d cmds=%0d desc=%0d retire=%0d bin=%0d bytes=%0d/%0d reads=%0d/%0d",cu_seen,nodes_seen,cmd_seen,desc_seen,retire_seen,bin_seen,dut_bytes,ref_bytes,group_reads,exp_reads);
      for (integer j=0;j<5;j++) if (actual_owner[j]!=expected_owner[j]) $fatal(1,"Owner counter %0d mismatch.",j);
      if (byte_stalls==0 || req_stalls==0 || rsp_waits==0 || cmd_gaps==0) $fatal(1,"Missing stall coverage.");
      $display("CABAC_RTL10H_PICTURE_PASS pic=%0d is_i=%0d ctus=135 cus=%0d nodes=%0d commands=%0d descriptors=%0d bin_count=%0d regular=%0d bypass=%0d reads=%0d bytes=%0d",picture,exp_i,cu_seen,nodes_seen,cmd_seen,desc_seen,bin_seen,reg_seen,ep_seen,group_reads,dut_bytes);
      $display("CABAC_RTL10H_PROFILE pic=%0d cycles=%0d cu_min=%0d cu_max=%0d ctu_min=%0d ctu_max=%0d byte_stalls=%0d req_stalls=%0d rsp_waits=%0d cmd_gaps=%0d completion_stalls=%0d",picture,stop_cycle-start_cycle,cu_min,cu_max,ctu_min,ctu_max,byte_stalls,req_stalls,rsp_waits,cmd_gaps,completion_stalls);
      compare_enable=0;
      i_slice_done_ready=1; tick(); i_slice_done_ready=0;
      if (!o_slice_start_ready) $fatal(1,"Did not return idle.");
    end
    if ($fscanf(fd_desc,"%d %h",skip_owner,skip_desc)==2 ||
        $fscanf(fd_bin,"%d %d %d",skip_value,skip_mode,skip_ctx)==3 ||
        $fscanf(fd_byte,"%h",expected_byte)==1 || $fscanf(fd,"%d",scalar_field)==1)
      $fatal(1,"Extra rows in oracle streams.");
    if ($fscanf(fd_manifest,"%d %d %d",ref_picture,final_bins,final_pictures)!=3 ||
        ref_picture!=-1 || final_bins!=202826 || final_pictures!=3 || $fscanf(fd_manifest,"%d",scalar_field)==1)
      $fatal(1,"Incomplete reference manifest.");
    $fclose(fd_desc); $fclose(fd_bin); $fclose(fd_byte); $fclose(fd_manifest); $fclose(fd);
    $display("CABAC_RTL10H_V2_FAULT_TESTS_BEGIN");
    // Fresh normalized 8x8 fixture for fault cases. Reader no longer compares oracle.
    i_slice_is_i=1; i_slice_qp=32; i_cabac_init_sel=0; i_slice_id=99;
    i_ctu_id=0; i_cu_id=0; i_node_x=0; i_node_y=0; i_log2_w=3; i_log2_h=3;
    i_qt_depth=3; i_mt_depth=0; i_split_mask=1; i_selected_split=0; i_mode_type=0;
    i_is_intra=1; i_luma_mode=0; i_chroma_idx=4; i_mip_present=0; i_cclm_present=0;
    i_root_cbf=1; i_cbf_y=1; i_cbf_cb=0; i_cbf_cr=0; i_joint_enabled=0; i_mts_allowed=0; i_mts_idx=0;
    for (integer j=0;j<192;j++) begin store_levels[j]=0;store_sig[j]=0;store_level[j]=0;store_sum[j]=0; end
    store_levels[0]=256'd1;
    start_picture(); command(0); command(6); command(1); i_cu_id=1;
    expect_command_fault(2,8'h01); i_cu_id=0;
    start_picture(); command(0); command(6); command(1); i_node_x=1;
    expect_command_fault(2,8'h01); i_node_x=0;
    start_picture(); command(0); expect_command_fault(3,8'h01);
    start_picture(); command(0); command(6); command(1); fault_mode=2;
    expect_command_fault(2,8'h52); fault_mode=0;
    start_picture(); command(0); command(6); command(1); fault_mode=3;
    expect_command_fault(2,8'h53); fault_mode=0;
    start_picture(); command(0); command(6); command(1); fault_mode=4;
    expect_command_fault(2,8'h52); fault_mode=0;
    // Reset while a coefficient request is outstanding, then reinitialize a slice.
    start_picture(); command(0); command(6); command(1);
    while (!o_cmd_ready) tick(); i_cmd=2; i_cmd_valid=1; tick(); i_cmd_valid=0;
    while (!(o_group_req_valid && i_group_req_ready)) begin if (o_error) $fatal(1,"Unexpected fault before reset."); tick(); end
    tick(); i_resetn=0; tick(); tick(); i_resetn=1; tick();
    if (!o_slice_start_ready || o_error || read_pending || i_group_rsp_valid) $fatal(1,"Reset did not cancel group read.");
    start_picture(); i_abort=1; tick(); i_abort=0; tick();
    if (!o_slice_start_ready || o_error) $fatal(1,"Restart after reset failed.");
    $display("CABAC_RTL10H_RECOVERY_PASS faults=6 reset=1 abort=1");
    $display("CABAC_RTL10H_SYSTEM_PASS pictures=3 ctus=405 cus=9448");
    $finish;
  end
  initial begin
    #300000000;
    $fatal(1,"Lifecycle watchdog timeout.");
  end
endmodule: TB_CABAC_SYNTAX_INTEGRATION_10H
