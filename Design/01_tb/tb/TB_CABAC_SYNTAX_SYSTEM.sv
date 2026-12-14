// Description: Full-picture normalized lifecycle integration and direct bin replay.
`timescale 1ns/1ps
module TB_CABAC_SYNTAX_SYSTEM;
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
  logic ref_i_slice_start_valid;
  logic ref_o_slice_start_ready;
  logic ref_o_init_done;
  logic ref_i_bin_valid;
  logic ref_o_bin_ready;
  logic ref_i_bin_value;
  logic [1:0] ref_i_bin_mode;
  logic [8:0] ref_i_bin_ctx_idx;
  logic ref_o_bin_done;
  logic ref_i_slice_end_valid;
  logic ref_o_slice_end_ready;
  logic ref_o_slice_done;
  logic ref_o_busy;
  logic ref_o_error;
  logic [3:0] ref_o_error_code;
  logic [4:0] ref_o_control_state;
  logic ref_o_byte_valid;
  logic [7:0] ref_o_byte_data;
  logic ref_o_byte_last;
  logic [8:0] ref_o_state_range;
  logic [31:0] ref_o_state_low;
  logic [4:0] ref_o_state_bits_left;
  logic [7:0] ref_o_buffered_byte;
  logic [31:0] ref_o_pending_count;
  integer fd, rc, group_rows, idx, gx, gy, picture, exp_i, exp_cus, exp_cmds, exp_descs, exp_nb;
  integer expected_owner [0:4];
  integer actual_owner [0:4];
  integer expected_value [0:32767], expected_mode [0:32767], expected_ctx [0:32767];
  logic [255:0] store_levels [0:63];
  logic [63:0] store_sig [0:63];
  logic [79:0] store_level [0:63];
  logic [95:0] store_sum [0:63];
  logic [2:0] store_x [0:63], store_y [0:63];
  logic [8:0] reference_byte [0:32767];
  integer cycle_count, delay_count, ref_bytes, ref_last, dut_bytes, dut_last, bin_seen, desc_seen, retire_seen, cmd_seen, cu_seen, group_reads;
  logic read_pending, compare_enable, ref_enable, desc_pending;
  logic [223:0] held_desc;
  logic first_cu, fault_reader;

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
  CABAC_CODING_CORE u_reference (
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_SLICE_START_VALID(ref_i_slice_start_valid),
    .O_SLICE_START_READY(ref_o_slice_start_ready),
    .I_SLICE_IS_I(i_slice_is_i),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_SLICE_QP(i_slice_qp),
    .O_INIT_DONE(ref_o_init_done),
    .I_BIN_VALID(ref_i_bin_valid),
    .O_BIN_READY(ref_o_bin_ready),
    .I_BIN_VALUE(ref_i_bin_value),
    .I_BIN_MODE(ref_i_bin_mode),
    .I_BIN_CTX_IDX(ref_i_bin_ctx_idx),
    .O_BIN_DONE(ref_o_bin_done),
    .I_SLICE_END_VALID(ref_i_slice_end_valid),
    .O_SLICE_END_READY(ref_o_slice_end_ready),
    .O_SLICE_DONE(ref_o_slice_done),
    .O_BUSY(ref_o_busy),
    .O_ERROR(ref_o_error),
    .O_ERROR_CODE(ref_o_error_code),
    .O_CONTROL_STATE(ref_o_control_state),
    .O_BYTE_VALID(ref_o_byte_valid),
    .I_BYTE_READY(1'b1),
    .O_BYTE_DATA(ref_o_byte_data),
    .O_BYTE_LAST(ref_o_byte_last),
    .O_STATE_RANGE(ref_o_state_range),
    .O_STATE_LOW(ref_o_state_low),
    .O_STATE_BITS_LEFT(ref_o_state_bits_left),
    .O_BUFFERED_BYTE(ref_o_buffered_byte),
    .O_PENDING_COUNT(ref_o_pending_count)
  );

  initial i_clk = 1'b0;
  always #5 i_clk = ~i_clk;
  task automatic tick;
    @(posedge i_clk);
    #1;
  endtask

  assign i_group_req_ready = i_resetn && !o_abort_all && !read_pending && !i_group_rsp_valid && ((cycle_count % 4) != 0);
  assign i_byte_ready = i_resetn && ((cycle_count % 11) < 7);
  always @ (posedge i_clk) begin
    if (!i_resetn || o_abort_all) begin
      read_pending <= 0; i_group_rsp_valid <= 0; delay_count <= 0;
      i_group_rsp_error <= 0; i_group_rsp_component <= 0; i_group_rsp_index <= 0;
      i_group_levels <= 0; i_group_meta_valid <= 0; i_group_sig_inc <= 0;
      i_group_level_inc <= 0; i_group_sum_abs <= 0; group_reads <= 0;
    end
    else begin
      if (o_group_req_valid && i_group_req_ready) begin
        if (o_group_component != 0 || o_group_ctu_id != 0 || o_group_cu_id != 0 ||
            o_group_x !== store_x[o_group_index] || o_group_y !== store_y[o_group_index])
          $fatal(1,"Wrong group request.");
        read_pending <= 1; delay_count <= 1+(cycle_count%3); group_reads <= group_reads+1;
        i_group_rsp_component <= o_group_component; i_group_rsp_index <= o_group_index;
        i_group_rsp_error <= fault_reader;
        i_group_levels <= store_levels[o_group_index]; i_group_sig_inc <= store_sig[o_group_index];
        i_group_level_inc <= store_level[o_group_index]; i_group_sum_abs <= store_sum[o_group_index];
        i_group_meta_valid <= !o_group_prescan;
      end
      if (read_pending) begin
        if (delay_count == 0) begin read_pending <= 0; i_group_rsp_valid <= 1; end
        else delay_count <= delay_count-1;
      end
      if (i_group_rsp_valid && o_group_rsp_ready) i_group_rsp_valid <= 0;
    end
  end

  // All transfer monitors sample pre-NBA at the rising edge.
  always @ (posedge i_clk) begin
    if (!i_resetn) cycle_count <= 0;
    else cycle_count <= cycle_count+1;
    if (i_resetn && ref_enable && ref_o_byte_valid) begin
      reference_byte[ref_bytes] <= {ref_o_byte_last,ref_o_byte_data};
      ref_bytes <= ref_bytes+1;
      if (ref_o_byte_last) ref_last <= ref_last+1;
    end
    if (i_resetn && compare_enable) begin
      if (o_error || o_slice_invalid) $fatal(1,"Unexpected lifecycle fault %h",o_error_code);
      if (o_cmd_done) cmd_seen <= cmd_seen+1;
      if (o_trace_desc_accept) begin
        if (desc_pending || o_trace_owner > 4 || o_trace_desc[210:179] !== 32'(desc_seen))
          $fatal(1,"Descriptor ownership/ordinal mismatch %0d",desc_seen);
        held_desc <= o_trace_desc; desc_pending <= 1;
        desc_seen <= desc_seen+1;
        actual_owner[o_trace_owner] <= actual_owner[o_trace_owner]+1;
      end
      if (desc_pending && (o_trace_desc !== held_desc)) $fatal(1,"Descriptor metadata changed before retirement.");
      if (o_trace_desc_retire) begin
        if (!desc_pending) $fatal(1,"Unexpected descriptor retirement.");
        desc_pending <= 0; retire_seen <= retire_seen+1;
      end
      if (o_trace_bin_accept) begin
        if (bin_seen >= exp_nb || o_trace_bin_value !== 1'(expected_value[bin_seen]) ||
            o_trace_bin_mode !== 2'(expected_mode[bin_seen]) || o_trace_bin_ctx !== 9'(expected_ctx[bin_seen]))
          $fatal(1,"Bin mismatch at %0d expected=%0d/%0d/%0d actual=%0d/%0d/%0d",bin_seen,
                expected_value[bin_seen],expected_mode[bin_seen],expected_ctx[bin_seen],
                o_trace_bin_value,o_trace_bin_mode,o_trace_bin_ctx);
        bin_seen <= bin_seen+1;
      end
      if (o_byte_valid && i_byte_ready) begin
        if (dut_bytes >= ref_bytes || {o_byte_last,o_byte_data} !== reference_byte[dut_bytes])
          $fatal(1,"Byte mismatch at %0d",dut_bytes);
        dut_bytes <= dut_bytes+1;
        if (o_byte_last) dut_last <= dut_last+1;
      end
    end
  end

  task automatic direct_replay;
    ref_bytes=0; ref_last=0; ref_enable=1;
    while (!ref_o_slice_start_ready) tick();
    ref_i_slice_start_valid=1; tick(); ref_i_slice_start_valid=0;
    while (!ref_o_init_done) begin
      if (ref_o_error) $fatal(1,"Reference init fault.");
      tick();
    end
    for (integer j=0;j<exp_nb;j++) begin
      while (!ref_o_bin_ready) tick();
      ref_i_bin_value=1'(expected_value[j]); ref_i_bin_mode=2'(expected_mode[j]);
      ref_i_bin_ctx_idx=9'(expected_ctx[j]); ref_i_bin_valid=1;
      tick(); ref_i_bin_valid=0;
      while (!ref_o_bin_done) begin
        if (ref_o_error) $fatal(1,"Reference bin fault.");
        tick();
      end
    end
    while (!ref_o_slice_end_ready) tick();
    ref_i_slice_end_valid=1; tick(); ref_i_slice_end_valid=0;
    while (!ref_o_slice_done) begin
      if (ref_o_error) $fatal(1,"Reference finish fault.");
      tick();
    end
    tick(); ref_enable=0;
    if (ref_last != 1 || ref_bytes == 0) $fatal(1,"Reference LAST mismatch.");
  endtask

  task automatic start_picture;
    while (!o_slice_start_ready) tick();
    i_slice_start_valid=1; tick(); i_slice_start_valid=0;
    while (!o_init_done) begin
      if (o_error) $fatal(1,"Initialization failed %h",o_error_code);
      tick();
    end
  endtask

  task automatic command(input logic [2:0] cmd);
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

  task automatic picture_commands;
    cu_seen=0;
    for (integer ctu=0;ctu<135;ctu++) begin
      i_ctu_id=16'(ctu); i_cu_id=0;
      command(0);
      if (ctu==0) begin
        i_node_x=0; i_node_y=0; i_log2_w=7; i_log2_h=7; i_qt_depth=0;
        i_split_mask=6'b000011; i_selected_split=1;
        command(6); command(1);
      end
      for (integer row=0;row<(ctu<120?4:3);row++) begin
        for (integer col=0;col<4;col++) begin
          i_node_x=4'(col*4); i_node_y=4'((ctu>=120 && row==2)?6:row*4);
          i_log2_w=5; i_log2_h=(ctu<120 || row==0)?3'd5:(row==1?3'd4:3'd3);
          i_qt_depth=2; i_mt_depth=0;
          first_cu=(ctu==0 && row==0 && col==0);
          i_split_mask=first_cu?6'b000011:6'b000001; i_selected_split=0;
          command(6); command(1);
          i_cbf_y=first_cu; i_root_cbf=first_cu; i_mts_allowed=first_cu; i_mts_idx=first_cu?3'd2:3'd0;
          command(2); command(3);
          i_cu_id=i_cu_id+8'd1; cu_seen=cu_seen+1;
        end
      end
      command(4);
    end
    command(5);
  endtask

  task automatic expect_command_fault(input logic [2:0] cmd, input logic [7:0] code_expected);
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
    ref_i_slice_start_valid='0;
    ref_i_bin_valid='0;
    ref_i_bin_value='0;
    ref_i_bin_mode='0;
    ref_i_bin_ctx_idx='0;
    ref_i_slice_end_valid='0;
    compare_enable=0; ref_enable=0; fault_reader=0; ref_bytes=0; ref_last=0;
    desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
    tick(); tick(); i_resetn=1; tick();
    i_slice_qp=8'sd32; i_mask_valid=1; i_mode_cons_valid=1; i_profile_valid=1;
    i_mpm_valid=1; i_mpm_list={7'd2,7'd66,7'd18,7'd50,7'd1,7'd0};
    i_chroma_valid=1; i_chroma_idx=4; i_l0_only=1; i_single_l0=1; i_mvd_valid=1;
    i_tu_eq_cu=1; i_cbf_valid=1;
    fd=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/vectors/lifecycle10g_vectors.txt","r");
    if (fd==0) fd=$fopen("vectors/lifecycle10g_vectors.txt","r");
    if (fd==0) $fatal(1,"Cannot open lifecycle vectors.");
    if ($fscanf(fd,"%d",group_rows)!=1 || group_rows!=64) $fatal(1,"Invalid group count.");
    for (integer j=0;j<group_rows;j++) begin
      if ($fscanf(fd,"%d %d %d",idx,gx,gy)!=3 || idx!=j) $fatal(1,"Invalid group index.");
      store_x[idx]=3'(gx); store_y[idx]=3'(gy);
      if ($fscanf(fd,"%h %h %h %h",store_levels[idx],store_sig[idx],store_level[idx],store_sum[idx])!=4)
        $fatal(1,"Invalid group payload.");
    end
    for (picture=0;picture<2;picture++) begin
      rc=$fscanf(fd,"%d %d %d %d %d",exp_i,exp_cus,exp_cmds,exp_descs,exp_nb);
      if (rc!=5 || exp_i!=picture || exp_nb>32768) $fatal(1,"Invalid picture header.");
      for (integer j=0;j<5;j++) begin
        if ($fscanf(fd,"%d",expected_owner[j])!=1) $fatal(1,"Invalid owner counter.");
        actual_owner[j]=0;
      end
      for (integer j=0;j<exp_nb;j++) begin
        if ($fscanf(fd,"%d %d %d",expected_value[j],expected_mode[j],expected_ctx[j])!=3) $fatal(1,"Invalid bin row.");
      end
      i_slice_is_i=1'(picture); i_is_intra=1'(picture); i_slice_id=16'(picture+10);
      direct_replay();
      desc_pending=0; desc_seen=0; retire_seen=0; bin_seen=0; dut_bytes=0; dut_last=0; cmd_seen=0;
      compare_enable=1;
      start_picture(); picture_commands();
      if (!o_slice_done_valid || o_slice_done_id!==i_slice_id) $fatal(1,"Missing slice completion.");
      repeat (5) begin
        tick();
        if (!o_slice_done_valid || o_slice_done_id!==i_slice_id || o_slice_start_ready) $fatal(1,"Completion changed during stall.");
      end
      if (cu_seen!=exp_cus || cmd_seen!=exp_cmds || desc_seen!=exp_descs || retire_seen!=exp_descs ||
          o_next_ordinal!=32'(exp_descs) || bin_seen!=exp_nb || dut_bytes!=ref_bytes || dut_last!=1 || desc_pending)
        $fatal(1,"Picture count mismatch cu=%0d cmds=%0d desc=%0d retire=%0d bin=%0d bytes=%0d/%0d",cu_seen,cmd_seen,desc_seen,retire_seen,bin_seen,dut_bytes,ref_bytes);
      for (integer j=0;j<5;j++) if (actual_owner[j]!=expected_owner[j]) $fatal(1,"Owner counter %0d mismatch.",j);
      // One prescan of 64 groups and one coding read of group zero per picture.
      if (group_reads!=65*(picture+1)) $fatal(1,"Group reads mismatch %0d",group_reads);
      $display("CABAC_RTL10G_PICTURE_PASS is_i=%0d ctus=135 cus=%0d commands=%0d descriptors=%0d bin_count=%0d bytes=%0d",picture,cu_seen,cmd_seen,desc_seen,bin_seen,dut_bytes);
      compare_enable=0; i_slice_done_ready=1; tick(); i_slice_done_ready=0;
      if (!o_slice_start_ready) $fatal(1,"Did not return idle.");
    end
    $fclose(fd);
    // Six invalid lifecycle/child transactions and two explicit cancellations.
    i_slice_id=99; start_picture(); i_ctu_id=1; expect_command_fault(0,8'h01);
    start_picture(); expect_command_fault(5,8'h01);
    start_picture(); i_ctu_id=0; i_cu_id=0; command(0); expect_command_fault(2,8'h01);
    start_picture(); command(0); expect_command_fault(4,8'h83); // incomplete CTU coverage
    start_picture(); command(0);
    i_node_x=0; i_node_y=0; i_log2_w=5; i_log2_h=5; i_qt_depth=2; i_mt_depth=0;
    i_split_mask=1; i_selected_split=0; command(6); expect_command_fault(2,8'h01); // missing fence
    start_picture(); command(0); command(6); command(1);
    i_cbf_y=1; i_root_cbf=1; i_mts_allowed=1; i_mts_idx=2; fault_reader=1;
    expect_command_fault(2,8'h52); fault_reader=0;
    start_picture(); i_abort=1; tick(); i_abort=0; tick();
    if (!o_slice_start_ready || o_error) $fatal(1,"Active slice abort recovery failed.");
    start_picture(); command(0); command(6); command(1);
    i_cbf_y=1; i_root_cbf=1; i_mts_allowed=1; i_mts_idx=2;
    while (!o_cmd_ready) tick();
    i_cmd=2; i_cmd_valid=1; tick(); i_cmd_valid=0;
    while (!(o_group_req_valid && i_group_req_ready)) begin
      if (o_error) $fatal(1,"Fault before cancellation.");
      tick();
    end
    tick(); i_abort=1; tick(); i_abort=0; tick();
    if (!o_slice_start_ready || o_error || i_group_rsp_valid || read_pending) $fatal(1,"Group cancellation failed.");
    $display("CABAC_RTL10G_RECOVERY_PASS faults=6 cancels=2");
    $display("CABAC_RTL10G_SYSTEM_PASS pictures=2 ctus=270 cus=4200");
    $finish;
  end
  initial begin
    #100000000;
    $fatal(1,"Lifecycle watchdog timeout.");
  end
endmodule: TB_CABAC_SYNTAX_SYSTEM
