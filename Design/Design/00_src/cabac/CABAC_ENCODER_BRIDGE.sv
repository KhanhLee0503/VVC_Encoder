//-----------------------------------------------------------
// Description: Encoder entropy bridge, one exclusive Store reader.
// Fault recovery is deliberately reset-only for the original Encoder.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_ENCODER_BRIDGE #(
  parameter logic [6:0] PARA_QP_Y_PRIME  = 7'd34,
  parameter logic [6:0] PARA_QP_CB_PRIME = 7'd35,
  parameter logic [6:0] PARA_QP_CR_PRIME = 7'd36
)(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_SLICE_START_VALID,
  input                I_SLICE_IS_I,
  input                I_CABAC_INIT_SEL,
  input                I_PROFILE_VERIFIED,
  input                I_BYTE_READY,
  input                I_METADATA_READY,
  input        [15:0]  I_SLICE_ID,
  input        [15:0]  I_METADATA_CTU_ID,
  input        [15:0]  I_METADATA_CTU_ORDER,
  input        [11:0]  I_TOKEN_COUNT,
  input        [7:0]   I_METADATA_EPOCH,
  input                I_METADATA_RAM_IDLE,
  input                I_METADATA_RAM_ERROR,
  output logic         O_METADATA_OWNER_VALID,
  output logic [40:0]  O_METADATA_READ_TAG,
  output logic         O_TOKEN_REQ_VALID,
  input                I_TOKEN_REQ_READY,
  input                I_TOKEN_RSP_VALID,
  output logic         O_TOKEN_RSP_READY,
  input        [11:0]  I_TOKEN_RSP_INDEX,
  input        [40:0]  I_TOKEN_RSP_TAG,
  input        [63:0]  I_TOKEN_RSP_DATA,
  output logic         O_CU_REQ_VALID,
  input                I_CU_REQ_READY,
  input                I_CU_RSP_VALID,
  output logic         O_CU_RSP_READY,
  input        [7:0]   I_CU_RSP_INDEX,
  input        [40:0]  I_CU_RSP_TAG,
  input        [438:0] I_CU_RSP_DATA,
  input                I_CU_RSP_INTRA_VALID,
  output logic         O_SLICE_START_READY,
  output logic         O_SLICE_FINISHED,
  output logic         O_SLICE_INVALID,
  output logic [15:0]  O_SLICE_INVALID_ID,
  output logic         O_RESET_REQUIRED,
  output logic         O_ERROR,
  output logic [15:0]  O_ERROR_CODE,
  output logic         O_STORE_FLUSH,
  output logic         O_BYTE_VALID,
  output logic [7:0]   O_BYTE_DATA,
  output logic         O_BYTE_LAST,
  output logic [15:0]  O_BYTE_SLICE_ID,
  output logic         O_METADATA_BANK,
  output logic [11:0]  O_TOKEN_INDEX,
  output logic [7:0]   O_CU_INDEX,
  output logic         O_RECORD_VALID,
  output logic         O_RECORD_IS_EVENT,
  output logic [1:0]   O_RECORD_CLASS,
  output logic [255:0] O_RECORD_DATA,
  output logic [15:0]  O_RECORD_CTU_ID,
  output logic [7:0]   O_RECORD_CU_ID,
  output logic [127:0] O_RECORD_TRANSFORM,
  output logic         O_TRACE_BIN_ACCEPT,
  output logic         O_TRACE_BIN_VALUE,
  output logic [1:0]   O_TRACE_BIN_MODE,
  output logic [8:0]   O_TRACE_BIN_CTX,
  output logic [31:0]  O_NEXT_ORDINAL,
  output logic         O_TU_LOAD_VALID,
  input                I_TU_LOAD_READY,
  output logic [10:0]  O_TU_DESC_INDEX,
  input                I_TU_CONTEXT_VALID,
  input        [159:0] I_TU_DESCRIPTOR,
  input        [15:0]  I_TU_ID,
  input        [12:0]  I_TU_BASE_ADDR,
  input        [8:0]   I_TU_BEAT_COUNT,
  output logic         O_COEFF_REQ_VALID,
  input                I_COEFF_REQ_READY,
  output logic [8:0]   O_COEFF_BEAT_OFFSET,
  input                I_COEFF_RSP_VALID,
  output logic         O_COEFF_RSP_READY,
  input        [63:0]  I_COEFF_RSP_DATA,
  input        [15:0]  I_COEFF_RSP_TU_ID,
  input        [8:0]   I_COEFF_RSP_BEAT_OFFSET,
  input                I_COEFF_RSP_BANK_ID,
  input                I_STORE_ERROR,
  input                I_STORE_READ_CTU_VALID,
  input                I_STORE_READ_CTU_BANK_ID,
  input        [15:0]  I_STORE_READ_CTU_ID,
  input        [15:0]  I_STORE_READ_CTU_ORDER,
  output logic         O_STORE_READ_CTU_READY,
  input                I_STORE_READ_BANK_VALID,
  input                I_STORE_READ_BANK_ID,
  input                I_STORE_READ_PATH_DRAINED,
  output logic         O_STORE_READ_RETIRE_VALID,
  input                I_STORE_READ_RETIRE_READY,
  input                I_STORE_CTU_RETIRED,
  input                I_STORE_CTU_RETIRED_BANK_ID,
  input        [15:0]  I_STORE_CTU_RETIRED_ID,
  input                I_STORE_BUSY
);

  localparam logic signed [7:0] PARA_SLICE_QP = $signed({1'b0,PARA_QP_Y_PRIME}) - 8'sd12;
  logic         w_group_req_valid;
  logic         w_group_req_ready;
  logic [1:0]   w_group_component;
  logic [5:0]   w_group_index;
  logic [2:0]   w_group_x;
  logic [2:0]   w_group_y;
  logic         w_group_prescan;
  logic         w_group_rsp_valid;
  logic         w_group_rsp_ready;
  logic         w_group_rsp_error;
  logic [1:0]   w_group_rsp_component;
  logic [5:0]   w_group_rsp_index;
  logic [255:0] w_group_levels;
  logic         w_group_meta_valid;
  logic [63:0]  w_group_sig_inc;
  logic [79:0]  w_group_level_inc;
  logic [95:0]  w_group_sum_abs;
  logic [15:0]  w_group_ctu_id;
  logic [7:0]   w_group_cu_id;
  logic [15:0]  w_group_rsp_slice_id;
  logic [15:0]  w_group_rsp_ctu_id;
  logic [7:0]   w_group_rsp_cu_id;
  logic         w_group_rsp_prescan;
  logic [15:0]  w_group_slice_id;
  logic         w_ctu_valid;
  logic         w_ctu_ready;
  logic [15:0]  w_ctu_id;
  logic         w_release_valid;
  logic [15:0]  w_release_id;
  logic         w_release_ready;
  logic         w_drained;
  logic         w_group_pending;
  logic         w_flush_pending;
  logic         w_flush_done;
  logic         w_coeff_abort;
  logic         w_encoder_flush;
  logic         w_coeff_busy;
  logic         w_coeff_error;
  logic [3:0]   w_coeff_error_code;
  logic         w_reader_error;
  logic [3:0]   w_reader_error_code;
  logic         w_record_valid;
  logic         w_record_ready;
  logic         w_record_is_event;
  logic [1:0]   w_record_class;
  logic [255:0] w_record_data;
  logic [15:0]  w_record_ctu_id;
  logic [7:0]   w_record_cu_id;
  logic [127:0] w_record_transform;
  logic         w_record_done;
  logic         w_export_done;
  logic         w_export_error;
  logic         w_export_busy;
  logic         w_record_error;
  logic         w_cmd_valid;
  logic         w_cmd_ready;
  logic [2:0]   w_cmd;
  logic [255:0] w_cmd_data;
  logic [15:0]  w_cmd_ctu;
  logic [7:0]   w_cmd_cu;
  logic         w_cmd_done;
  logic         w_core_error;
  logic         w_record_busy;
  logic [3:0]   w_record_error_code;
  logic [7:0]   w_core_error_code;
  logic         w_core_ready;
  logic         w_init_done;
  logic         w_core_done;
  logic [15:0]  w_core_done_id;
  logic         w_core_invalid;
  logic         w_core_abort;
  logic         w_byte_valid;
  logic         r_failed, r_finished, r_is_i, r_profile_verified;
  logic [15:0]  r_slice_id, r_error_code;
  logic         w_start, w_abort, w_child_fault;
  logic r_metadata_owner_valid;
  logic [40:0] r_metadata_tag;
  logic w_cache_valid, w_metadata_idle;
  logic [255:0] w_cache_header;
  logic [127:0] w_cache_transform;
  assign O_METADATA_OWNER_VALID = r_metadata_owner_valid && !w_abort &&
    I_STORE_READ_BANK_VALID && I_STORE_READ_BANK_ID == r_metadata_tag[40];
  assign O_METADATA_READ_TAG = r_metadata_tag;
  assign w_child_fault       = w_export_error || w_record_error || w_core_error ||
                               I_METADATA_RAM_ERROR;

  // Capture the exact same ownership transaction as the coefficient lifecycle.
  // The pre-acquire metadata bank is only a candidate; it must never address RAM.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_metadata_owner_valid <= 1'b0;
      r_metadata_tag <= '0;
    end else if (w_abort || I_STORE_CTU_RETIRED) begin
      r_metadata_owner_valid <= 1'b0;
    end else if (I_STORE_READ_CTU_VALID && O_STORE_READ_CTU_READY) begin
      r_metadata_owner_valid <= 1'b1;
      r_metadata_tag <= {I_STORE_READ_CTU_BANK_ID,I_METADATA_CTU_ID,
                         I_METADATA_CTU_ORDER,I_METADATA_EPOCH};
    end
  end
  // Registered fault aggregation avoids an abort/error combinational loop.
  assign w_abort             = I_ABORT || r_failed;
  assign O_SLICE_START_READY = I_RESETN && !w_abort && I_PROFILE_VERIFIED &&
    PARA_QP_Y_PRIME >= 12 && PARA_QP_Y_PRIME <= 75 &&
    PARA_QP_CB_PRIME <= 75 && PARA_QP_CR_PRIME <= 75 &&
    w_core_ready && !w_export_busy && !w_record_busy && !w_coeff_busy &&
    I_METADATA_RAM_IDLE && !I_METADATA_RAM_ERROR && !r_metadata_owner_valid;
  assign w_start             = I_SLICE_START_VALID && O_SLICE_START_READY;
  assign O_RESET_REQUIRED    = r_failed || I_ABORT;
  assign O_ERROR             = r_failed;
  assign O_ERROR_CODE        = r_error_code;
  assign O_SLICE_FINISHED    = r_finished && !w_abort;
  assign O_SLICE_INVALID     = r_failed || w_core_invalid || I_ABORT;
  assign O_STORE_FLUSH       = w_abort || w_encoder_flush;
  assign O_BYTE_VALID        = w_byte_valid && !w_abort;
  // Trace is an accepted record, not a second independently backpressured stream.
  assign O_RECORD_VALID      = w_record_valid && w_record_ready;
  assign O_RECORD_IS_EVENT   = w_record_is_event;
  assign O_RECORD_CLASS      = w_record_class;
  assign O_RECORD_DATA       = w_record_data;
  assign O_RECORD_CTU_ID     = w_record_ctu_id;
  assign O_RECORD_CU_ID      = w_record_cu_id;
  assign O_RECORD_TRANSFORM  = w_record_transform;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_failed           <= 1'b0;
      r_finished         <= 1'b0;
      r_is_i             <= 1'b0;
      r_profile_verified <= 1'b0;
      r_slice_id         <= '0;
      r_error_code       <= '0;
    end
    else begin
      if (w_start) begin
        r_finished         <= 1'b0;
        r_is_i             <= I_SLICE_IS_I;
        r_profile_verified <= I_PROFILE_VERIFIED;
        r_slice_id         <= I_SLICE_ID;
      end
      if (w_core_done && w_export_done && !w_abort && w_core_done_id == r_slice_id)
        r_finished <= 1'b1;
      if (!r_failed) begin
        if (I_ABORT || w_child_fault || w_coeff_error || w_reader_error || w_coeff_abort || I_STORE_ERROR ||
            (w_core_done && w_export_done && w_core_done_id != r_slice_id)) begin
          r_failed   <= 1'b1;
          r_finished <= 1'b0;
          if (I_ABORT) r_error_code <= 16'h0100;
          else if (w_core_error) r_error_code <= {8'h02,w_core_error_code};
          else if (w_record_error) r_error_code <= {12'h030,w_record_error_code};
          else if (w_export_error) r_error_code <= 16'h0400;
          else if (I_METADATA_RAM_ERROR) r_error_code <= 16'h0900;
          else if (w_reader_error) r_error_code <= {12'h050,w_reader_error_code};
          else if (w_coeff_error) r_error_code <= {12'h060,w_coeff_error_code};
          else if (I_STORE_ERROR) r_error_code <= 16'h0700;
          else r_error_code <= 16'h0800;
        end
      end
    end
  end
  CABAC_COEFFICIENT_ADAPTER U_COEFFICIENT_ADAPTER (
    .I_CLK                       (I_CLK),
    .I_RESETN                    (I_RESETN),
    .I_CU_VALID                  (w_cache_valid),
    .I_CU_HEADER                 (w_cache_header),
    .I_CU_TRANSFORM              (w_cache_transform),
    .I_GROUP_REQ_VALID           (w_group_req_valid),
    .O_GROUP_REQ_READY           (w_group_req_ready),
    .I_GROUP_SLICE_ID            (w_group_slice_id),
    .I_GROUP_CTU_ID              (w_group_ctu_id),
    .I_GROUP_CU_ID               (w_group_cu_id),
    .I_GROUP_COMPONENT           (w_group_component),
    .I_GROUP_INDEX               (w_group_index),
    .I_GROUP_X                   (w_group_x),
    .I_GROUP_Y                   (w_group_y),
    .I_GROUP_PRESCAN             (w_group_prescan),
    .O_GROUP_RSP_VALID           (w_group_rsp_valid),
    .I_GROUP_RSP_READY           (w_group_rsp_ready),
    .O_GROUP_RSP_ERROR           (w_group_rsp_error),
    .O_GROUP_RSP_SLICE_ID        (w_group_rsp_slice_id),
    .O_GROUP_RSP_CTU_ID          (w_group_rsp_ctu_id),
    .O_GROUP_RSP_CU_ID           (w_group_rsp_cu_id),
    .O_GROUP_RSP_COMPONENT       (w_group_rsp_component),
    .O_GROUP_RSP_INDEX           (w_group_rsp_index),
    .O_GROUP_RSP_PRESCAN         (w_group_rsp_prescan),
    .O_GROUP_LEVELS              (w_group_levels),
    .O_GROUP_META_VALID          (w_group_meta_valid),
    .O_GROUP_SIG_INC             (w_group_sig_inc),
    .O_GROUP_LEVEL_INC           (w_group_level_inc),
    .O_GROUP_SUM_ABS             (w_group_sum_abs),
    .O_TU_LOAD_VALID             (O_TU_LOAD_VALID),
    .I_TU_LOAD_READY             (I_TU_LOAD_READY),
    .O_TU_DESC_INDEX             (O_TU_DESC_INDEX),
    .I_TU_CONTEXT_VALID          (I_TU_CONTEXT_VALID),
    .I_TU_DESCRIPTOR             (I_TU_DESCRIPTOR),
    .I_TU_ID                     (I_TU_ID),
    .I_TU_BASE_ADDR              (I_TU_BASE_ADDR),
    .I_TU_BEAT_COUNT             (I_TU_BEAT_COUNT),
    .O_COEFF_REQ_VALID           (O_COEFF_REQ_VALID),
    .I_COEFF_REQ_READY           (I_COEFF_REQ_READY),
    .O_COEFF_BEAT_OFFSET         (O_COEFF_BEAT_OFFSET),
    .I_COEFF_RSP_VALID           (I_COEFF_RSP_VALID),
    .O_COEFF_RSP_READY           (O_COEFF_RSP_READY),
    .I_COEFF_RSP_DATA            (I_COEFF_RSP_DATA),
    .I_COEFF_RSP_TU_ID           (I_COEFF_RSP_TU_ID),
    .I_COEFF_RSP_BEAT_OFFSET     (I_COEFF_RSP_BEAT_OFFSET),
    .I_COEFF_RSP_BANK_ID         (I_COEFF_RSP_BANK_ID),
    .I_STORE_ERROR               (I_STORE_ERROR),
    .O_READER_IDLE               (),
    .O_READER_ERROR              (w_reader_error),
    .O_READER_ERROR_CODE         (w_reader_error_code),
    .I_ABORT                     (w_abort),
    .I_CHILD_ERROR               (w_child_fault),
    .I_CLEAR_ERROR               (1'b0),
    .I_STORE_READ_CTU_VALID      (I_STORE_READ_CTU_VALID),
    .I_STORE_READ_CTU_BANK_ID    (I_STORE_READ_CTU_BANK_ID),
    .I_STORE_READ_CTU_ID         (I_STORE_READ_CTU_ID),
    .I_STORE_READ_CTU_ORDER      (I_STORE_READ_CTU_ORDER),
    .O_STORE_READ_CTU_READY      (O_STORE_READ_CTU_READY),
    .I_METADATA_READY            (I_METADATA_READY),
    .I_METADATA_CTU_ID           (I_METADATA_CTU_ID),
    .I_METADATA_CTU_ORDER        (I_METADATA_CTU_ORDER),
    .O_METADATA_BANK             (O_METADATA_BANK),
    .O_EXPORT_CTU_VALID          (w_ctu_valid),
    .I_EXPORT_CTU_READY          (w_ctu_ready),
    .O_EXPORT_CTU_ID             (w_ctu_id),
    .O_OWNER_VALID               (),
    .O_OWNER_BANK                (),
    .O_OWNER_CTU                 (),
    .I_STORE_READ_BANK_VALID     (I_STORE_READ_BANK_VALID),
    .I_STORE_READ_BANK_ID        (I_STORE_READ_BANK_ID),
    .I_STORE_READ_PATH_DRAINED   (I_STORE_READ_PATH_DRAINED &&
                                 w_metadata_idle && I_METADATA_RAM_IDLE),
    .I_CABAC_GROUP_PENDING       (w_group_pending),
    .I_RELEASE_VALID             (w_release_valid),
    .I_RELEASE_ID                (w_release_id),
    .O_RELEASE_READY             (w_release_ready),
    .O_COEFF_DRAINED             (w_drained),
    .O_STORE_READ_RETIRE_VALID   (O_STORE_READ_RETIRE_VALID),
    .I_STORE_READ_RETIRE_READY   (I_STORE_READ_RETIRE_READY),
    .I_STORE_CTU_RETIRED         (I_STORE_CTU_RETIRED),
    .I_STORE_CTU_RETIRED_BANK_ID (I_STORE_CTU_RETIRED_BANK_ID),
    .I_STORE_CTU_RETIRED_ID      (I_STORE_CTU_RETIRED_ID),
    .I_STORE_BUSY                (I_STORE_BUSY),
    .I_CABAC_FLUSH_PENDING       (w_flush_pending),
    .I_ENCODER_FLUSH_DONE        (1'b0),
    .O_ENCODER_FLUSH_REQUEST     (w_encoder_flush),
    .O_ABORT_REQUEST             (w_coeff_abort),
    .O_FLUSH_DONE                (w_flush_done),
    .O_BUSY                      (w_coeff_busy),
    .O_ERROR                     (w_coeff_error),
    .O_ERROR_CODE                (w_coeff_error_code)
  );
  CABAC_SEMANTIC_EXPORT U_SEMANTIC_EXPORT (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_ABORT             (w_abort),
    .I_SLICE_START       (w_init_done),
    .I_CTU_VALID         (w_ctu_valid),
    .O_CTU_READY         (w_ctu_ready),
    .I_CTU_ID            (w_ctu_id),
    .I_TOKEN_COUNT       (I_TOKEN_COUNT),
    .I_OWNER_VALID       (O_METADATA_OWNER_VALID),
    .I_OWNER_TAG         (O_METADATA_READ_TAG),
    .O_TOKEN_REQ_VALID   (O_TOKEN_REQ_VALID),
    .I_TOKEN_REQ_READY   (I_TOKEN_REQ_READY),
    .O_TOKEN_INDEX       (O_TOKEN_INDEX),
    .I_TOKEN_RSP_VALID   (I_TOKEN_RSP_VALID),
    .O_TOKEN_RSP_READY   (O_TOKEN_RSP_READY),
    .I_TOKEN_RSP_INDEX   (I_TOKEN_RSP_INDEX),
    .I_TOKEN_RSP_TAG     (I_TOKEN_RSP_TAG),
    .I_TOKEN_RSP_DATA    (I_TOKEN_RSP_DATA),
    .O_CU_REQ_VALID      (O_CU_REQ_VALID),
    .I_CU_REQ_READY      (I_CU_REQ_READY),
    .O_CU_INDEX          (O_CU_INDEX),
    .I_CU_RSP_VALID      (I_CU_RSP_VALID),
    .O_CU_RSP_READY      (O_CU_RSP_READY),
    .I_CU_RSP_INDEX      (I_CU_RSP_INDEX),
    .I_CU_RSP_TAG        (I_CU_RSP_TAG),
    .I_CU_RSP_DATA       (I_CU_RSP_DATA),
    .I_CU_RSP_INTRA_VALID (I_CU_RSP_INTRA_VALID),
    .O_CACHE_VALID       (w_cache_valid),
    .O_CACHE_HEADER      (w_cache_header),
    .O_CACHE_TRANSFORM   (w_cache_transform),
    .O_METADATA_IDLE     (w_metadata_idle),
    .I_COEFF_DRAINED     (w_drained),
    .O_CTU_RELEASE       (w_release_valid),
    .I_CTU_RELEASE_READY (w_release_ready),
    .O_CTU_RELEASE_ID    (w_release_id),
    .I_END_SLICE         (1'b1),
    .O_END_READY         (),
    .O_SLICE_RECORD_DONE (w_export_done),
    .O_RECORD_VALID      (w_record_valid),
    .I_RECORD_READY      (w_record_ready),
    .O_RECORD_IS_EVENT   (w_record_is_event),
    .O_RECORD_CLASS      (w_record_class),
    .O_RECORD_DATA       (w_record_data),
    .O_RECORD_CTU_ID     (w_record_ctu_id),
    .O_RECORD_CU_ID      (w_record_cu_id),
    .O_RECORD_TRANSFORM  (w_record_transform),
    .I_RECORD_DONE       (w_record_done),
    .I_ADAPTER_ERROR     (w_record_error || I_METADATA_RAM_ERROR),
    .O_ERROR             (w_export_error),
    .O_BUSY              (w_export_busy)
  );
  CABAC_RECORD_ADAPTER #(
    .PARA_QP_Y_PRIME  (PARA_QP_Y_PRIME),
    .PARA_QP_CB_PRIME (PARA_QP_CB_PRIME),
    .PARA_QP_CR_PRIME (PARA_QP_CR_PRIME)
  ) U_RECORD_ADAPTER (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (w_abort),
    .I_SLICE_START      (w_init_done),
    .I_SLICE_IS_I       (r_is_i),
    .I_SLICE_QP         (PARA_SLICE_QP),
    .I_PROFILE_VERIFIED (r_profile_verified),
    .I_RECORD_VALID     (w_record_valid),
    .O_RECORD_READY     (w_record_ready),
    .I_RECORD_IS_EVENT  (w_record_is_event),
    .I_RECORD_CLASS     (w_record_class),
    .I_RECORD_DATA      (w_record_data),
    .I_RECORD_CTU_ID    (w_record_ctu_id),
    .I_RECORD_CU_ID     (w_record_cu_id),
    .I_RECORD_TRANSFORM (w_record_transform),
    .O_RECORD_DONE      (w_record_done),
    .O_CMD_VALID        (w_cmd_valid),
    .I_CMD_READY        (w_cmd_ready),
    .O_CMD              (w_cmd),
    .O_CMD_DATA         (w_cmd_data),
    .O_CTU_ID           (w_cmd_ctu),
    .O_CU_ID            (w_cmd_cu),
    .I_CMD_DONE         (w_cmd_done),
    .I_CABAC_ERROR      (w_core_error),
    .O_BUSY             (w_record_busy),
    .O_ERROR            (w_record_error),
    .O_ERROR_CODE       (w_record_error_code),
    .O_ABORT_REQUEST    ()
  );
  CABAC_TOP U_TOP (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (w_abort),
    .I_SLICE_START_VALID   (w_start),
    .I_SLICE_IS_I          (I_SLICE_IS_I),
    .I_CABAC_INIT_SEL      (I_CABAC_INIT_SEL),
    .I_CMD_VALID           (w_cmd_valid),
    .I_SLICE_DONE_READY    (w_export_done && !w_abort),
    .I_BYTE_READY          (I_BYTE_READY && !w_abort),
    .I_SLICE_ID            (I_SLICE_ID),
    .I_CMD                 (w_cmd),
    .I_CMD_DATA            (w_cmd_data),
    .I_SLICE_QP            (PARA_SLICE_QP),
    .I_CTU_ID              (w_cmd_ctu),
    .I_CU_ID               (w_cmd_cu),
    .O_GROUP_REQ_VALID     (w_group_req_valid),
    .I_GROUP_REQ_READY     (w_group_req_ready),
    .O_GROUP_COMPONENT     (w_group_component),
    .O_GROUP_INDEX         (w_group_index),
    .O_GROUP_X             (w_group_x),
    .O_GROUP_Y             (w_group_y),
    .O_GROUP_PRESCAN       (w_group_prescan),
    .I_GROUP_RSP_VALID     (w_group_rsp_valid),
    .O_GROUP_RSP_READY     (w_group_rsp_ready),
    .I_GROUP_RSP_ERROR     (w_group_rsp_error),
    .I_GROUP_RSP_COMPONENT (w_group_rsp_component),
    .I_GROUP_RSP_INDEX     (w_group_rsp_index),
    .I_GROUP_LEVELS        (w_group_levels),
    .I_GROUP_META_VALID    (w_group_meta_valid),
    .I_GROUP_SIG_INC       (w_group_sig_inc),
    .I_GROUP_LEVEL_INC     (w_group_level_inc),
    .I_GROUP_SUM_ABS       (w_group_sum_abs),
    .O_SLICE_START_READY   (w_core_ready),
    .O_INIT_DONE           (w_init_done),
    .O_CMD_READY           (w_cmd_ready),
    .O_CMD_DONE            (w_cmd_done),
    .O_SLICE_DONE_VALID    (w_core_done),
    .O_SLICE_DONE_ID       (w_core_done_id),
    .O_SLICE_INVALID       (w_core_invalid),
    .O_ABORT_ALL           (w_core_abort),
    .O_BUSY                (),
    .O_ERROR               (w_core_error),
    .O_ERROR_CODE          (w_core_error_code),
    .O_BYTE_VALID          (w_byte_valid),
    .O_BYTE_DATA           (O_BYTE_DATA),
    .O_BYTE_LAST           (O_BYTE_LAST),
    .O_GROUP_CTU_ID        (w_group_ctu_id),
    .O_GROUP_CU_ID         (w_group_cu_id),
    .O_TRACE_DESC_ACCEPT   (),
    .O_TRACE_DESC_RETIRE   (),
    .O_TRACE_DESC          (),
    .O_TRACE_OWNER         (),
    .O_NEXT_ORDINAL        (O_NEXT_ORDINAL),
    .O_TRACE_BIN_ACCEPT    (O_TRACE_BIN_ACCEPT),
    .O_TRACE_BIN_VALUE     (O_TRACE_BIN_VALUE),
    .O_TRACE_BIN_MODE      (O_TRACE_BIN_MODE),
    .O_TRACE_BIN_CTX       (O_TRACE_BIN_CTX),
    .I_FLUSH_DONE          (w_flush_done),
    .I_GROUP_RSP_SLICE_ID  (w_group_rsp_slice_id),
    .I_GROUP_RSP_CTU_ID    (w_group_rsp_ctu_id),
    .I_GROUP_RSP_CU_ID     (w_group_rsp_cu_id),
    .I_GROUP_RSP_PRESCAN   (w_group_rsp_prescan),
    .O_GROUP_SLICE_ID      (w_group_slice_id),
    .O_BYTE_SLICE_ID       (O_BYTE_SLICE_ID),
    .O_SLICE_INVALID_ID    (O_SLICE_INVALID_ID),
    .O_SLICE_ACTIVE        (),
    .O_FLUSH_PENDING       (w_flush_pending),
    .O_GROUP_PENDING       (w_group_pending)
  );
endmodule: CABAC_ENCODER_BRIDGE
