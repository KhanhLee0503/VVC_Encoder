// Directed control-only regression. All DUTs are actual production modules.
// Mock neighbors supply transactions, not production encoder/decoder evidence.
`timescale 1ns/1ps
module TB_FPGA04E2B_CABAC_LOOP;
  logic clk = 0;
  logic resetn = 0;
  always #5 clk = ~clk;
  int checks = 0;
  logic b_global_flush;
  logic b_ctu_abort_valid;
  logic b_ctu_abort_ready;
  logic [16-1:0] b_ctu_abort_id;
  logic b_ctu_abort_done;
  logic b_ctu_abort_bank_id;
  logic [16-1:0] b_ctu_abort_id;
  logic b_ctu_abort_fire;
  logic b_abort_target_bank_id;
  logic b_ctu_open_valid;
  logic b_ctu_open_ready;
  logic [16-1:0] b_ctu_id;
  logic [16-1:0] b_ctu_order;
  logic b_ctu_close_valid;
  logic b_ctu_close_ready;
  logic [16-1:0] b_ctu_close_id;
  logic [11-1:0] b_ctu_expected_tu_count;
  logic b_tu_reserve_fire;
  logic b_tu_commit_fire;
  logic b_write_path_idle;
  logic b_write_error;
  logic b_write_bank_valid;
  logic b_write_bank_id;
  logic [16-1:0] b_write_ctu_id;
  logic b_tu_reserve_allow;
  logic b_tu_commit_allow;
  logic [11-1:0] b_write_reserved_count;
  logic [11-1:0] b_write_committed_count;
  logic [11-1:0] b_write_pending_count;
  logic b_bank_init;
  logic b_bank_init_id;
  logic b_ctu_sealed;
  logic b_ctu_sealed_bank_id;
  logic [16-1:0] b_ctu_sealed_id;
  logic b_read_ctu_valid;
  logic b_read_ctu_ready;
  logic b_read_ctu_bank_id;
  logic [16-1:0] b_read_ctu_id;
  logic [16-1:0] b_read_ctu_order;
  logic b_read_bank_valid;
  logic b_read_bank_id;
  logic b_read_retire_valid;
  logic b_read_retire_ready;
  logic b_read_path_drained;
  logic b_read_error;
  logic b_ctu_retired;
  logic b_ctu_retired_bank_id;
  logic [16-1:0] b_ctu_retired_id;
  logic [2:0] b_bank0_state;
  logic [2:0] b_bank1_state;
  logic b_busy;
  logic b_error;
  logic [3:0] b_error_code;
  TQ_COEFF_STORE_BANK_MANAGER U_B (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_GLOBAL_FLUSH(b_global_flush),
    .I_CTU_ABORT_VALID(b_ctu_abort_valid),
    .O_CTU_ABORT_READY(b_ctu_abort_ready),
    .I_CTU_ABORT_ID(b_ctu_abort_id),
    .O_CTU_ABORT_DONE(b_ctu_abort_done),
    .O_CTU_ABORT_BANK_ID(b_ctu_abort_bank_id),
    .O_CTU_ABORT_ID(b_ctu_abort_id),
    .O_CTU_ABORT_FIRE(b_ctu_abort_fire),
    .O_ABORT_TARGET_BANK_ID(b_abort_target_bank_id),
    .I_CTU_OPEN_VALID(b_ctu_open_valid),
    .O_CTU_OPEN_READY(b_ctu_open_ready),
    .I_CTU_ID(b_ctu_id),
    .I_CTU_ORDER(b_ctu_order),
    .I_CTU_CLOSE_VALID(b_ctu_close_valid),
    .O_CTU_CLOSE_READY(b_ctu_close_ready),
    .I_CTU_CLOSE_ID(b_ctu_close_id),
    .I_CTU_EXPECTED_TU_COUNT(b_ctu_expected_tu_count),
    .I_TU_RESERVE_FIRE(b_tu_reserve_fire),
    .I_TU_COMMIT_FIRE(b_tu_commit_fire),
    .I_WRITE_PATH_IDLE(b_write_path_idle),
    .I_WRITE_ERROR(b_write_error),
    .O_WRITE_BANK_VALID(b_write_bank_valid),
    .O_WRITE_BANK_ID(b_write_bank_id),
    .O_WRITE_CTU_ID(b_write_ctu_id),
    .O_TU_RESERVE_ALLOW(b_tu_reserve_allow),
    .O_TU_COMMIT_ALLOW(b_tu_commit_allow),
    .O_WRITE_RESERVED_COUNT(b_write_reserved_count),
    .O_WRITE_COMMITTED_COUNT(b_write_committed_count),
    .O_WRITE_PENDING_COUNT(b_write_pending_count),
    .O_BANK_INIT(b_bank_init),
    .O_BANK_INIT_ID(b_bank_init_id),
    .O_CTU_SEALED(b_ctu_sealed),
    .O_CTU_SEALED_BANK_ID(b_ctu_sealed_bank_id),
    .O_CTU_SEALED_ID(b_ctu_sealed_id),
    .O_READ_CTU_VALID(b_read_ctu_valid),
    .I_READ_CTU_READY(b_read_ctu_ready),
    .O_READ_CTU_BANK_ID(b_read_ctu_bank_id),
    .O_READ_CTU_ID(b_read_ctu_id),
    .O_READ_CTU_ORDER(b_read_ctu_order),
    .O_READ_BANK_VALID(b_read_bank_valid),
    .O_READ_BANK_ID(b_read_bank_id),
    .I_READ_RETIRE_VALID(b_read_retire_valid),
    .O_READ_RETIRE_READY(b_read_retire_ready),
    .I_READ_PATH_DRAINED(b_read_path_drained),
    .I_READ_ERROR(b_read_error),
    .O_CTU_RETIRED(b_ctu_retired),
    .O_CTU_RETIRED_BANK_ID(b_ctu_retired_bank_id),
    .O_CTU_RETIRED_ID(b_ctu_retired_id),
    .O_BANK0_STATE(b_bank0_state),
    .O_BANK1_STATE(b_bank1_state),
    .O_BUSY(b_busy),
    .O_ERROR(b_error),
    .O_ERROR_CODE(b_error_code)
  );
  logic d_global_flush;
  logic d_bank_abort;
  logic d_bank_abort_id;
  logic d_bank_init;
  logic d_bank_init_id;
  logic d_write_bank_valid;
  logic d_write_bank_id;
  logic [15:0] d_write_ctu_id;
  logic d_tu_reserve_allow;
  logic d_tu_commit_allow;
  logic d_tu_reserve_fire;
  logic d_tu_commit_fire;
  logic d_desc_write_idle;
  logic d_desc_valid;
  logic d_desc_ready;
  logic [15:0] d_desc_ctu_id;
  logic [15:0] d_desc_cu_id;
  logic [15:0] d_desc_tu_id;
  logic [11-1:0] d_desc_tu_sequence;
  logic [1:0] d_desc_component;
  logic [6:0] d_desc_tu_x;
  logic [6:0] d_desc_tu_y;
  logic [1:0] d_desc_width_size;
  logic [1:0] d_desc_height_size;
  logic [1:0] d_desc_row_mode;
  logic [1:0] d_desc_column_mode;
  logic [2:0] d_desc_mts_idx;
  logic d_desc_mts_syntax_present;
  logic [6:0] d_desc_qp_prime;
  logic d_desc_any_nonzero;
  logic d_desc_is_irap;
  logic d_desc_clipped_any;
  logic d_desc_dc_only;
  logic d_desc_zero_out_ok;
  logic d_active_valid;
  logic d_active_bank_id;
  logic [15:0] d_active_ctu_id;
  logic [15:0] d_active_tu_id;
  logic [11-1:0] d_active_desc_index;
  logic [13-1:0] d_active_base_addr;
  logic [8:0] d_active_beat_count;
  logic [160-1:0] d_active_descriptor;
  logic d_commit_valid;
  logic d_commit_ready;
  logic [15:0] d_commit_tu_id;
  logic [8:0] d_commit_beat_count;
  logic d_read_bank_valid;
  logic d_read_bank_id;
  logic d_desc_rd_valid;
  logic d_desc_rd_ready;
  logic [11-1:0] d_desc_rd_index;
  logic d_desc_rsp_valid;
  logic d_desc_rsp_ready;
  logic d_desc_rsp_bank_id;
  logic [11-1:0] d_desc_rsp_index;
  logic [160-1:0] d_desc_rsp_data;
  logic d_desc_read_idle;
  logic [13-1:0] d_bank0_next_addr;
  logic [13-1:0] d_bank1_next_addr;
  logic [11-1:0] d_bank0_committed_count;
  logic [11-1:0] d_bank1_committed_count;
  logic d_busy;
  logic d_error;
  logic [3:0] d_error_code;
  TQ_COEFF_STORE_DESCRIPTOR_MANAGER U_D (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_GLOBAL_FLUSH(d_global_flush),
    .I_BANK_ABORT(d_bank_abort),
    .I_BANK_ABORT_ID(d_bank_abort_id),
    .I_BANK_INIT(d_bank_init),
    .I_BANK_INIT_ID(d_bank_init_id),
    .I_WRITE_BANK_VALID(d_write_bank_valid),
    .I_WRITE_BANK_ID(d_write_bank_id),
    .I_WRITE_CTU_ID(d_write_ctu_id),
    .I_TU_RESERVE_ALLOW(d_tu_reserve_allow),
    .I_TU_COMMIT_ALLOW(d_tu_commit_allow),
    .O_TU_RESERVE_FIRE(d_tu_reserve_fire),
    .O_TU_COMMIT_FIRE(d_tu_commit_fire),
    .O_DESC_WRITE_IDLE(d_desc_write_idle),
    .I_DESC_VALID(d_desc_valid),
    .O_DESC_READY(d_desc_ready),
    .I_DESC_CTU_ID(d_desc_ctu_id),
    .I_DESC_CU_ID(d_desc_cu_id),
    .I_DESC_TU_ID(d_desc_tu_id),
    .I_DESC_TU_SEQUENCE(d_desc_tu_sequence),
    .I_DESC_COMPONENT(d_desc_component),
    .I_DESC_TU_X(d_desc_tu_x),
    .I_DESC_TU_Y(d_desc_tu_y),
    .I_DESC_WIDTH_SIZE(d_desc_width_size),
    .I_DESC_HEIGHT_SIZE(d_desc_height_size),
    .I_DESC_ROW_MODE(d_desc_row_mode),
    .I_DESC_COLUMN_MODE(d_desc_column_mode),
    .I_DESC_MTS_IDX(d_desc_mts_idx),
    .I_DESC_MTS_SYNTAX_PRESENT(d_desc_mts_syntax_present),
    .I_DESC_QP_PRIME(d_desc_qp_prime),
    .I_DESC_ANY_NONZERO(d_desc_any_nonzero),
    .I_DESC_IS_IRAP(d_desc_is_irap),
    .I_DESC_CLIPPED_ANY(d_desc_clipped_any),
    .I_DESC_DC_ONLY(d_desc_dc_only),
    .I_DESC_ZERO_OUT_OK(d_desc_zero_out_ok),
    .O_ACTIVE_VALID(d_active_valid),
    .O_ACTIVE_BANK_ID(d_active_bank_id),
    .O_ACTIVE_CTU_ID(d_active_ctu_id),
    .O_ACTIVE_TU_ID(d_active_tu_id),
    .O_ACTIVE_DESC_INDEX(d_active_desc_index),
    .O_ACTIVE_BASE_ADDR(d_active_base_addr),
    .O_ACTIVE_BEAT_COUNT(d_active_beat_count),
    .O_ACTIVE_DESCRIPTOR(d_active_descriptor),
    .I_COMMIT_VALID(d_commit_valid),
    .O_COMMIT_READY(d_commit_ready),
    .I_COMMIT_TU_ID(d_commit_tu_id),
    .I_COMMIT_BEAT_COUNT(d_commit_beat_count),
    .I_READ_BANK_VALID(d_read_bank_valid),
    .I_READ_BANK_ID(d_read_bank_id),
    .I_DESC_RD_VALID(d_desc_rd_valid),
    .O_DESC_RD_READY(d_desc_rd_ready),
    .I_DESC_RD_INDEX(d_desc_rd_index),
    .O_DESC_RSP_VALID(d_desc_rsp_valid),
    .I_DESC_RSP_READY(d_desc_rsp_ready),
    .O_DESC_RSP_BANK_ID(d_desc_rsp_bank_id),
    .O_DESC_RSP_INDEX(d_desc_rsp_index),
    .O_DESC_RSP_DATA(d_desc_rsp_data),
    .O_DESC_READ_IDLE(d_desc_read_idle),
    .O_BANK0_NEXT_ADDR(d_bank0_next_addr),
    .O_BANK1_NEXT_ADDR(d_bank1_next_addr),
    .O_BANK0_COMMITTED_COUNT(d_bank0_committed_count),
    .O_BANK1_COMMITTED_COUNT(d_bank1_committed_count),
    .O_BUSY(d_busy),
    .O_ERROR(d_error),
    .O_ERROR_CODE(d_error_code)
  );
  logic g_cancel;
  logic g_owner_valid;
  logic g_owner_bank;
  logic [15:0] g_owner_ctu;
  logic g_cu_valid;
  logic [255:0] g_cu_header;
  logic [127:0] g_cu_transform;
  logic g_group_req_valid;
  logic g_group_req_ready;
  logic [15:0] g_group_slice_id;
  logic [15:0] g_group_ctu_id;
  logic [7:0] g_group_cu_id;
  logic [1:0] g_group_component;
  logic [5:0] g_group_index;
  logic [2:0] g_group_x;
  logic [2:0] g_group_y;
  logic g_group_prescan;
  logic g_group_rsp_valid;
  logic g_group_rsp_ready;
  logic g_group_rsp_error;
  logic [15:0] g_group_rsp_slice_id;
  logic [15:0] g_group_rsp_ctu_id;
  logic [7:0] g_group_rsp_cu_id;
  logic [1:0] g_group_rsp_component;
  logic [5:0] g_group_rsp_index;
  logic g_group_rsp_prescan;
  logic [255:0] g_group_levels;
  logic g_group_meta_valid;
  logic [63:0] g_group_sig_inc;
  logic [79:0] g_group_level_inc;
  logic [95:0] g_group_sum_abs;
  logic g_tu_load_valid;
  logic g_tu_load_ready;
  logic [10:0] g_tu_desc_index;
  logic g_tu_context_valid;
  logic [159:0] g_tu_descriptor;
  logic [15:0] g_tu_id;
  logic [12:0] g_tu_base_addr;
  logic [8:0] g_tu_beat_count;
  logic g_coeff_req_valid;
  logic g_coeff_req_ready;
  logic [8:0] g_coeff_beat_offset;
  logic g_coeff_rsp_valid;
  logic g_coeff_rsp_ready;
  logic [63:0] g_coeff_rsp_data;
  logic [15:0] g_coeff_rsp_tu_id;
  logic [8:0] g_coeff_rsp_beat_offset;
  logic g_coeff_rsp_bank_id;
  logic g_store_error;
  logic g_idle;
  logic g_error;
  logic [3:0] g_error_code;
  CABAC_COEFFICIENT_GROUP_READER U_G (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_CANCEL(g_cancel),
    .I_OWNER_VALID(g_owner_valid),
    .I_OWNER_BANK(g_owner_bank),
    .I_OWNER_CTU(g_owner_ctu),
    .I_CU_VALID(g_cu_valid),
    .I_CU_HEADER(g_cu_header),
    .I_CU_TRANSFORM(g_cu_transform),
    .I_GROUP_REQ_VALID(g_group_req_valid),
    .O_GROUP_REQ_READY(g_group_req_ready),
    .I_GROUP_SLICE_ID(g_group_slice_id),
    .I_GROUP_CTU_ID(g_group_ctu_id),
    .I_GROUP_CU_ID(g_group_cu_id),
    .I_GROUP_COMPONENT(g_group_component),
    .I_GROUP_INDEX(g_group_index),
    .I_GROUP_X(g_group_x),
    .I_GROUP_Y(g_group_y),
    .I_GROUP_PRESCAN(g_group_prescan),
    .O_GROUP_RSP_VALID(g_group_rsp_valid),
    .I_GROUP_RSP_READY(g_group_rsp_ready),
    .O_GROUP_RSP_ERROR(g_group_rsp_error),
    .O_GROUP_RSP_SLICE_ID(g_group_rsp_slice_id),
    .O_GROUP_RSP_CTU_ID(g_group_rsp_ctu_id),
    .O_GROUP_RSP_CU_ID(g_group_rsp_cu_id),
    .O_GROUP_RSP_COMPONENT(g_group_rsp_component),
    .O_GROUP_RSP_INDEX(g_group_rsp_index),
    .O_GROUP_RSP_PRESCAN(g_group_rsp_prescan),
    .O_GROUP_LEVELS(g_group_levels),
    .O_GROUP_META_VALID(g_group_meta_valid),
    .O_GROUP_SIG_INC(g_group_sig_inc),
    .O_GROUP_LEVEL_INC(g_group_level_inc),
    .O_GROUP_SUM_ABS(g_group_sum_abs),
    .O_TU_LOAD_VALID(g_tu_load_valid),
    .I_TU_LOAD_READY(g_tu_load_ready),
    .O_TU_DESC_INDEX(g_tu_desc_index),
    .I_TU_CONTEXT_VALID(g_tu_context_valid),
    .I_TU_DESCRIPTOR(g_tu_descriptor),
    .I_TU_ID(g_tu_id),
    .I_TU_BASE_ADDR(g_tu_base_addr),
    .I_TU_BEAT_COUNT(g_tu_beat_count),
    .O_COEFF_REQ_VALID(g_coeff_req_valid),
    .I_COEFF_REQ_READY(g_coeff_req_ready),
    .O_COEFF_BEAT_OFFSET(g_coeff_beat_offset),
    .I_COEFF_RSP_VALID(g_coeff_rsp_valid),
    .O_COEFF_RSP_READY(g_coeff_rsp_ready),
    .I_COEFF_RSP_DATA(g_coeff_rsp_data),
    .I_COEFF_RSP_TU_ID(g_coeff_rsp_tu_id),
    .I_COEFF_RSP_BEAT_OFFSET(g_coeff_rsp_beat_offset),
    .I_COEFF_RSP_BANK_ID(g_coeff_rsp_bank_id),
    .I_STORE_ERROR(g_store_error),
    .O_IDLE(g_idle),
    .O_ERROR(g_error),
    .O_ERROR_CODE(g_error_code)
  );
  logic r_abort;
  logic r_slice_start;
  logic r_slice_is_i;
  logic signed [7:0] r_slice_qp;
  logic r_profile_verified;
  logic r_record_valid;
  logic r_record_ready;
  logic r_record_is_event;
  logic [1:0] r_record_class;
  logic [255:0] r_record_data;
  logic [15:0] r_record_ctu_id;
  logic [7:0] r_record_cu_id;
  logic [127:0] r_record_transform;
  logic r_record_done;
  logic r_cmd_valid;
  logic r_cmd_ready;
  logic [2:0] r_cmd;
  logic [255:0] r_cmd_data;
  logic [15:0] r_ctu_id;
  logic [7:0] r_cu_id;
  logic r_cmd_done;
  logic r_cabac_error;
  logic r_busy;
  logic r_error;
  logic [3:0] r_error_code;
  logic r_abort_request;
  CABAC_RECORD_ADAPTER U_R (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_ABORT(r_abort),
    .I_SLICE_START(r_slice_start),
    .I_SLICE_IS_I(r_slice_is_i),
    .I_SLICE_QP(r_slice_qp),
    .I_PROFILE_VERIFIED(r_profile_verified),
    .I_RECORD_VALID(r_record_valid),
    .O_RECORD_READY(r_record_ready),
    .I_RECORD_IS_EVENT(r_record_is_event),
    .I_RECORD_CLASS(r_record_class),
    .I_RECORD_DATA(r_record_data),
    .I_RECORD_CTU_ID(r_record_ctu_id),
    .I_RECORD_CU_ID(r_record_cu_id),
    .I_RECORD_TRANSFORM(r_record_transform),
    .O_RECORD_DONE(r_record_done),
    .O_CMD_VALID(r_cmd_valid),
    .I_CMD_READY(r_cmd_ready),
    .O_CMD(r_cmd),
    .O_CMD_DATA(r_cmd_data),
    .O_CTU_ID(r_ctu_id),
    .O_CU_ID(r_cu_id),
    .I_CMD_DONE(r_cmd_done),
    .I_CABAC_ERROR(r_cabac_error),
    .O_BUSY(r_busy),
    .O_ERROR(r_error),
    .O_ERROR_CODE(r_error_code),
    .O_ABORT_REQUEST(r_abort_request)
  );
  logic c_abort;
  logic c_slice_start_valid;
  logic c_slice_is_i;
  logic c_cabac_init_sel;
  logic c_cmd_valid;
  logic c_slice_done_ready;
  logic c_byte_ready;
  logic [15:0] c_slice_id;
  logic [2:0] c_cmd;
  logic [255:0] c_cmd_data;
  logic signed [7:0] c_slice_qp;
  logic [15:0] c_ctu_id;
  logic [7:0] c_cu_id;
  logic c_group_req_valid;
  logic c_group_req_ready;
  logic [1:0] c_group_component;
  logic [5:0] c_group_index;
  logic [2:0] c_group_x;
  logic [2:0] c_group_y;
  logic c_group_prescan;
  logic c_group_rsp_valid;
  logic c_group_rsp_ready;
  logic c_group_rsp_error;
  logic [1:0] c_group_rsp_component;
  logic [5:0] c_group_rsp_index;
  logic [255:0] c_group_levels;
  logic c_group_meta_valid;
  logic [63:0] c_group_sig_inc;
  logic [79:0] c_group_level_inc;
  logic [95:0] c_group_sum_abs;
  logic c_slice_start_ready;
  logic c_init_done;
  logic c_cmd_ready;
  logic c_cmd_done;
  logic c_slice_done_valid;
  logic [15:0] c_slice_done_id;
  logic c_slice_invalid;
  logic c_abort_all;
  logic c_busy;
  logic c_error;
  logic [7:0] c_error_code;
  logic c_byte_valid;
  logic [7:0] c_byte_data;
  logic c_byte_last;
  logic [15:0] c_group_ctu_id;
  logic [7:0] c_group_cu_id;
  logic c_trace_desc_accept;
  logic c_trace_desc_retire;
  logic [223:0] c_trace_desc;
  logic [2:0] c_trace_owner;
  logic [31:0] c_next_ordinal;
  logic c_trace_bin_accept;
  logic c_trace_bin_value;
  logic [1:0] c_trace_bin_mode;
  logic [8:0] c_trace_bin_ctx;
  logic c_flush_done;
  logic [15:0] c_group_rsp_slice_id;
  logic [15:0] c_group_rsp_ctu_id;
  logic [7:0] c_group_rsp_cu_id;
  logic c_group_rsp_prescan;
  logic [15:0] c_group_slice_id;
  logic [15:0] c_byte_slice_id;
  logic [15:0] c_slice_invalid_id;
  logic c_slice_active;
  logic c_flush_pending;
  logic c_group_pending;
  CABAC_TOP U_C (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_ABORT(c_abort),
    .I_SLICE_START_VALID(c_slice_start_valid),
    .I_SLICE_IS_I(c_slice_is_i),
    .I_CABAC_INIT_SEL(c_cabac_init_sel),
    .I_CMD_VALID(c_cmd_valid),
    .I_SLICE_DONE_READY(c_slice_done_ready),
    .I_BYTE_READY(c_byte_ready),
    .I_SLICE_ID(c_slice_id),
    .I_CMD(c_cmd),
    .I_CMD_DATA(c_cmd_data),
    .I_SLICE_QP(c_slice_qp),
    .I_CTU_ID(c_ctu_id),
    .I_CU_ID(c_cu_id),
    .O_GROUP_REQ_VALID(c_group_req_valid),
    .I_GROUP_REQ_READY(c_group_req_ready),
    .O_GROUP_COMPONENT(c_group_component),
    .O_GROUP_INDEX(c_group_index),
    .O_GROUP_X(c_group_x),
    .O_GROUP_Y(c_group_y),
    .O_GROUP_PRESCAN(c_group_prescan),
    .I_GROUP_RSP_VALID(c_group_rsp_valid),
    .O_GROUP_RSP_READY(c_group_rsp_ready),
    .I_GROUP_RSP_ERROR(c_group_rsp_error),
    .I_GROUP_RSP_COMPONENT(c_group_rsp_component),
    .I_GROUP_RSP_INDEX(c_group_rsp_index),
    .I_GROUP_LEVELS(c_group_levels),
    .I_GROUP_META_VALID(c_group_meta_valid),
    .I_GROUP_SIG_INC(c_group_sig_inc),
    .I_GROUP_LEVEL_INC(c_group_level_inc),
    .I_GROUP_SUM_ABS(c_group_sum_abs),
    .O_SLICE_START_READY(c_slice_start_ready),
    .O_INIT_DONE(c_init_done),
    .O_CMD_READY(c_cmd_ready),
    .O_CMD_DONE(c_cmd_done),
    .O_SLICE_DONE_VALID(c_slice_done_valid),
    .O_SLICE_DONE_ID(c_slice_done_id),
    .O_SLICE_INVALID(c_slice_invalid),
    .O_ABORT_ALL(c_abort_all),
    .O_BUSY(c_busy),
    .O_ERROR(c_error),
    .O_ERROR_CODE(c_error_code),
    .O_BYTE_VALID(c_byte_valid),
    .O_BYTE_DATA(c_byte_data),
    .O_BYTE_LAST(c_byte_last),
    .O_GROUP_CTU_ID(c_group_ctu_id),
    .O_GROUP_CU_ID(c_group_cu_id),
    .O_TRACE_DESC_ACCEPT(c_trace_desc_accept),
    .O_TRACE_DESC_RETIRE(c_trace_desc_retire),
    .O_TRACE_DESC(c_trace_desc),
    .O_TRACE_OWNER(c_trace_owner),
    .O_NEXT_ORDINAL(c_next_ordinal),
    .O_TRACE_BIN_ACCEPT(c_trace_bin_accept),
    .O_TRACE_BIN_VALUE(c_trace_bin_value),
    .O_TRACE_BIN_MODE(c_trace_bin_mode),
    .O_TRACE_BIN_CTX(c_trace_bin_ctx),
    .I_FLUSH_DONE(c_flush_done),
    .I_GROUP_RSP_SLICE_ID(c_group_rsp_slice_id),
    .I_GROUP_RSP_CTU_ID(c_group_rsp_ctu_id),
    .I_GROUP_RSP_CU_ID(c_group_rsp_cu_id),
    .I_GROUP_RSP_PRESCAN(c_group_rsp_prescan),
    .O_GROUP_SLICE_ID(c_group_slice_id),
    .O_BYTE_SLICE_ID(c_byte_slice_id),
    .O_SLICE_INVALID_ID(c_slice_invalid_id),
    .O_SLICE_ACTIVE(c_slice_active),
    .O_FLUSH_PENDING(c_flush_pending),
    .O_GROUP_PENDING(c_group_pending)
  );
  logic m_picture_start_valid;
  logic [15:0] m_picture_id;
  logic m_picture_is_i;
  logic m_picture_done_ready;
  logic m_subsystem_error;
  logic m_filter_picture_start_ready;
  logic m_input_frame_start_ready;
  logic m_inter_pic_start_ready;
  logic m_reference_valid;
  logic [15:0] m_reference_id;
  logic m_reference_configured;
  logic m_input_ctu_available;
  logic m_input_ctu_active;
  logic [135:0] m_input_ctu_meta;
  logic m_open_ready;
  logic m_syntax_admission_ready;
  logic m_ctu_start_ready;
  logic m_ctu_init_done;
  logic m_input_feeder_busy;
  logic m_input_preload_done;
  logic m_partition_start_ready;
  logic m_partition_done;
  logic m_partition_busy;
  logic m_close_ready;
  logic m_recon_ctu_finish_ready;
  logic m_inter_ctu_end_ready;
  logic m_inter_ctu_done_valid;
  logic m_inter_last_ctu;
  logic m_input_ctu_release_ready;
  logic m_ctu_retired;
  logic [15:0] m_ctu_retired_id;
  logic m_filter_ctu_done;
  logic [8:0] m_next_filter_ctu_id;
  logic m_input_frame_issue_done;
  logic m_input_frame_idle;
  logic m_filter_picture_done_valid;
  logic [17:0] m_filtered_block_count;
  logic m_picture_start_ready;
  logic m_picture_done_valid;
  logic [15:0] m_picture_done_id;
  logic m_busy;
  logic m_error;
  logic [15:0] m_active_picture_id;
  logic m_active_picture_is_i;
  logic [15:0] m_active_reference_id;
  logic m_filter_picture_start_valid;
  logic m_recon_picture_start;
  logic m_input_frame_start;
  logic m_pic_start_valid;
  logic m_input_ctu_take;
  logic m_open_valid;
  logic m_ctu_start_valid;
  logic m_partition_start;
  logic m_close_valid;
  logic m_partition_done_ack;
  logic m_ctu_done;
  logic m_recon_ctu_finish_valid;
  logic m_ctu_end_valid;
  logic m_ctu_done_ready;
  logic m_input_ctu_release_valid;
  logic m_filter_picture_done_ready;
  logic [8:0] m_completed_ctus;
  logic [31:0] m_picture_cycles;
  logic [4:0] m_control_state;
  ENCODER_MAIN_CONTROLLER U_M (
    .I_CLK(clk),
    .I_RESETN(resetn),
    .I_PICTURE_START_VALID(m_picture_start_valid),
    .I_PICTURE_ID(m_picture_id),
    .I_PICTURE_IS_I(m_picture_is_i),
    .I_PICTURE_DONE_READY(m_picture_done_ready),
    .I_SUBSYSTEM_ERROR(m_subsystem_error),
    .I_FILTER_PICTURE_START_READY(m_filter_picture_start_ready),
    .I_INPUT_FRAME_START_READY(m_input_frame_start_ready),
    .I_INTER_PIC_START_READY(m_inter_pic_start_ready),
    .I_REFERENCE_VALID(m_reference_valid),
    .I_REFERENCE_ID(m_reference_id),
    .I_REFERENCE_CONFIGURED(m_reference_configured),
    .I_INPUT_CTU_AVAILABLE(m_input_ctu_available),
    .I_INPUT_CTU_ACTIVE(m_input_ctu_active),
    .I_INPUT_CTU_META(m_input_ctu_meta),
    .I_OPEN_READY(m_open_ready),
    .I_SYNTAX_ADMISSION_READY(m_syntax_admission_ready),
    .I_CTU_START_READY(m_ctu_start_ready),
    .I_CTU_INIT_DONE(m_ctu_init_done),
    .I_INPUT_FEEDER_BUSY(m_input_feeder_busy),
    .I_INPUT_PRELOAD_DONE(m_input_preload_done),
    .I_PARTITION_START_READY(m_partition_start_ready),
    .I_PARTITION_DONE(m_partition_done),
    .I_PARTITION_BUSY(m_partition_busy),
    .I_CLOSE_READY(m_close_ready),
    .I_RECON_CTU_FINISH_READY(m_recon_ctu_finish_ready),
    .I_INTER_CTU_END_READY(m_inter_ctu_end_ready),
    .I_INTER_CTU_DONE_VALID(m_inter_ctu_done_valid),
    .I_INTER_LAST_CTU(m_inter_last_ctu),
    .I_INPUT_CTU_RELEASE_READY(m_input_ctu_release_ready),
    .I_CTU_RETIRED(m_ctu_retired),
    .I_CTU_RETIRED_ID(m_ctu_retired_id),
    .I_FILTER_CTU_DONE(m_filter_ctu_done),
    .I_NEXT_FILTER_CTU_ID(m_next_filter_ctu_id),
    .I_INPUT_FRAME_ISSUE_DONE(m_input_frame_issue_done),
    .I_INPUT_FRAME_IDLE(m_input_frame_idle),
    .I_FILTER_PICTURE_DONE_VALID(m_filter_picture_done_valid),
    .I_FILTERED_BLOCK_COUNT(m_filtered_block_count),
    .O_PICTURE_START_READY(m_picture_start_ready),
    .O_PICTURE_DONE_VALID(m_picture_done_valid),
    .O_PICTURE_DONE_ID(m_picture_done_id),
    .O_BUSY(m_busy),
    .O_ERROR(m_error),
    .O_ACTIVE_PICTURE_ID(m_active_picture_id),
    .O_ACTIVE_PICTURE_IS_I(m_active_picture_is_i),
    .O_ACTIVE_REFERENCE_ID(m_active_reference_id),
    .O_FILTER_PICTURE_START_VALID(m_filter_picture_start_valid),
    .O_RECON_PICTURE_START(m_recon_picture_start),
    .O_INPUT_FRAME_START(m_input_frame_start),
    .O_PIC_START_VALID(m_pic_start_valid),
    .O_INPUT_CTU_TAKE(m_input_ctu_take),
    .O_OPEN_VALID(m_open_valid),
    .O_CTU_START_VALID(m_ctu_start_valid),
    .O_PARTITION_START(m_partition_start),
    .O_CLOSE_VALID(m_close_valid),
    .O_PARTITION_DONE_ACK(m_partition_done_ack),
    .O_CTU_DONE(m_ctu_done),
    .O_RECON_CTU_FINISH_VALID(m_recon_ctu_finish_valid),
    .O_CTU_END_VALID(m_ctu_end_valid),
    .O_CTU_DONE_READY(m_ctu_done_ready),
    .O_INPUT_CTU_RELEASE_VALID(m_input_ctu_release_valid),
    .O_FILTER_PICTURE_DONE_READY(m_filter_picture_done_ready),
    .O_COMPLETED_CTUS(m_completed_ctus),
    .O_PICTURE_CYCLES(m_picture_cycles),
    .O_CONTROL_STATE(m_control_state)
  );

  task automatic check(input logic ok, input string message);
    if (ok !== 1'b1) $fatal(1, "%s at %0t", message, $time);
    checks++;
  endtask
  task automatic tick;
    @(posedge clk); #1;
  endtask
  task automatic reset_all;
    resetn = 0;
    b_global_flush = '0;
    b_ctu_abort_valid = '0;
    b_ctu_abort_id = '0;
    b_ctu_open_valid = '0;
    b_ctu_id = '0;
    b_ctu_order = '0;
    b_ctu_close_valid = '0;
    b_ctu_close_id = '0;
    b_ctu_expected_tu_count = '0;
    b_tu_reserve_fire = '0;
    b_tu_commit_fire = '0;
    b_write_path_idle = '0;
    b_write_error = '0;
    b_read_ctu_ready = '0;
    b_read_retire_valid = '0;
    b_read_path_drained = '0;
    b_read_error = '0;
    d_global_flush = '0;
    d_bank_abort = '0;
    d_bank_abort_id = '0;
    d_bank_init = '0;
    d_bank_init_id = '0;
    d_write_bank_valid = '0;
    d_write_bank_id = '0;
    d_write_ctu_id = '0;
    d_tu_reserve_allow = '0;
    d_tu_commit_allow = '0;
    d_desc_valid = '0;
    d_desc_ctu_id = '0;
    d_desc_cu_id = '0;
    d_desc_tu_id = '0;
    d_desc_tu_sequence = '0;
    d_desc_component = '0;
    d_desc_tu_x = '0;
    d_desc_tu_y = '0;
    d_desc_width_size = '0;
    d_desc_height_size = '0;
    d_desc_row_mode = '0;
    d_desc_column_mode = '0;
    d_desc_mts_idx = '0;
    d_desc_mts_syntax_present = '0;
    d_desc_qp_prime = '0;
    d_desc_any_nonzero = '0;
    d_desc_is_irap = '0;
    d_desc_clipped_any = '0;
    d_desc_dc_only = '0;
    d_desc_zero_out_ok = '0;
    d_commit_valid = '0;
    d_commit_tu_id = '0;
    d_commit_beat_count = '0;
    d_read_bank_valid = '0;
    d_read_bank_id = '0;
    d_desc_rd_valid = '0;
    d_desc_rd_index = '0;
    d_desc_rsp_ready = '0;
    g_cancel = '0;
    g_owner_valid = '0;
    g_owner_bank = '0;
    g_owner_ctu = '0;
    g_cu_valid = '0;
    g_cu_header = '0;
    g_cu_transform = '0;
    g_group_req_valid = '0;
    g_group_slice_id = '0;
    g_group_ctu_id = '0;
    g_group_cu_id = '0;
    g_group_component = '0;
    g_group_index = '0;
    g_group_x = '0;
    g_group_y = '0;
    g_group_prescan = '0;
    g_group_rsp_ready = '0;
    g_tu_load_ready = '0;
    g_tu_context_valid = '0;
    g_tu_descriptor = '0;
    g_tu_id = '0;
    g_tu_base_addr = '0;
    g_tu_beat_count = '0;
    g_coeff_req_ready = '0;
    g_coeff_rsp_valid = '0;
    g_coeff_rsp_data = '0;
    g_coeff_rsp_tu_id = '0;
    g_coeff_rsp_beat_offset = '0;
    g_coeff_rsp_bank_id = '0;
    g_store_error = '0;
    r_abort = '0;
    r_slice_start = '0;
    r_slice_is_i = '0;
    r_slice_qp = '0;
    r_profile_verified = '0;
    r_record_valid = '0;
    r_record_is_event = '0;
    r_record_class = '0;
    r_record_data = '0;
    r_record_ctu_id = '0;
    r_record_cu_id = '0;
    r_record_transform = '0;
    r_cmd_ready = '0;
    r_cmd_done = '0;
    r_cabac_error = '0;
    c_abort = '0;
    c_slice_start_valid = '0;
    c_slice_is_i = '0;
    c_cabac_init_sel = '0;
    c_cmd_valid = '0;
    c_slice_done_ready = '0;
    c_byte_ready = '0;
    c_slice_id = '0;
    c_cmd = '0;
    c_cmd_data = '0;
    c_slice_qp = '0;
    c_ctu_id = '0;
    c_cu_id = '0;
    c_group_req_ready = '0;
    c_group_rsp_valid = '0;
    c_group_rsp_error = '0;
    c_group_rsp_component = '0;
    c_group_rsp_index = '0;
    c_group_levels = '0;
    c_group_meta_valid = '0;
    c_group_sig_inc = '0;
    c_group_level_inc = '0;
    c_group_sum_abs = '0;
    c_flush_done = '0;
    c_group_rsp_slice_id = '0;
    c_group_rsp_ctu_id = '0;
    c_group_rsp_cu_id = '0;
    c_group_rsp_prescan = '0;
    m_picture_start_valid = '0;
    m_picture_id = '0;
    m_picture_is_i = '0;
    m_picture_done_ready = '0;
    m_subsystem_error = '0;
    m_filter_picture_start_ready = '0;
    m_input_frame_start_ready = '0;
    m_inter_pic_start_ready = '0;
    m_reference_valid = '0;
    m_reference_id = '0;
    m_reference_configured = '0;
    m_input_ctu_available = '0;
    m_input_ctu_active = '0;
    m_input_ctu_meta = '0;
    m_open_ready = '0;
    m_syntax_admission_ready = '0;
    m_ctu_start_ready = '0;
    m_ctu_init_done = '0;
    m_input_feeder_busy = '0;
    m_input_preload_done = '0;
    m_partition_start_ready = '0;
    m_partition_done = '0;
    m_partition_busy = '0;
    m_close_ready = '0;
    m_recon_ctu_finish_ready = '0;
    m_inter_ctu_end_ready = '0;
    m_inter_ctu_done_valid = '0;
    m_inter_last_ctu = '0;
    m_input_ctu_release_ready = '0;
    m_ctu_retired = '0;
    m_ctu_retired_id = '0;
    m_filter_ctu_done = '0;
    m_next_filter_ctu_id = '0;
    m_input_frame_issue_done = '0;
    m_input_frame_idle = '0;
    m_filter_picture_done_valid = '0;
    m_filtered_block_count = '0;
    repeat (3) tick();
    resetn = 1;
    tick();
  endtask

  task automatic bank_open(input logic [15:0] id);
    b_ctu_id = id; b_ctu_order = id; b_ctu_open_valid = 1;
    @(posedge clk); check(b_ctu_open_ready && b_bank_init, "bank open handshake");
    #1; b_ctu_open_valid = 0;
  endtask
  task automatic test_bank;
    reset_all();
    b_write_path_idle = 1; b_read_path_drained = 1;
    bank_open(0);
    b_ctu_close_valid = 1; b_ctu_close_id = 0; b_ctu_expected_tu_count = 1;
    @(posedge clk); check(!b_ctu_close_ready && b_tu_reserve_allow, "early close waits for reserve");
    #1; b_tu_reserve_fire = 1;
    @(posedge clk); check(!b_ctu_close_ready && b_tu_reserve_allow, "reserve wins close");
    #1; b_tu_reserve_fire = 0; b_tu_commit_fire = 1;
    @(posedge clk); check(b_ctu_close_ready && b_tu_commit_allow, "legal close/commit");
    #1; b_tu_commit_fire = 0; b_ctu_close_valid = 0;
    @(posedge clk); check(b_ctu_sealed && b_ctu_sealed_id == 0, "seal CTU 0");
    #1; b_read_ctu_ready = 1;
    @(posedge clk); check(b_read_ctu_valid && b_read_ctu_id == 0, "read CTU 0");
    #1; b_read_ctu_ready = 0;
    bank_open(1);
    b_ctu_close_valid = 1; b_ctu_close_id = 99; b_ctu_expected_tu_count = 1;
    b_read_retire_valid = 1;
    @(posedge clk);
    check(!b_ctu_close_ready && b_read_retire_ready && b_ctu_retired &&
          b_ctu_retired_id == 0 && !b_error, "malformed close cannot revoke independent retire");
    #1; b_ctu_close_valid = 0; b_read_retire_valid = 0;
    check(b_error && b_error_code == 3 && b_bank0_state == 0 &&
          b_bank1_state == 1 && !b_write_bank_valid, "retire booked; close fault sticky");
    b_global_flush = 1; tick(); b_global_flush = 0;
    tick(); check(!b_error && b_bank0_state == 0 && b_bank1_state == 0, "bank flush");
    bank_open(2);
    $display("FPGA04E2B_BANK_PASS");
  endtask

  task automatic reserve_desc;
    d_write_bank_valid = 1; d_tu_reserve_allow = 1; d_tu_commit_allow = 1;
    d_write_ctu_id = 3; d_desc_ctu_id = 3; d_desc_tu_id = 9;
    d_desc_valid = 1;
    @(posedge clk); check(d_desc_ready && d_tu_reserve_fire, "reserve");
    #1; d_desc_valid = 0;
    check(d_active_valid && d_active_tu_id == 9 && d_active_beat_count == 4, "live reservation");
  endtask
  task automatic test_descriptor;
    reset_all(); reserve_desc();
    d_commit_valid = 1; d_commit_tu_id = 10; d_commit_beat_count = 4;
    @(posedge clk);
    check(d_active_valid && !d_commit_ready && !d_tu_commit_fire, "bad commit must not revoke active or commit");
    #1; d_commit_valid = 0;
    check(d_error && d_error_code == 4 && !d_active_valid &&
          d_bank0_committed_count == 0, "bad commit latched");
    d_global_flush = 1; tick(); d_global_flush = 0; tick();
    reserve_desc();
    d_commit_valid = 1; d_commit_tu_id = 9; d_commit_beat_count = 4;
    @(posedge clk); check(d_commit_ready && d_tu_commit_fire, "good commit");
    #1; d_commit_valid = 0; tick();
    check(d_bank0_committed_count == 1 && !d_error, "one committed descriptor");
    d_read_bank_valid = 1; d_desc_rd_valid = 1; d_desc_rd_index = 0;
    @(posedge clk); check(d_desc_rd_ready, "read accepted");
    #1; d_desc_rd_valid = 0;
    repeat (2) begin
      @(posedge clk);
      check(d_desc_rsp_valid && d_desc_rsp_index == 0 &&
            d_desc_rsp_data[88:73] == 9, "held committed descriptor");
      #1;
    end
    d_desc_rsp_ready = 1;
    @(posedge clk); check(d_desc_rsp_valid, "read response accepted");
    #1; d_desc_rsp_ready = 0;
    check(!d_desc_rsp_valid && !d_error, "read response drained");
    $display("FPGA04E2B_DESCRIPTOR_PASS");
  endtask

  task automatic group_to_hold;
    g_owner_valid = 1; g_cu_valid = 1;
    g_cu_header[54:49] = 8; g_cu_header[48:43] = 8;
    g_cu_header[120:105] = 4; g_cu_header[22] = 1;
    g_group_prescan = 1; g_group_slice_id = 16'h1234;
    g_group_req_valid = 1;
    @(posedge clk); check(g_group_req_ready, "group request");
    #1; g_group_req_valid = 0; g_tu_load_ready = 1;
    @(posedge clk); check(g_tu_load_valid && g_tu_desc_index == 0, "TU load");
    #1; g_tu_load_ready = 0;
    g_tu_descriptor = 0; g_tu_descriptor[88:73] = 4;
    g_tu_descriptor[45:44] = 1; g_tu_descriptor[43:42] = 1;
    g_tu_descriptor[28:20] = 16; g_tu_descriptor[4] = 1;
    g_tu_id = 4; g_tu_beat_count = 16; g_tu_context_valid = 1;
    tick(); g_tu_context_valid = 0;
    for (int i=0; i<4; i++) begin
      g_coeff_req_ready = 1;
      @(posedge clk); check(g_coeff_req_valid && g_coeff_beat_offset == 9'(2*i), "coefficient request");
      #1; g_coeff_req_ready = 0;
      g_coeff_rsp_valid = 1; g_coeff_rsp_tu_id = 4;
      g_coeff_rsp_beat_offset = 9'(2*i);
      g_coeff_rsp_data = {4{16'h0007}};
      @(posedge clk); check(g_coeff_rsp_ready, "coefficient response");
      #1; g_coeff_rsp_valid = 0;
    end
    for (int j=0; j<18 && !g_group_rsp_valid; j++) tick();
    check(g_group_rsp_valid && !g_error && g_group_levels == {16{16'h0007}} &&
          g_group_rsp_slice_id == 16'h1234 && !g_group_meta_valid, "held prescan group");
  endtask
  task automatic test_group;
    reset_all(); group_to_hold();
    // Keep a second offer stable through backpressure and accept it later.
    g_group_req_valid = 1;
    repeat (3) begin
      @(posedge clk);
      check(!g_group_req_ready && g_group_rsp_valid &&
            g_group_levels == {16{16'h0007}}, "next request cannot alter held response");
      #1;
    end
    g_group_rsp_ready = 1;
    @(posedge clk); check(g_group_rsp_valid, "group retire");
    #1; g_group_rsp_ready = 0;
    @(posedge clk); check(g_group_req_ready, "second group request accepted");
    #1; g_group_req_valid = 0; g_cancel = 1; tick();
    g_cancel = 0; tick(); check(g_idle && !g_error, "reader cancel");
    reset_all(); group_to_hold();
    g_owner_valid = 0;
    @(posedge clk); check(!g_group_rsp_valid, "ownership loss suppresses response");
    #1; check(g_error && g_error_code == 3, "ownership fault");
    reset_all(); group_to_hold();
    g_coeff_rsp_valid = 1;
    @(posedge clk); check(!g_group_rsp_valid, "unsolicited word suppresses response");
    #1; check(g_error && g_error_code == 5, "unsolicited word fault");
    $display("FPGA04E2B_GROUP_PASS");
  endtask

  task automatic test_record;
    reset_all();
    r_profile_verified = 1; r_slice_qp = 22; r_slice_is_i = 1; r_slice_start = 1;
    tick(); r_slice_start = 0;
    r_record_valid = 1; r_record_is_event = 1;
    @(posedge clk); check(r_record_ready, "CTU_BEGIN record accepted");
    #1; r_record_valid = 1;
    r_record_data = 256'h7; // malformed next offer, held until accepted
    repeat (3) begin
      @(posedge clk); check(r_cmd_valid && r_cmd == 0 && !r_record_ready, "held command");
      #1;
    end
    r_cmd_ready = 1;
    @(posedge clk); check(r_cmd_valid, "command accepted");
    #1; r_cmd_ready = 0; r_cmd_done = 1;
    tick(); r_cmd_done = 0;
    @(posedge clk); check(r_record_done && !r_record_ready && !r_error, "ACK independent of next record");
    #1;
    @(posedge clk); check(r_record_ready, "malformed record accepted for fault detection");
    #1; r_record_valid = 0;
    check(r_error && r_error_code == 1 && !r_record_done, "malformed record error");
    r_abort = 1; tick(); r_abort = 0; tick();
    check(!r_error, "record abort recovery");
    $display("FPGA04E2B_RECORD_PASS");
  endtask

  task automatic test_cabac;
    reset_all();
    c_slice_qp = 22; c_slice_is_i = 1; c_slice_id = 7;
    c_slice_start_valid = 1; c_byte_ready = 1;
    @(posedge clk); check(c_slice_start_ready, "CABAC start");
    #1; c_slice_start_valid = 0;
    check(c_slice_active && !c_group_pending, "slice active no request");
    c_group_rsp_valid = 1;
    @(posedge clk);
    check(!c_error && !c_abort_all && !c_group_rsp_ready && !c_slice_done_valid,
          "unsolicited response cannot create same-cycle error feedback");
    #1;
    check(c_error && c_error_code == 8'hA1 && c_abort_all &&
          c_slice_invalid && c_slice_invalid_id == 7 && c_flush_pending &&
          !c_group_pending && !c_slice_active, "registered unsolicited error and fence");
    c_group_rsp_valid = 0; c_abort = 1; tick(); c_abort = 0;
    c_flush_done = 1; tick(); c_flush_done = 0; tick();
    check(!c_error && !c_flush_pending && c_slice_start_ready && c_slice_invalid,
          "abort acknowledgement plus drain keeps invalid sticky");
    c_slice_id = 8; c_slice_start_valid = 1;
    @(posedge clk); check(c_slice_start_ready, "restart after flush");
    #1; c_slice_start_valid = 0;
    check(c_slice_active && !c_slice_invalid, "new slice epoch");
    $display("FPGA04E2B_CABAC_TOP_PASS");
  endtask

  task automatic main_defaults;
    m_picture_is_i = 1; m_picture_id = 0;
    m_filter_picture_start_ready = 1; m_input_frame_start_ready = 1;
    m_input_ctu_available = 1; m_input_ctu_active = 1;
    m_open_ready = 1; m_syntax_admission_ready = 1; m_ctu_start_ready = 1;
    m_ctu_init_done = 1; m_partition_start_ready = 1; m_partition_done = 1;
    m_close_ready = 1; m_recon_ctu_finish_ready = 1;
    m_input_ctu_release_ready = 1; m_input_frame_issue_done = 1;
    m_input_frame_idle = 1; m_filtered_block_count = 194400;
    m_picture_start_valid = 1;
    @(posedge clk); check(m_picture_start_ready, "main picture start");
    #1; m_picture_start_valid = 0;
  endtask
  task automatic main_to_drain;
    int last_sent;
    last_sent = -1;
    // Mock only module boundary handshakes, no internal state force.
    for (int j=0; j<5000 && m_control_state!=18; j++) begin
      m_input_ctu_meta[63:32] = 32'(m_completed_ctus);
      m_ctu_retired = 0; m_filter_ctu_done = 0;
      if (m_control_state == 17 && int'(m_completed_ctus) != last_sent) begin
        last_sent = int'(m_completed_ctus);
        m_ctu_retired = 1; m_ctu_retired_id = 16'(m_completed_ctus);
        m_filter_ctu_done = 1; m_next_filter_ctu_id = m_completed_ctus;
      end
      // Sample the event before the sequential done flags are updated.
      @(posedge clk);
      check(!m_error, "legal CTU lifecycle at acceptance");
      #1;
      // The mock producer must withdraw its one-shot completion events.
      m_ctu_retired = 0;
      m_filter_ctu_done = 0;
      #1;
      check(!m_error, "legal CTU lifecycle after event withdrawal");
    end
    m_ctu_retired = 0; m_filter_ctu_done = 0;
    check(m_control_state == 18 && m_completed_ctus == 135, "135 CTUs reach drain");
  endtask
  task automatic test_main;
    reset_all(); main_defaults();
    for (int j=0;j<30 && m_control_state!=11;j++) tick();
    check(m_control_state==11, "main reaches close");
    m_ctu_retired = 1; m_ctu_retired_id = 8;
    @(posedge clk);
    check(m_close_valid && m_error && !m_picture_done_valid, "retire fault isolated from close admission");
    #1; m_ctu_retired = 0;
    check(m_error && !m_close_valid && !m_picture_start_ready, "main fatal state");
    reset_all(); main_defaults(); main_to_drain();
    m_filter_picture_done_valid = 1; m_ctu_retired = 1; m_ctu_retired_id = 134;
    @(posedge clk);
    check(m_error && !m_filter_picture_done_ready && !m_picture_done_valid, "bad retire blocks DPB commit");
    #1; check(m_error && !m_picture_done_valid, "main failure holds");
    reset_all(); main_defaults(); main_to_drain();
    m_filter_picture_done_valid = 1;
    @(posedge clk); check(m_filter_picture_done_ready, "legal DPB completion");
    #1; m_filter_picture_done_valid = 0;
    m_reference_valid = 1; m_reference_configured = 1;
    tick(); check(m_picture_done_valid && !m_error, "legal picture done");
    m_ctu_retired = 1; m_ctu_retired_id = 134;
    @(posedge clk); check(m_error && !m_picture_done_valid, "bad retire blocks picture publish");
    #1;
    $display("FPGA04E2B_MAIN_PASS");
  endtask

  initial begin
    // reset_all drives each test only on post-rising-edge phases.
    @(posedge clk); #1;
    test_bank();
    test_descriptor();
    test_group();
    test_record();
    test_cabac();
    test_main();
    $display("FPGA04E2B_CABAC_LOOP_PASS checks=%0d", checks);
    $finish;
  end
  initial begin
    #2000000;
    $fatal(1, "FPGA04E2B watchdog");
  end
endmodule: TB_FPGA04E2B_CABAC_LOOP
