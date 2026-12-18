//-----------------------------------------------------------
// Description: Cabac Coding Core.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CODING_CORE
  import CABAC_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input                      I_CLK,
  input                      I_RESETN,
  input                      I_ABORT,
  input                      I_SLICE_START_VALID,
  output logic               O_SLICE_START_READY,
  input                      I_SLICE_IS_I,
  input                      I_CABAC_INIT_SEL,
  input        signed [7:0]  I_SLICE_QP,
  output logic               O_INIT_DONE,
  input                      I_BIN_VALID,
  output logic               O_BIN_READY,
  input                      I_BIN_VALUE,
  input               [1:0]  I_BIN_MODE,
  input               [8:0]  I_BIN_CTX_IDX,
  output logic               O_BIN_DONE,
  input                      I_SLICE_END_VALID,
  output logic               O_SLICE_END_READY,
  output logic               O_SLICE_DONE,
  output logic               O_BUSY,
  output logic               O_ERROR,
  output logic        [3:0]  O_ERROR_CODE,
  output logic        [4:0]  O_CONTROL_STATE,
  output logic               O_BYTE_VALID,
  input                      I_BYTE_READY,
  output logic        [7:0]  O_BYTE_DATA,
  output logic               O_BYTE_LAST,
  output logic        [8:0]  O_STATE_RANGE,
  output logic        [31:0] O_STATE_LOW,
  output logic        [4:0]  O_STATE_BITS_LEFT,
  output logic        [7:0]  O_BUFFERED_BYTE,
  output logic        [31:0] O_PENDING_COUNT
);

  logic               w_sub_abort;
  logic               w_init_valid;
  logic               w_ctx_init_ready;
  logic               w_slice_is_i;
  logic               w_cabac_init_sel;
  logic signed [7:0]  w_slice_qp;
  logic               w_ctx_init_done;
  logic               w_ctx_req_valid;
  logic               w_ctx_req_ready;
  logic               w_ctx_req_write;
  logic        [8:0]  w_ctx_req_idx;
  logic        [31:0] w_ctx_req_state;
  logic               w_ctx_rsp_valid;
  logic               w_ctx_rsp_ready;
  logic               w_ctx_rsp_write;
  logic        [8:0]  w_ctx_rsp_idx;
  logic        [31:0] w_ctx_rsp_state;
  logic               w_ctx_rsp_error;
  logic               w_ctx_error;
  logic               w_prob_req_valid;
  logic               w_prob_req_ready;
  logic        [31:0] w_prob_req_state;
  logic               w_arith_req_bin;
  logic               w_prob_rsp_valid;
  logic               w_prob_rsp_ready;
  logic               w_prob_rsp_mps;
  logic        [7:0]  w_prob_rsp_range_lps;
  logic        [31:0] w_prob_rsp_state;
  logic               w_prob_rsp_error;
  logic               w_arith_init_ready;
  logic               w_arith_initialized;
  logic               w_arith_req_valid;
  logic               w_arith_req_ready;
  logic        [1:0]  w_arith_req_mode;
  logic               w_arith_req_mps;
  logic        [7:0]  w_arith_req_range_lps;
  logic               w_raw_ready;
  logic               w_raw_valid;
  logic        [8:0]  w_raw_range;
  logic        [31:0] w_raw_low;
  logic        [4:0]  w_raw_bits_left;
  logic        [1:0]  w_raw_mode;
  logic               w_raw_terminal;
  logic               w_raw_error;
  logic               w_commit_valid;
  logic               w_commit_ready;
  logic        [8:0]  w_commit_range;
  logic        [31:0] w_commit_low;
  logic        [4:0]  w_commit_bits_left;
  logic               w_commit_error;
  logic               w_terminated;
  logic               w_norm_ready;
  logic               w_norm_valid;
  logic        [8:0]  w_norm_range;
  logic        [31:0] w_norm_low;
  logic        [4:0]  w_norm_bits_left;
  logic        [1:0]  w_norm_mode;
  logic               w_norm_terminal;
  logic               w_norm_writeout;
  logic               w_norm_error;
  logic               w_byte_init_ready;
  logic               w_byte_req_valid;
  logic               w_byte_req_ready;
  logic        [1:0]  w_byte_req_cmd;
  logic        [31:0] w_byte_req_low;
  logic        [4:0]  w_byte_req_bits_left;
  logic               w_byte_rsp_valid;
  logic               w_byte_rsp_ready;
  logic        [31:0] w_byte_rsp_low;
  logic        [4:0]  w_byte_rsp_bits_left;
  logic               w_byte_rsp_error;
  logic               w_byte_finished;

  CABAC_MAIN_CONTROLLER u_main_controller (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (I_ABORT),
    .I_SLICE_START_VALID   (I_SLICE_START_VALID),
    .O_SLICE_START_READY   (O_SLICE_START_READY),
    .I_SLICE_IS_I          (I_SLICE_IS_I),
    .I_CABAC_INIT_SEL      (I_CABAC_INIT_SEL),
    .I_SLICE_QP            (I_SLICE_QP),
    .O_INIT_DONE           (O_INIT_DONE),
    .I_BIN_VALID           (I_BIN_VALID),
    .O_BIN_READY           (O_BIN_READY),
    .I_BIN_VALUE           (I_BIN_VALUE),
    .I_BIN_MODE            (I_BIN_MODE),
    .I_BIN_CTX_IDX         (I_BIN_CTX_IDX),
    .O_BIN_DONE            (O_BIN_DONE),
    .I_SLICE_END_VALID     (I_SLICE_END_VALID),
    .O_SLICE_END_READY     (O_SLICE_END_READY),
    .O_SLICE_DONE          (O_SLICE_DONE),
    .O_BUSY                (O_BUSY),
    .O_ERROR               (O_ERROR),
    .O_ERROR_CODE          (O_ERROR_CODE),
    .O_CONTROL_STATE       (O_CONTROL_STATE),
    .O_SUB_ABORT           (w_sub_abort),
    .O_INIT_VALID          (w_init_valid),
    .I_CTX_INIT_READY      (w_ctx_init_ready),
    .O_SLICE_IS_I          (w_slice_is_i),
    .O_CABAC_INIT_SEL      (w_cabac_init_sel),
    .O_SLICE_QP            (w_slice_qp),
    .I_CTX_INIT_DONE       (w_ctx_init_done),
    .O_CTX_REQ_VALID       (w_ctx_req_valid),
    .I_CTX_REQ_READY       (w_ctx_req_ready),
    .O_CTX_REQ_WRITE       (w_ctx_req_write),
    .O_CTX_REQ_IDX         (w_ctx_req_idx),
    .O_CTX_REQ_STATE       (w_ctx_req_state),
    .I_CTX_RSP_VALID       (w_ctx_rsp_valid),
    .O_CTX_RSP_READY       (w_ctx_rsp_ready),
    .I_CTX_RSP_WRITE       (w_ctx_rsp_write),
    .I_CTX_RSP_IDX         (w_ctx_rsp_idx),
    .I_CTX_RSP_STATE       (w_ctx_rsp_state),
    .I_CTX_RSP_ERROR       (w_ctx_rsp_error),
    .I_CTX_ERROR           (w_ctx_error),
    .O_PROB_REQ_VALID      (w_prob_req_valid),
    .I_PROB_REQ_READY      (w_prob_req_ready),
    .O_PROB_REQ_STATE      (w_prob_req_state),
    .O_ARITH_REQ_BIN       (w_arith_req_bin),
    .I_PROB_RSP_VALID      (w_prob_rsp_valid),
    .O_PROB_RSP_READY      (w_prob_rsp_ready),
    .I_PROB_RSP_MPS        (w_prob_rsp_mps),
    .I_PROB_RSP_RANGE_LPS  (w_prob_rsp_range_lps),
    .I_PROB_RSP_STATE      (w_prob_rsp_state),
    .I_PROB_RSP_ERROR      (w_prob_rsp_error),
    .I_ARITH_INIT_READY    (w_arith_init_ready),
    .I_ARITH_INITIALIZED   (w_arith_initialized),
    .O_ARITH_REQ_VALID     (w_arith_req_valid),
    .I_ARITH_REQ_READY     (w_arith_req_ready),
    .O_ARITH_REQ_MODE      (w_arith_req_mode),
    .O_ARITH_REQ_MPS       (w_arith_req_mps),
    .O_ARITH_REQ_RANGE_LPS (w_arith_req_range_lps),
    .O_COMMIT_VALID        (w_commit_valid),
    .I_COMMIT_READY        (w_commit_ready),
    .O_COMMIT_RANGE        (w_commit_range),
    .O_COMMIT_LOW          (w_commit_low),
    .O_COMMIT_BITS_LEFT    (w_commit_bits_left),
    .I_COMMIT_ERROR        (w_commit_error),
    .I_TERMINATED          (w_terminated),
    .O_NORM_READY          (w_norm_ready),
    .I_NORM_VALID          (w_norm_valid),
    .I_NORM_RANGE          (w_norm_range),
    .I_NORM_LOW            (w_norm_low),
    .I_NORM_BITS_LEFT      (w_norm_bits_left),
    .I_NORM_MODE           (w_norm_mode),
    .I_NORM_TERMINAL       (w_norm_terminal),
    .I_NORM_WRITEOUT       (w_norm_writeout),
    .I_NORM_ERROR          (w_norm_error),
    .I_BYTE_INIT_READY     (w_byte_init_ready),
    .O_BYTE_REQ_VALID      (w_byte_req_valid),
    .I_BYTE_REQ_READY      (w_byte_req_ready),
    .O_BYTE_REQ_CMD        (w_byte_req_cmd),
    .O_BYTE_REQ_LOW        (w_byte_req_low),
    .O_BYTE_REQ_BITS_LEFT  (w_byte_req_bits_left),
    .I_BYTE_RSP_VALID      (w_byte_rsp_valid),
    .O_BYTE_RSP_READY      (w_byte_rsp_ready),
    .I_BYTE_RSP_LOW        (w_byte_rsp_low),
    .I_BYTE_RSP_BITS_LEFT  (w_byte_rsp_bits_left),
    .I_BYTE_RSP_ERROR      (w_byte_rsp_error),
    .I_STATE_LOW           (O_STATE_LOW),
    .I_STATE_BITS_LEFT     (O_STATE_BITS_LEFT)
  );

  CABAC_CONTEXT_STATE_MEMORY u_context_state_memory (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_ABORT            (w_sub_abort),
    .I_INIT_START_VALID (w_init_valid),
    .O_INIT_START_READY (w_ctx_init_ready),
    .I_SLICE_IS_I       (w_slice_is_i),
    .I_CABAC_INIT_SEL   (w_cabac_init_sel),
    .I_SLICE_QP         (w_slice_qp),
    .O_INIT_DONE        (w_ctx_init_done),
    .I_CTX_REQ_VALID    (w_ctx_req_valid),
    .O_CTX_REQ_READY    (w_ctx_req_ready),
    .I_CTX_REQ_WRITE    (w_ctx_req_write),
    .I_CTX_REQ_IDX      (w_ctx_req_idx),
    .I_CTX_REQ_STATE    (w_ctx_req_state),
    .O_CTX_RSP_VALID    (w_ctx_rsp_valid),
    .I_CTX_RSP_READY    (w_ctx_rsp_ready),
    .O_CTX_RSP_WRITE    (w_ctx_rsp_write),
    .O_CTX_RSP_IDX      (w_ctx_rsp_idx),
    .O_CTX_RSP_STATE    (w_ctx_rsp_state),
    .O_CTX_RSP_ERROR    (w_ctx_rsp_error),
    .O_BUSY             (),
    .O_ERROR            (w_ctx_error),
    .O_ERROR_CODE       ()
  );

  CABAC_PROBABILITY_ENGINE u_probability_engine (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_ABORT              (w_sub_abort),
    .I_PROB_REQ_VALID     (w_prob_req_valid),
    .O_PROB_REQ_READY     (w_prob_req_ready),
    .I_PROB_REQ_STATE     (w_prob_req_state),
    .I_PROB_REQ_RANGE     (O_STATE_RANGE),
    .I_PROB_REQ_BIN       (w_arith_req_bin),
    .O_PROB_RSP_VALID     (w_prob_rsp_valid),
    .I_PROB_RSP_READY     (w_prob_rsp_ready),
    .O_PROB_RSP_MPS       (w_prob_rsp_mps),
    .O_PROB_RSP_RANGE_LPS (w_prob_rsp_range_lps),
    .O_PROB_RSP_STATE     (w_prob_rsp_state),
    .O_PROB_RSP_ERROR     (w_prob_rsp_error),
    .O_BUSY               ()
  );

  CABAC_BINARY_ARITHMETIC_ENCODER u_arithmetic_encoder (
    .I_CLK                 (I_CLK),
    .I_RESETN              (I_RESETN),
    .I_ABORT               (w_sub_abort),
    .I_INIT_VALID          (w_init_valid),
    .O_INIT_READY          (w_arith_init_ready),
    .O_INITIALIZED         (w_arith_initialized),
    .I_ARITH_REQ_VALID     (w_arith_req_valid),
    .O_ARITH_REQ_READY     (w_arith_req_ready),
    .I_ARITH_REQ_MODE      (w_arith_req_mode),
    .I_ARITH_REQ_BIN       (w_arith_req_bin),
    .I_ARITH_REQ_MPS       (w_arith_req_mps),
    .I_ARITH_REQ_RANGE_LPS (w_arith_req_range_lps),
    .I_ARITH_RSP_READY     (w_raw_ready),
    .O_ARITH_RSP_VALID     (w_raw_valid),
    .O_ARITH_RSP_RANGE     (w_raw_range),
    .O_ARITH_RSP_LOW       (w_raw_low),
    .O_ARITH_RSP_BITS_LEFT (w_raw_bits_left),
    .O_ARITH_RSP_MODE      (w_raw_mode),
    .O_ARITH_RSP_TERMINAL  (w_raw_terminal),
    .O_ARITH_RSP_ERROR     (w_raw_error),
    .I_COMMIT_VALID        (w_commit_valid),
    .O_COMMIT_READY        (w_commit_ready),
    .I_COMMIT_RANGE        (w_commit_range),
    .I_COMMIT_LOW          (w_commit_low),
    .I_COMMIT_BITS_LEFT    (w_commit_bits_left),
    .O_COMMIT_ERROR        (w_commit_error),
    .O_STATE_RANGE         (O_STATE_RANGE),
    .O_STATE_LOW           (O_STATE_LOW),
    .O_STATE_BITS_LEFT     (O_STATE_BITS_LEFT),
    .O_TERMINATED          (w_terminated),
    .O_BUSY                ()
  );

  CABAC_RENORMALIZATION_ENGINE u_renormalization_engine (
    .I_RENORM_REQ_VALID     (w_raw_valid),
    .I_RENORM_REQ_RANGE     (w_raw_range),
    .I_RENORM_REQ_LOW       (w_raw_low),
    .I_RENORM_REQ_BITS_LEFT (w_raw_bits_left),
    .I_RENORM_REQ_MODE      (w_raw_mode),
    .I_RENORM_REQ_TERMINAL  (w_raw_terminal),
    .I_RENORM_REQ_ERROR     (w_raw_error),
    .O_RENORM_REQ_READY     (w_raw_ready),
    .I_RENORM_RSP_READY     (w_norm_ready),
    .O_RENORM_RSP_VALID     (w_norm_valid),
    .O_RENORM_RSP_RANGE     (w_norm_range),
    .O_RENORM_RSP_LOW       (w_norm_low),
    .O_RENORM_RSP_BITS_LEFT (w_norm_bits_left),
    .O_RENORM_RSP_MODE      (w_norm_mode),
    .O_RENORM_RSP_TERMINAL  (w_norm_terminal),
    .O_RENORM_RSP_WRITEOUT  (w_norm_writeout),
    .O_RENORM_RSP_ERROR     (w_norm_error)
  );

  CABAC_BYTE_OUTPUT_ENGINE u_byte_output_engine (
    .I_CLK                (I_CLK),
    .I_RESETN             (I_RESETN),
    .I_ABORT              (w_sub_abort),
    .I_INIT_VALID         (w_init_valid),
    .O_INIT_READY         (w_byte_init_ready),
    .I_BYTE_REQ_VALID     (w_byte_req_valid),
    .O_BYTE_REQ_READY     (w_byte_req_ready),
    .I_BYTE_REQ_CMD       (w_byte_req_cmd),
    .I_BYTE_REQ_LOW       (w_byte_req_low),
    .I_BYTE_REQ_BITS_LEFT (w_byte_req_bits_left),
    .O_BYTE_RSP_VALID     (w_byte_rsp_valid),
    .I_BYTE_RSP_READY     (w_byte_rsp_ready),
    .O_BYTE_RSP_LOW       (w_byte_rsp_low),
    .O_BYTE_RSP_BITS_LEFT (w_byte_rsp_bits_left),
    .O_BYTE_RSP_ERROR     (w_byte_rsp_error),
    .O_BYTE_VALID         (O_BYTE_VALID),
    .I_BYTE_READY         (I_BYTE_READY),
    .O_BYTE_DATA          (O_BYTE_DATA),
    .O_BYTE_LAST          (O_BYTE_LAST),
    .O_BUSY               (),
    .O_FINISHED           (w_byte_finished),
    .O_BUFFERED_BYTE      (O_BUFFERED_BYTE),
    .O_PENDING_COUNT      (O_PENDING_COUNT)
  );

endmodule: CABAC_CODING_CORE
