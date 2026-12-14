`timescale 1ns/1ps
module TB_CABAC_SYNTAX_PREPARATION_12C;
  logic o_cu_retire_ready;
  logic i_cu_retire_valid;
  logic i_final_is_inter;
  logic o_inter_motion_ready;
  logic i_inter_motion_valid;
  logic i_inter_motion_mvp_flag;
  logic signed [16:0]     i_inter_motion_mvd_x;
  logic signed [16:0]     i_inter_motion_mvd_y;
  logic signed [17:0]     i_inter_motion_mv_x;
  logic signed [17:0]     i_inter_motion_mv_y;
  logic [15:0]     i_inter_motion_cu_id;
  logic i_mode_locked;
  logic i_intra_intra_se_valid;
  logic o_intra_intra_se_ready;
  logic [2:0]      i_intra_intra_se_id;
  logic [5:0]      i_intra_intra_se_value;
  logic [2:0]      i_intra_intra_se_ctx_family;
  logic [1:0]      i_intra_intra_se_coding_class;
  logic i_intra_intra_cu_se_done_valid;
  logic o_intra_intra_cu_se_done_ready;
  logic [8:0]      i_intra_intra_token_ctu_id;
  logic [7:0]      i_intra_intra_token_cu_id;
  logic i_intra_intra_done;
  logic i_cu_admit_valid;
  logic [7:0]      i_cu_admit_epoch;
  logic [8:0]      i_cu_admit_ctu_id;
  logic [7:0]      i_cu_admit_cu_id;
  logic [15:0]     i_cu_admit_tu_base;
  logic [6:0]      i_cu_admit_x;
  logic [6:0]      i_cu_admit_y;
  logic [5:0]      i_cu_admit_width;
  logic [5:0]      i_cu_admit_height;
  logic [7:0]      i_cu_admit_valid_width;
  logic [7:0]      i_cu_admit_valid_height;
  logic [1:0]      i_cu_admit_buffer_id;
  logic [63:0]     i_cu_admit_node_data;
  logic i_decision_valid;
  logic o_decision_ready;
  logic i_selected_branch;
  logic [2:0]      i_selected_mts_idx;
  logic i_mts_syntax_present;
  logic [16-1:0]   i_selected_tu_id;
  logic [1:0]      i_selected_component;
  logic [1:0]      i_selected_width_size;
  logic [1:0]      i_selected_height_size;
  logic [6:0]      i_selected_qp_prime;
  logic [1:0]      i_selected_row_mode;
  logic [1:0]      i_selected_column_mode;
  logic i_selected_dc_only;
  logic i_selected_zero_out_ok;
  logic i_selected_any_nonzero;
  logic [4*16-1:0] i_store_data;
  logic i_store_data_valid;
  logic o_store_data_ready;
  logic i_store_data_last;
  logic i_store_tu_start;
  logic i_store_tu_last;
  logic [16-1:0]   i_store_tu_id;
  logic [1:0]      i_store_tu_width_size;
  logic [1:0]      i_store_tu_height_size;
  logic [1:0]      i_store_row_transform_mode;
  logic [1:0]      i_store_column_transform_mode;
  logic [6:0]      i_store_qp_prime;
  logic i_store_is_irap;
  logic i_store_clipped_any;
  logic o_syntax_safe_valid;
  logic [7:0]      o_syntax_safe_epoch;
  logic [8:0]      o_syntax_safe_ctu_id;
  logic [7:0]      o_syntax_safe_cu_id;
  logic [15:0]     o_syntax_safe_tu_id;
  logic i_syntax_safe_ready;
  logic i_recon_commit_done;
  logic i_clk;
  logic i_resetn;
  logic i_abort;
  logic i_open_valid;
  logic o_open_ready;
  logic [8:0]      i_open_ctu_id;
  logic [7:0]      i_open_epoch;
  logic [15:0]     i_open_order;
  logic i_open_is_i;
  logic i_close_valid;
  logic o_close_ready;
  logic i_partition_done;
  logic o_admission_ready;
  logic o_error;
  logic [2:0]      o_bank0_state;
  logic [2:0]      o_bank1_state;
  logic o_ctu_retired;
  logic [15:0]     o_ctu_retired_id;
  logic o_record_valid;
  logic i_record_ready;
  logic [1:0]      o_record_class;
  logic [255:0]    o_record_data;
  logic [15:0]     o_record_ctu_id;
  logic [7:0]      o_record_cu_id;
  logic i_part_se_valid;
  logic o_part_se_ready;
  logic [1:0]      i_part_se_id;
  logic i_part_se_value;
  logic [1:0]      i_part_se_ctx_family;
  logic i_part_node_done_valid;
  logic o_part_node_done_ready;
  logic [9-1:0]    i_part_token_ctu_id;
  logic [8-1:0]    i_part_token_cu_id;
  logic [4:0]      i_part_token_x_unit;
  logic [4:0]      i_part_token_y_unit;
  logic [2:0]      i_part_token_width_code;
  logic [2:0]      i_part_token_height_code;
  logic [2:0]      i_part_token_qt_depth;
  logic [2:0]      i_part_token_mtt_depth;
  logic [1:0]      i_part_token_part_idx;
  logic [2:0]      i_part_token_split_type;
  logic i_part_token_is_leaf;
  logic o_dbf_cu_valid;
  logic [119:0]    o_dbf_cu_info;
  logic [127:0]    o_record_transform;
  logic i_cabac_slice_start_valid;
  logic [15:0] i_cabac_slice_id;
  logic i_cabac_slice_is_i;
  logic i_cabac_init_sel;
  logic i_cabac_profile_verified;
  logic [2:0] i_cabac_node_mode;
  logic [9:0] i_cabac_cu_profile;
  logic i_cabac_byte_ready;
  logic o_cabac_slice_start_ready;
  logic o_cabac_slice_finished;
  logic o_cabac_slice_invalid;
  logic [15:0] o_cabac_slice_invalid_id;
  logic o_cabac_reset_required;
  logic [15:0] o_cabac_error_code;
  logic o_cabac_byte_valid;
  logic [7:0] o_cabac_byte_data;
  logic o_cabac_byte_last;
  logic [15:0] o_cabac_byte_slice_id;
  logic o_record_is_event;
  logic o_cabac_node_query_valid;
  logic [63:0] o_cabac_node_query_token;
  logic [15:0] o_cabac_node_query_ctu_id;
  logic o_cabac_cu_query_valid;
  logic [255:0] o_cabac_cu_query_header;
  logic [127:0] o_cabac_cu_query_transform;
  logic o_cabac_trace_bin_accept;
  logic o_cabac_trace_bin_value;
  logic [1:0] o_cabac_trace_bin_mode;
  logic [8:0] o_cabac_trace_bin_ctx;
  logic i_semantic_intra_valid;
  logic [44:0] i_semantic_intra_data;
  logic [7:0] i_semantic_intra_epoch;
  logic [8:0] i_semantic_intra_ctu_id;
  logic [7:0] i_semantic_intra_cu_id;
  logic [15:0] i_semantic_intra_tu_id;
  logic [5:0] i_part_token_normative_mask;
  VVC_SYNTAX_PREPARATION_TOP #(.PARA_QP_Y_PRIME(7'd34),.PARA_QP_CB_PRIME(7'd35),.PARA_QP_CR_PRIME(7'd36),.PARA_NORMATIVE_RECORDS(1)) U_DUT (
    .O_CU_RETIRE_READY(o_cu_retire_ready),
    .I_CU_RETIRE_VALID(i_cu_retire_valid),
    .I_FINAL_IS_INTER(i_final_is_inter),
    .O_INTER_MOTION_READY(o_inter_motion_ready),
    .I_INTER_MOTION_VALID(i_inter_motion_valid),
    .I_INTER_MOTION_MVP_FLAG(i_inter_motion_mvp_flag),
    .I_INTER_MOTION_MVD_X(i_inter_motion_mvd_x),
    .I_INTER_MOTION_MVD_Y(i_inter_motion_mvd_y),
    .I_INTER_MOTION_MV_X(i_inter_motion_mv_x),
    .I_INTER_MOTION_MV_Y(i_inter_motion_mv_y),
    .I_INTER_MOTION_CU_ID(i_inter_motion_cu_id),
    .I_MODE_LOCKED(i_mode_locked),
    .I_INTRA_INTRA_SE_VALID(i_intra_intra_se_valid),
    .O_INTRA_INTRA_SE_READY(o_intra_intra_se_ready),
    .I_INTRA_INTRA_SE_ID(i_intra_intra_se_id),
    .I_INTRA_INTRA_SE_VALUE(i_intra_intra_se_value),
    .I_INTRA_INTRA_SE_CTX_FAMILY(i_intra_intra_se_ctx_family),
    .I_INTRA_INTRA_SE_CODING_CLASS(i_intra_intra_se_coding_class),
    .I_INTRA_INTRA_CU_SE_DONE_VALID(i_intra_intra_cu_se_done_valid),
    .O_INTRA_INTRA_CU_SE_DONE_READY(o_intra_intra_cu_se_done_ready),
    .I_INTRA_INTRA_TOKEN_CTU_ID(i_intra_intra_token_ctu_id),
    .I_INTRA_INTRA_TOKEN_CU_ID(i_intra_intra_token_cu_id),
    .I_INTRA_INTRA_DONE(i_intra_intra_done),
    .I_CU_ADMIT_VALID(i_cu_admit_valid),
    .I_CU_ADMIT_EPOCH(i_cu_admit_epoch),
    .I_CU_ADMIT_CTU_ID(i_cu_admit_ctu_id),
    .I_CU_ADMIT_CU_ID(i_cu_admit_cu_id),
    .I_CU_ADMIT_TU_BASE(i_cu_admit_tu_base),
    .I_CU_ADMIT_X(i_cu_admit_x),
    .I_CU_ADMIT_Y(i_cu_admit_y),
    .I_CU_ADMIT_WIDTH(i_cu_admit_width),
    .I_CU_ADMIT_HEIGHT(i_cu_admit_height),
    .I_CU_ADMIT_VALID_WIDTH(i_cu_admit_valid_width),
    .I_CU_ADMIT_VALID_HEIGHT(i_cu_admit_valid_height),
    .I_CU_ADMIT_BUFFER_ID(i_cu_admit_buffer_id),
    .I_CU_ADMIT_NODE_DATA(i_cu_admit_node_data),
    .I_DECISION_VALID(i_decision_valid),
    .O_DECISION_READY(o_decision_ready),
    .I_SELECTED_BRANCH(i_selected_branch),
    .I_SELECTED_MTS_IDX(i_selected_mts_idx),
    .I_MTS_SYNTAX_PRESENT(i_mts_syntax_present),
    .I_SELECTED_TU_ID(i_selected_tu_id),
    .I_SELECTED_COMPONENT(i_selected_component),
    .I_SELECTED_WIDTH_SIZE(i_selected_width_size),
    .I_SELECTED_HEIGHT_SIZE(i_selected_height_size),
    .I_SELECTED_QP_PRIME(i_selected_qp_prime),
    .I_SELECTED_ROW_MODE(i_selected_row_mode),
    .I_SELECTED_COLUMN_MODE(i_selected_column_mode),
    .I_SELECTED_DC_ONLY(i_selected_dc_only),
    .I_SELECTED_ZERO_OUT_OK(i_selected_zero_out_ok),
    .I_SELECTED_ANY_NONZERO(i_selected_any_nonzero),
    .I_STORE_DATA(i_store_data),
    .I_STORE_DATA_VALID(i_store_data_valid),
    .O_STORE_DATA_READY(o_store_data_ready),
    .I_STORE_DATA_LAST(i_store_data_last),
    .I_STORE_TU_START(i_store_tu_start),
    .I_STORE_TU_LAST(i_store_tu_last),
    .I_STORE_TU_ID(i_store_tu_id),
    .I_STORE_TU_WIDTH_SIZE(i_store_tu_width_size),
    .I_STORE_TU_HEIGHT_SIZE(i_store_tu_height_size),
    .I_STORE_ROW_TRANSFORM_MODE(i_store_row_transform_mode),
    .I_STORE_COLUMN_TRANSFORM_MODE(i_store_column_transform_mode),
    .I_STORE_QP_PRIME(i_store_qp_prime),
    .I_STORE_IS_IRAP(i_store_is_irap),
    .I_STORE_CLIPPED_ANY(i_store_clipped_any),
    .O_SYNTAX_SAFE_VALID(o_syntax_safe_valid),
    .O_SYNTAX_SAFE_EPOCH(o_syntax_safe_epoch),
    .O_SYNTAX_SAFE_CTU_ID(o_syntax_safe_ctu_id),
    .O_SYNTAX_SAFE_CU_ID(o_syntax_safe_cu_id),
    .O_SYNTAX_SAFE_TU_ID(o_syntax_safe_tu_id),
    .I_SYNTAX_SAFE_READY(i_syntax_safe_ready),
    .I_RECON_COMMIT_DONE(i_recon_commit_done),
    .I_CLK(i_clk),
    .I_RESETN(i_resetn),
    .I_ABORT(i_abort),
    .I_OPEN_VALID(i_open_valid),
    .O_OPEN_READY(o_open_ready),
    .I_OPEN_CTU_ID(i_open_ctu_id),
    .I_OPEN_EPOCH(i_open_epoch),
    .I_OPEN_ORDER(i_open_order),
    .I_OPEN_IS_I(i_open_is_i),
    .I_CLOSE_VALID(i_close_valid),
    .O_CLOSE_READY(o_close_ready),
    .I_PARTITION_DONE(i_partition_done),
    .O_ADMISSION_READY(o_admission_ready),
    .O_ERROR(o_error),
    .O_BANK0_STATE(o_bank0_state),
    .O_BANK1_STATE(o_bank1_state),
    .O_CTU_RETIRED(o_ctu_retired),
    .O_CTU_RETIRED_ID(o_ctu_retired_id),
    .O_RECORD_VALID(o_record_valid),
    .I_RECORD_READY(i_record_ready),
    .O_RECORD_CLASS(o_record_class),
    .O_RECORD_DATA(o_record_data),
    .O_RECORD_CTU_ID(o_record_ctu_id),
    .O_RECORD_CU_ID(o_record_cu_id),
    .I_PART_SE_VALID(i_part_se_valid),
    .O_PART_SE_READY(o_part_se_ready),
    .I_PART_SE_ID(i_part_se_id),
    .I_PART_SE_VALUE(i_part_se_value),
    .I_PART_SE_CTX_FAMILY(i_part_se_ctx_family),
    .I_PART_NODE_DONE_VALID(i_part_node_done_valid),
    .O_PART_NODE_DONE_READY(o_part_node_done_ready),
    .I_PART_TOKEN_CTU_ID(i_part_token_ctu_id),
    .I_PART_TOKEN_CU_ID(i_part_token_cu_id),
    .I_PART_TOKEN_X_UNIT(i_part_token_x_unit),
    .I_PART_TOKEN_Y_UNIT(i_part_token_y_unit),
    .I_PART_TOKEN_WIDTH_CODE(i_part_token_width_code),
    .I_PART_TOKEN_HEIGHT_CODE(i_part_token_height_code),
    .I_PART_TOKEN_QT_DEPTH(i_part_token_qt_depth),
    .I_PART_TOKEN_MTT_DEPTH(i_part_token_mtt_depth),
    .I_PART_TOKEN_PART_IDX(i_part_token_part_idx),
    .I_PART_TOKEN_SPLIT_TYPE(i_part_token_split_type),
    .I_PART_TOKEN_IS_LEAF(i_part_token_is_leaf),
    .O_DBF_CU_VALID(o_dbf_cu_valid),
    .O_DBF_CU_INFO(o_dbf_cu_info),
    .O_RECORD_TRANSFORM(o_record_transform),
    .I_CABAC_SLICE_START_VALID(i_cabac_slice_start_valid),
    .I_CABAC_SLICE_ID(i_cabac_slice_id),
    .I_CABAC_SLICE_IS_I(i_cabac_slice_is_i),
    .I_CABAC_INIT_SEL(i_cabac_init_sel),
    .I_CABAC_PROFILE_VERIFIED(i_cabac_profile_verified),
    .I_CABAC_NODE_MODE(i_cabac_node_mode),
    .I_CABAC_CU_PROFILE(i_cabac_cu_profile),
    .I_CABAC_BYTE_READY(i_cabac_byte_ready),
    .O_CABAC_SLICE_START_READY(o_cabac_slice_start_ready),
    .O_CABAC_SLICE_FINISHED(o_cabac_slice_finished),
    .O_CABAC_SLICE_INVALID(o_cabac_slice_invalid),
    .O_CABAC_SLICE_INVALID_ID(o_cabac_slice_invalid_id),
    .O_CABAC_RESET_REQUIRED(o_cabac_reset_required),
    .O_CABAC_ERROR_CODE(o_cabac_error_code),
    .O_CABAC_BYTE_VALID(o_cabac_byte_valid),
    .O_CABAC_BYTE_DATA(o_cabac_byte_data),
    .O_CABAC_BYTE_LAST(o_cabac_byte_last),
    .O_CABAC_BYTE_SLICE_ID(o_cabac_byte_slice_id),
    .O_RECORD_IS_EVENT(o_record_is_event),
    .O_CABAC_NODE_QUERY_VALID(o_cabac_node_query_valid),
    .O_CABAC_NODE_QUERY_TOKEN(o_cabac_node_query_token),
    .O_CABAC_NODE_QUERY_CTU_ID(o_cabac_node_query_ctu_id),
    .O_CABAC_CU_QUERY_VALID(o_cabac_cu_query_valid),
    .O_CABAC_CU_QUERY_HEADER(o_cabac_cu_query_header),
    .O_CABAC_CU_QUERY_TRANSFORM(o_cabac_cu_query_transform),
    .O_CABAC_TRACE_BIN_ACCEPT(o_cabac_trace_bin_accept),
    .O_CABAC_TRACE_BIN_VALUE(o_cabac_trace_bin_value),
    .O_CABAC_TRACE_BIN_MODE(o_cabac_trace_bin_mode),
    .O_CABAC_TRACE_BIN_CTX(o_cabac_trace_bin_ctx),
    .I_SEMANTIC_INTRA_VALID(i_semantic_intra_valid),
    .I_SEMANTIC_INTRA_DATA(i_semantic_intra_data),
    .I_SEMANTIC_INTRA_EPOCH(i_semantic_intra_epoch),
    .I_SEMANTIC_INTRA_CTU_ID(i_semantic_intra_ctu_id),
    .I_SEMANTIC_INTRA_CU_ID(i_semantic_intra_cu_id),
    .I_SEMANTIC_INTRA_TU_ID(i_semantic_intra_tu_id),
    .I_PART_TOKEN_NORMATIVE_MASK(i_part_token_normative_mask)
  );
  initial i_clk=0;
  always #5 i_clk=~i_clk;
  task tick;
    @(posedge i_clk); #1;
  endtask
  integer fd_node,fd_bin,fd_byte,fd_manifest,rc,rc_bin,rc_byte;
  integer pic,ctu,nn,ncu,ctu_tag,nx,ny,lw,lh,qt,mt,part,split,cu,mask;
  integer expected_bins,expected_bytes,ref_pic,ref_last,expected_val,expected_mode,expected_ctx;
  logic [8:0] expected_byte;
  integer bin_seen,byte_seen,last_seen,ctu_seen,cu_seen,node_seen,words_seen,group_seen,cycles;
  integer pcycle,total_bins,total_cus,total_ctus,total_words,total_groups;
  logic compare_enable;
  logic [15:0] r_lfsr;
  // Posedge-only driver. Byte stalls do not alter the expected stream.
  always @(posedge i_clk) begin
    if (!i_resetn) begin
      r_lfsr <= 16'hace1;
      i_cabac_byte_ready <= 0;
    end else begin
      r_lfsr <= {r_lfsr[14:0],r_lfsr[15]^r_lfsr[13]^r_lfsr[12]^r_lfsr[10]};
      i_cabac_byte_ready <= r_lfsr[2:0]!=0;
      cycles=cycles+1;
      if (compare_enable && o_error)
        $fatal(1,"prep error pic=%0d ctu=%0d cu=%0d bridge=%h",pic,ctu,cu,o_cabac_error_code);
      if (compare_enable) begin
        if (i_store_data_valid && o_store_data_ready) words_seen=words_seen+1;
        if (U_DUT.w_store_coeff_req_valid && U_DUT.w_store_coeff_req_ready) group_seen=group_seen+1;
        if (o_cabac_trace_bin_accept) begin
          if (bin_seen>=expected_bins || rc_bin!=3 ||
              {o_cabac_trace_bin_value,o_cabac_trace_bin_mode,o_cabac_trace_bin_ctx} !==
              {1'(expected_val),2'(expected_mode),9'(expected_ctx)})
            $fatal(1,"bin mismatch pic=%0d bin=%0d exp=%0d/%0d/%0d got=%0d/%0d/%0d",pic,bin_seen,expected_val,expected_mode,expected_ctx,o_cabac_trace_bin_value,o_cabac_trace_bin_mode,o_cabac_trace_bin_ctx);
          bin_seen=bin_seen+1;
          if (bin_seen<expected_bins) rc_bin=$fscanf(fd_bin,"%d %d %d",expected_val,expected_mode,expected_ctx);
        end
        if (o_cabac_byte_valid && i_cabac_byte_ready) begin
          if (byte_seen>=expected_bytes || rc_byte!=1 ||
              {o_cabac_byte_last,o_cabac_byte_data} !== expected_byte || o_cabac_byte_slice_id!=16'(pic+10))
            $fatal(1,"byte mismatch pic=%0d byte=%0d expected=%h actual=%h",pic,byte_seen,expected_byte,{o_cabac_byte_last,o_cabac_byte_data});
          byte_seen=byte_seen+1;
          if (o_cabac_byte_last) last_seen=last_seen+1;
          if (byte_seen<expected_bytes) rc_byte=$fscanf(fd_byte,"%h",expected_byte);
        end
        if (o_ctu_retired) begin
          if (o_ctu_retired_id!=16'(ctu_seen)) $fatal(1,"CTU retirement order");
          ctu_seen=ctu_seen+1;
        end
      end
    end
  end
  task start_slice(input integer p);
    i_cabac_slice_id=16'(p+10); i_cabac_slice_is_i=(p==0);
    i_cabac_slice_start_valid=1;
    do begin @(posedge i_clk); end while (!o_cabac_slice_start_ready);
    #1; i_cabac_slice_start_valid=0;
  endtask
  task open_ctu(input integer id);
    i_open_ctu_id=9'(id); i_open_order=16'(pic*135+id);
    i_open_epoch=8'(pic+1); i_open_is_i=(pic==0); i_open_valid=1;
    do begin @(posedge i_clk); end while (!o_open_ready);
    #1; i_open_valid=0;
    while (!o_admission_ready) tick();
  endtask
  task send_node;
    i_part_token_ctu_id=9'(ctu); i_part_token_cu_id=8'(cu);
    i_part_token_x_unit=5'(nx/4); i_part_token_y_unit=5'(ny/4);
    i_part_token_width_code=3'(lw-2); i_part_token_height_code=3'(lh-2);
    i_part_token_qt_depth=3'(qt); i_part_token_mtt_depth=3'(mt);
    i_part_token_part_idx=2'(part); i_part_token_split_type=3'(split);
    i_part_token_is_leaf=(split==0); i_part_token_normative_mask=6'(mask);
    // Drain one legacy SE token to verify it is not replayed to CABAC.
    i_part_se_valid=1;
    do begin @(posedge i_clk); end while (!o_part_se_ready);
    #1; i_part_se_valid=0;
    i_cabac_node_mode=3'b000; i_part_node_done_valid=1;
    @(posedge i_clk);
    if (o_part_node_done_ready || !o_cabac_node_query_valid) $fatal(1,"missing node authority fence");
    #1; i_cabac_node_mode=3'b001;
    do begin @(posedge i_clk); end while (!o_part_node_done_ready);
    #1; i_part_node_done_valid=0; node_seen=node_seen+1;
  endtask
  task write_component(input integer c,input logic nonzero);
    integer wc,hc,nw;
    wc=lw-2-(c!=0); hc=lh-2-(c!=0); nw=4<<(wc+hc);
    i_selected_tu_id=16'(3*cu+c); i_selected_component=2'(c);
    i_selected_width_size=2'(wc); i_selected_height_size=2'(hc);
    i_selected_qp_prime=7'(34+c); i_selected_any_nonzero=nonzero;
    i_selected_zero_out_ok=1; i_decision_valid=1;
    do begin @(posedge i_clk); end while (!o_decision_ready);
    #1; i_decision_valid=0;
    i_store_tu_id=16'(3*cu+c); i_store_tu_width_size=2'(wc); i_store_tu_height_size=2'(hc);
    i_store_qp_prime=7'(34+c); i_store_is_irap=(pic==0);
    for (int j=0;j<nw;j++) begin
      i_store_data='0;
      if (nonzero && j==0) i_store_data[15:0]=16'd2;
      if (nonzero && j==(1<<hc)) i_store_data[15:0]=16'hfffb;
      i_store_data_valid=1; i_store_tu_start=(j==0); i_store_tu_last=(j==nw-1);
      i_store_data_last=(j%(1<<hc)==(1<<hc)-1);
      do begin @(posedge i_clk); end while (!o_store_data_ready);
      #1; i_store_data_valid=0;
    end
    i_store_tu_start=0; i_store_tu_last=0; i_store_data_last=0;
  endtask
  task send_cu;
    while (!o_admission_ready) tick();
    i_cu_admit_epoch=8'(pic+1); i_cu_admit_ctu_id=9'(ctu); i_cu_admit_cu_id=8'(cu);
    i_cu_admit_tu_base=16'(3*cu); i_cu_admit_x=7'(nx); i_cu_admit_y=7'(ny);
    i_cu_admit_width=6'(1<<lw); i_cu_admit_height=6'(1<<lh);
    i_cu_admit_valid_width=8'(1<<lw); i_cu_admit_valid_height=8'(1<<lh);
    i_cu_admit_node_data='0;
    i_cu_admit_node_data[52:48]=5'(nx/4); i_cu_admit_node_data[47:43]=5'(ny/4);
    i_cu_admit_node_data[42:40]=3'(lw-2); i_cu_admit_node_data[39:37]=3'(lh-2);
    i_cu_admit_node_data[36:29]=8'(1<<lw); i_cu_admit_node_data[28:21]=8'(1<<lh);
    i_cu_admit_node_data[20:18]=3'(qt); i_cu_admit_node_data[17:15]=3'(mt); i_cu_admit_node_data[4:3]=2'(part);
    i_cu_admit_valid=1; tick(); i_cu_admit_valid=0;
    i_final_is_inter=(pic!=0); i_mode_locked=1; tick(); i_mode_locked=0;
    if (pic==0) begin
      // Legacy SE FIFO still drains, semantic metadata captured at tagged ACK.
      i_intra_intra_token_ctu_id=9'(ctu); i_intra_intra_token_cu_id=8'(cu);
      i_semantic_intra_epoch=8'(pic+1); i_semantic_intra_ctu_id=9'(ctu);
      i_semantic_intra_cu_id=8'(cu); i_semantic_intra_tu_id=16'(3*cu);
      i_semantic_intra_data={3'd4,7'd2,7'd66,7'd18,7'd50,7'd1,7'd0};
      i_semantic_intra_valid=1; tick(); i_semantic_intra_valid=0;
      repeat (3) begin
        i_intra_intra_se_valid=1;
        do begin @(posedge i_clk); end while (!o_intra_intra_se_ready);
        #1; i_intra_intra_se_valid=0;
      end
      i_intra_intra_cu_se_done_valid=1;
      do begin @(posedge i_clk); end while (!o_intra_intra_cu_se_done_ready);
      #1; i_intra_intra_cu_se_done_valid=0;
    end else begin
      i_inter_motion_cu_id=16'(cu); i_inter_motion_valid=1;
      do begin @(posedge i_clk); end while (!o_inter_motion_ready);
      #1; i_inter_motion_valid=0;
    end
    for (int c=0;c<3;c++) write_component(c,ctu==0 && cu==0 && c==0);
    i_recon_commit_done=1; tick(); i_recon_commit_done=0;
    // Profile authority holds commit until valid, no default normative guess.
    while (!o_cabac_cu_query_valid) tick();
    @(posedge i_clk);
    if (o_syntax_safe_valid || o_dbf_cu_valid) $fatal(1,"CU profile fence");
    #1; i_cabac_cu_profile=10'b1110000001;
    do begin @(posedge i_clk); end while (!o_syntax_safe_valid);
    #1; i_cabac_cu_profile=0;
    i_cu_retire_valid=1;
    do begin @(posedge i_clk); end while (!o_cu_retire_ready);
    #1; i_cu_retire_valid=0; cu_seen=cu_seen+1;
  endtask
  task close_ctu;
    i_partition_done=1; i_close_valid=1;
    do begin @(posedge i_clk); end while (!o_close_ready);
    #1; i_close_valid=0; i_partition_done=0;
    while (ctu_seen!=ctu+1) tick();
  endtask
  initial begin
    i_cu_retire_valid = '0;
    i_final_is_inter = '0;
    i_inter_motion_valid = '0;
    i_inter_motion_mvp_flag = '0;
    i_inter_motion_mvd_x = '0;
    i_inter_motion_mvd_y = '0;
    i_inter_motion_mv_x = '0;
    i_inter_motion_mv_y = '0;
    i_inter_motion_cu_id = '0;
    i_mode_locked = '0;
    i_intra_intra_se_valid = '0;
    i_intra_intra_se_id = '0;
    i_intra_intra_se_value = '0;
    i_intra_intra_se_ctx_family = '0;
    i_intra_intra_se_coding_class = '0;
    i_intra_intra_cu_se_done_valid = '0;
    i_intra_intra_token_ctu_id = '0;
    i_intra_intra_token_cu_id = '0;
    i_intra_intra_done = '0;
    i_cu_admit_valid = '0;
    i_cu_admit_epoch = '0;
    i_cu_admit_ctu_id = '0;
    i_cu_admit_cu_id = '0;
    i_cu_admit_tu_base = '0;
    i_cu_admit_x = '0;
    i_cu_admit_y = '0;
    i_cu_admit_width = '0;
    i_cu_admit_height = '0;
    i_cu_admit_valid_width = '0;
    i_cu_admit_valid_height = '0;
    i_cu_admit_buffer_id = '0;
    i_cu_admit_node_data = '0;
    i_decision_valid = '0;
    i_selected_branch = '0;
    i_selected_mts_idx = '0;
    i_mts_syntax_present = '0;
    i_selected_tu_id = '0;
    i_selected_component = '0;
    i_selected_width_size = '0;
    i_selected_height_size = '0;
    i_selected_qp_prime = '0;
    i_selected_row_mode = '0;
    i_selected_column_mode = '0;
    i_selected_dc_only = '0;
    i_selected_zero_out_ok = '0;
    i_selected_any_nonzero = '0;
    i_store_data = '0;
    i_store_data_valid = '0;
    i_store_data_last = '0;
    i_store_tu_start = '0;
    i_store_tu_last = '0;
    i_store_tu_id = '0;
    i_store_tu_width_size = '0;
    i_store_tu_height_size = '0;
    i_store_row_transform_mode = '0;
    i_store_column_transform_mode = '0;
    i_store_qp_prime = '0;
    i_store_is_irap = '0;
    i_store_clipped_any = '0;
    i_syntax_safe_ready = '0;
    i_recon_commit_done = '0;
    i_resetn = '0;
    i_abort = '0;
    i_open_valid = '0;
    i_open_ctu_id = '0;
    i_open_epoch = '0;
    i_open_order = '0;
    i_open_is_i = '0;
    i_close_valid = '0;
    i_partition_done = '0;
    i_record_ready = '0;
    i_part_se_valid = '0;
    i_part_se_id = '0;
    i_part_se_value = '0;
    i_part_se_ctx_family = '0;
    i_part_node_done_valid = '0;
    i_part_token_ctu_id = '0;
    i_part_token_cu_id = '0;
    i_part_token_x_unit = '0;
    i_part_token_y_unit = '0;
    i_part_token_width_code = '0;
    i_part_token_height_code = '0;
    i_part_token_qt_depth = '0;
    i_part_token_mtt_depth = '0;
    i_part_token_part_idx = '0;
    i_part_token_split_type = '0;
    i_part_token_is_leaf = '0;
    i_cabac_slice_start_valid = '0;
    i_cabac_slice_id = '0;
    i_cabac_slice_is_i = '0;
    i_cabac_init_sel = '0;
    i_cabac_profile_verified = '0;
    i_cabac_node_mode = '0;
    i_cabac_cu_profile = '0;
    i_semantic_intra_valid = '0;
    i_semantic_intra_data = '0;
    i_semantic_intra_epoch = '0;
    i_semantic_intra_ctu_id = '0;
    i_semantic_intra_cu_id = '0;
    i_semantic_intra_tu_id = '0;
    i_part_token_normative_mask = '0;
    cycles=0; compare_enable=0; total_bins=0; total_cus=0; total_ctus=0; total_words=0; total_groups=0;
    $display("CABAC_RTL12C_PREP_START");
    fd_bin=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_bins.txt","r");
    if (fd_bin!=0) begin
      fd_byte=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_reference_bytes.txt","r");
      fd_manifest=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_reference_manifest.txt","r");
    end else begin
      fd_bin=$fopen("vectors/integration12c_bins.txt","r");
      fd_byte=$fopen("vectors/integration12c_reference_bytes.txt","r");
      fd_manifest=$fopen("vectors/integration12c_reference_manifest.txt","r");
    end
    if (fd_bin==0 || fd_byte==0 || fd_manifest==0) $fatal(1,"Run reference first");
    tick(); tick(); i_resetn=1; tick();
    // Unverified profile cannot start a slice.
    if (o_cabac_slice_start_ready) $fatal(1,"unverified profile accepted");
    i_cabac_profile_verified=1; i_syntax_safe_ready=1;
    for (pic=0;pic<2;pic++) begin
      fd_node=$fopen("C:/SystemVerilog/H266_VVC/Design/00_src/NEW_CABAC/VVC_ENCODER_CABAC_RTL12C_UNIFIED_V1/vectors/integration12c_nodes.txt","r");
      if (fd_node==0) fd_node=$fopen("vectors/integration12c_nodes.txt","r");
      if (fd_node==0) $fatal(1,"node file missing");
      rc=$fscanf(fd_manifest,"%d %d %d",ref_pic,expected_bytes,ref_last);
      if (rc!=3 || ref_pic!=pic || ref_last!=1 || expected_bytes<1) $fatal(1,"reference manifest");
      expected_bins=(pic==0)?12616:14718;
      rc_bin=$fscanf(fd_bin,"%d %d %d",expected_val,expected_mode,expected_ctx);
      rc_byte=$fscanf(fd_byte,"%h",expected_byte);
      if (rc_bin!=3 || rc_byte!=1) $fatal(1,"prefetch failure");
      bin_seen=0; byte_seen=0; last_seen=0; ctu_seen=0; cu_seen=0; node_seen=0; words_seen=0; group_seen=0;
      compare_enable=1; pcycle=cycles;
      start_slice(pic);
      for (ctu=0;ctu<135;ctu++) begin
        rc=$fscanf(fd_node,"%d %d %d",ctu_tag,nn,ncu);
        if (rc!=3 || ctu_tag!=ctu || ncu!=(ctu<120?16:12)) $fatal(1,"node header");
        open_ctu(ctu);
        for (int j=0;j<nn;j++) begin
          rc=$fscanf(fd_node,"%d %d %d %d %d %d %d %d %d %d",nx,ny,lw,lh,qt,mt,part,split,cu,mask);
          if (rc!=10) $fatal(1,"node row");
          send_node();
          if (split==0) send_cu();
        end
        close_ctu();
        if (ctu%15==14) $display("CABAC_RTL12C_ROW_PASS pic=%0d ctu=%0d bins=%0d",pic,ctu,bin_seen);
      end
      while (!o_cabac_slice_finished) tick();
      if (bin_seen!=expected_bins || byte_seen!=expected_bytes || last_seen!=1 || ctu_seen!=135 ||
          cu_seen!=2100 || node_seen!=2865 || words_seen!=777600 || group_seen!=268 || o_cabac_slice_invalid)
        $fatal(1,"picture accounting bins=%0d bytes=%0d ctu=%0d cu=%0d nodes=%0d words=%0d reads=%0d",bin_seen,byte_seen,ctu_seen,cu_seen,node_seen,words_seen,group_seen);
      compare_enable=0;
      $display("CABAC_RTL12C_PREP_PICTURE_PASS pic=%0d ctus=%0d cus=%0d nodes=%0d bins=%0d bytes=%0d words=%0d read_words=%0d cycles=%0d",pic,ctu_seen,cu_seen,node_seen,bin_seen,byte_seen,words_seen,group_seen,cycles-pcycle);
      total_bins+=bin_seen; total_cus+=cu_seen; total_ctus+=ctu_seen; total_words+=words_seen; total_groups+=group_seen;
      rc=$fscanf(fd_node,"%d",ctu_tag); if (rc==1) $fatal(1,"extra node rows");
      $fclose(fd_node);
    end
    rc=$fscanf(fd_manifest,"%d %d %d",ref_pic,expected_bins,ref_last);
    if (rc!=3 || ref_pic!=-1 || expected_bins!=total_bins || ref_last!=2) $fatal(1,"reference end marker");
    rc=$fscanf(fd_bin,"%d",expected_val); if (rc==1) $fatal(1,"extra bins");
    rc=$fscanf(fd_byte,"%h",expected_byte); if (rc==1) $fatal(1,"extra bytes");
    $fclose(fd_bin);$fclose(fd_byte);$fclose(fd_manifest);
    // Reset-only fault recovery; do not acknowledge a fake encoder flush.
    start_slice(2); i_abort=1; tick(); i_abort=0; repeat(4) tick();
    if (!o_cabac_reset_required || !o_cabac_slice_invalid || o_cabac_slice_start_ready || o_cabac_slice_finished)
      $fatal(1,"abort fence");
    i_resetn=0; tick(); tick(); i_resetn=1; tick();
    if (o_error || o_cabac_reset_required || !o_cabac_slice_start_ready) $fatal(1,"hard reset recovery");
    $display("CABAC_RTL12C_PREP_PASS pictures=2 ctus=%0d cus=%0d bins=%0d words=%0d read_words=%0d",total_ctus,total_cus,total_bins,total_words,total_groups);
    $finish;
  end
  initial begin
    #1000000000;
    $fatal(1,"12C prep watchdog pic=%0d ctu=%0d cu=%0d",pic,ctu,cu);
  end
endmodule: TB_CABAC_SYNTAX_PREPARATION_12C
