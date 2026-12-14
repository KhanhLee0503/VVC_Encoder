//-----------------------------------------------------------
// Description: This module integrates a ping-pong CTU bank
// manager, a TU descriptor allocator, one coefficient writer,
// one descriptor-based coefficient reader and two coefficient
// RAM banks. CTU scheduling, TU metadata joining, coefficient
// scanning and CABAC encoding are outside this module.
// A write bank and a different read bank can be active at
// the same time. No additional state machine is inferred.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFFICIENT_STORE #(
  parameter PARA_COEFF_WD         = 16,
  parameter PARA_COEFF_DEPTH      = 6144,
  parameter PARA_COEFF_ADDR_WD    = 13,
  parameter PARA_MAX_DESC_PER_CTU = 1536,
  parameter PARA_DESC_INDEX_WD    = 11,
  parameter PARA_DESC_DATA_WD     = 160,
  parameter PARA_MAX_TU_PER_CTU   = 1536
)(
  input                                   I_CLK,
  input                                   I_RESETN,
  input                                   I_GLOBAL_FLUSH,

  // Selective cancellation: does not flush the other CTU bank.
  input                                   I_CTU_ABORT_VALID,
  output logic                            O_CTU_ABORT_READY,
  input        [15:0]                     I_CTU_ABORT_ID,
  output logic                            O_CTU_ABORT_DONE,
  output logic                            O_CTU_ABORT_BANK_ID,
  output logic [15:0]                     O_CTU_ABORT_ID,

  // CTU lifecycle commands. OPEN and CLOSE are distinct events.
  input                                   I_CTU_OPEN_VALID,
  output logic                            O_CTU_OPEN_READY,
  input        [15:0]                     I_CTU_ID,
  input        [15:0]                     I_CTU_ORDER,
  input                                   I_CTU_CLOSE_VALID,
  output logic                            O_CTU_CLOSE_READY,
  input        [15:0]                     I_CTU_CLOSE_ID,
  input        [PARA_DESC_INDEX_WD-1:0]   I_CTU_EXPECTED_TU_COUNT,
  output logic                            O_CTU_SEALED,
  output logic                            O_CTU_SEALED_BANK_ID,
  output logic [15:0]                     O_CTU_SEALED_ID,

  // TU metadata must be joined to the selected transform data
  // before the reservation handshake is issued to the Store.
  input                                   I_DESC_VALID,
  output logic                            O_DESC_READY,
  input        [15:0]                     I_DESC_CTU_ID,
  input        [15:0]                     I_DESC_CU_ID,
  input        [15:0]                     I_DESC_TU_ID,
  input        [PARA_DESC_INDEX_WD-1:0]   I_DESC_TU_SEQUENCE,
  input        [1:0]                      I_DESC_COMPONENT,
  input        [6:0]                      I_DESC_TU_X,
  input        [6:0]                      I_DESC_TU_Y,
  input        [1:0]                      I_DESC_WIDTH_SIZE,
  input        [1:0]                      I_DESC_HEIGHT_SIZE,
  input        [1:0]                      I_DESC_ROW_MODE,
  input        [1:0]                      I_DESC_COLUMN_MODE,
  input        [2:0]                      I_DESC_MTS_IDX,
  input                                   I_DESC_MTS_SYNTAX_PRESENT,
  input        [6:0]                      I_DESC_QP_PRIME,
  input                                   I_DESC_ANY_NONZERO,
  input                                   I_DESC_IS_IRAP,
  input                                   I_DESC_CLIPPED_ANY,
  input                                   I_DESC_DC_ONLY,
  input                                   I_DESC_ZERO_OUT_OK,

  // Selected coefficient stream, four signed samples per beat.
  input        [4*PARA_COEFF_WD-1:0]      I_DATA,
  input                                   I_DATA_VALID,
  output logic                            O_DATA_READY,
  input                                   I_DATA_LAST,
  input                                   I_TU_START,
  input                                   I_TU_LAST,
  input        [15:0]                     I_TU_ID,
  input        [1:0]                      I_TU_WIDTH_SIZE,
  input        [1:0]                      I_TU_HEIGHT_SIZE,
  input        [1:0]                      I_ROW_TRANSFORM_MODE,
  input        [1:0]                      I_COLUMN_TRANSFORM_MODE,
  input        [6:0]                      I_QP_PRIME,
  input                                   I_IS_IRAP,
  input                                   I_CLIPPED_ANY,
  output logic                            O_TU_WRITE_DONE,

  // The sealed CTU is offered to the syntax scheduler.
  output logic                            O_READ_CTU_VALID,
  input                                   I_READ_CTU_READY,
  output logic                            O_READ_CTU_BANK_ID,
  output logic [15:0]                     O_READ_CTU_ID,
  output logic [15:0]                     O_READ_CTU_ORDER,
  input                                   I_READ_RETIRE_VALID,
  output logic                            O_READ_RETIRE_READY,
  output logic                            O_CTU_RETIRED,
  output logic                            O_CTU_RETIRED_BANK_ID,
  output logic [15:0]                     O_CTU_RETIRED_ID,

  // The Coefficient Scan controller selects a committed TU
  // and requests a word from its reserved 64-bit storage range.
  input                                   I_TU_LOAD_VALID,
  output logic                            O_TU_LOAD_READY,
  input        [PARA_DESC_INDEX_WD-1:0]   I_TU_DESC_INDEX,
  output logic                            O_TU_CONTEXT_VALID,
  output logic [PARA_DESC_DATA_WD-1:0]    O_TU_DESCRIPTOR,
  output logic [15:0]                     O_TU_ID,
  output logic [PARA_COEFF_ADDR_WD-1:0]   O_TU_BASE_ADDR,
  output logic [8:0]                      O_TU_BEAT_COUNT,
  input                                   I_COEFF_REQ_VALID,
  output logic                            O_COEFF_REQ_READY,
  input        [8:0]                      I_COEFF_BEAT_OFFSET,
  output logic                            O_COEFF_RSP_VALID,
  input                                   I_COEFF_RSP_READY,
  output logic [4*PARA_COEFF_WD-1:0]      O_COEFF_RSP_DATA,
  output logic [15:0]                     O_COEFF_RSP_TU_ID,
  output logic [8:0]                      O_COEFF_RSP_BEAT_OFFSET,
  output logic                            O_COEFF_RSP_BANK_ID,

  // Ownership, occupancy and fault status for integration.
  output logic [2:0]                      O_BANK0_STATE,
  output logic [2:0]                      O_BANK1_STATE,
  output logic                            O_WRITE_BANK_VALID,
  output logic                            O_WRITE_BANK_ID,
  output logic                            O_READ_BANK_VALID,
  output logic                            O_READ_BANK_ID,
  output logic                            O_READ_PATH_DRAINED,
  output logic [PARA_DESC_INDEX_WD-1:0]   O_BANK0_COMMITTED_COUNT,
  output logic [PARA_DESC_INDEX_WD-1:0]   O_BANK1_COMMITTED_COUNT,
  output logic                            O_BUSY,
  output logic                            O_ERROR,
  output logic [2:0]                      O_ERROR_SOURCE,
  output logic [3:0]                      O_ERROR_CODE
);
  logic                                   w_abort_fire;
  logic                                   w_abort_bank_id;
  logic                                   w_bank_init;
  logic                                   w_bank_init_id;
  logic [15:0]                            w_write_ctu_id;
  logic                                   w_reserve_allow;
  logic                                   w_commit_allow;
  logic                                   w_reserve_fire;
  logic                                   w_commit_fire;
  // TU counts include the full-depth value (1536), unlike a maximum
  // descriptor index (1535). Both therefore require 11 bits.
  initial begin
    if (PARA_DESC_INDEX_WD < $clog2(PARA_MAX_DESC_PER_CTU + 1))
      $fatal(1, "Descriptor index/count width cannot represent capacity");
    if (PARA_DESC_INDEX_WD < $clog2(PARA_MAX_TU_PER_CTU + 1))
      $fatal(1, "TU count width cannot represent capacity");
    if (PARA_MAX_DESC_PER_CTU < PARA_MAX_TU_PER_CTU)
      $fatal(1, "Descriptor capacity is less than TU capacity");
    if (PARA_DESC_DATA_WD < (120 + (PARA_DESC_INDEX_WD-10) +
                             (PARA_COEFF_ADDR_WD-13)))
      $fatal(1, "Descriptor payload exceeds descriptor word width");
  end

  logic [PARA_DESC_INDEX_WD-1:0]          w_reserved_count;
  logic [PARA_DESC_INDEX_WD-1:0]          w_committed_count;
  logic [PARA_DESC_INDEX_WD-1:0]          w_pending_count;
  logic                                   w_bank_read_valid;
  logic                                   w_bank_read_ready;
  logic                                   w_read_start_fire;
  logic                                   w_retire_fire;
  logic                                   w_bank_retire_ready;
  logic                                   w_bank_retired;
  logic                                   w_bank_retired_bank;
  logic [15:0]                            w_bank_retired_ctu;
  logic                                   w_bank_busy;
  logic                                   w_bank_error;
  logic [3:0]                             w_bank_error_code;
  logic                                   w_desc_write_idle;
  logic                                   w_desc_read_idle;
  logic                                   w_desc_busy;
  logic                                   w_desc_error;
  logic [3:0]                             w_desc_error_code;
  logic                                   w_active_valid;
  logic                                   w_active_bank;
  logic [15:0]                            w_active_ctu;
  logic [15:0]                            w_active_tu;
  logic [PARA_DESC_INDEX_WD-1:0]          w_active_index;
  logic [PARA_COEFF_ADDR_WD-1:0]          w_active_base;
  logic [8:0]                             w_active_beats;
  logic [PARA_DESC_DATA_WD-1:0]           w_active_descriptor;
  logic                                   w_commit_valid;
  logic                                   w_commit_ready;
  logic [15:0]                            w_commit_tu;
  logic [8:0]                             w_commit_beats;
  logic                                   w_desc_rd_valid;
  logic                                   w_desc_rd_ready;
  logic [PARA_DESC_INDEX_WD-1:0]          w_desc_rd_index;
  logic                                   w_desc_rsp_valid;
  logic                                   w_desc_rsp_ready;
  logic                                   w_desc_rsp_bank;
  logic [PARA_DESC_INDEX_WD-1:0]          w_desc_rsp_index;
  logic [PARA_DESC_DATA_WD-1:0]           w_desc_rsp_data;
  logic [PARA_COEFF_ADDR_WD-1:0]          w_bank0_next_addr;
  logic [PARA_COEFF_ADDR_WD-1:0]          w_bank1_next_addr;
  logic                                   w_wr_en;
  logic                                   w_wr_bank;
  logic [PARA_COEFF_ADDR_WD-1:0]          w_wr_addr;
  logic [4*PARA_COEFF_WD-1:0]             w_wr_data;
  logic                                   w_wr_accept;
  logic                                   w_wr_addr_error;
  logic                                   w_write_idle;
  logic                                   w_writer_busy;
  logic                                   w_writer_error;
  logic [3:0]                             w_writer_error_code;
  logic [8:0]                             w_accepted_count;
  logic [8:0]                             w_ack_count;
  logic                                   w_ram_rd_en;
  logic                                   w_ram_rd_bank;
  logic [PARA_COEFF_ADDR_WD-1:0]          w_ram_rd_addr;
  logic [4*PARA_COEFF_WD-1:0]             w_ram_rd_data;
  logic                                   w_ram_rd_valid;
  logic                                   w_ram_rsp_bank;
  logic                                   w_ram_addr_error;
  logic                                   w_ram_collision_error;
  logic                                   w_reader_drained;
  logic                                   w_reader_busy;
  logic                                   w_reader_error;
  logic [3:0]                             w_reader_error_code;
  logic                                   w_write_path_idle;
  logic                                   w_any_fault;

  // The reader captures CTU identity on a successful bank
  // read-start handshake. Only a free reader may accept it.
  assign w_any_fault = w_bank_error || w_desc_error ||
                       w_writer_error || w_reader_error;
  assign w_bank_read_ready = I_READ_CTU_READY &&
                             !w_reader_busy && !w_any_fault;
  assign w_read_start_fire = w_bank_read_valid && w_bank_read_ready;
  assign O_READ_CTU_VALID = w_bank_read_valid &&
                            !w_reader_busy && !w_any_fault;

  // Bank retirement also invalidates the read controller's
  // cached TU context. Do not use raw RETIRE_VALID as FIRE.
  assign w_retire_fire = w_bank_retired;
  assign O_READ_RETIRE_READY = w_bank_retire_ready;
  assign O_CTU_RETIRED = w_bank_retired;
  assign O_CTU_RETIRED_BANK_ID = w_bank_retired_bank;
  assign O_CTU_RETIRED_ID = w_bank_retired_ctu;

  // The write bank is sealed only after both the descriptor
  // state and the coefficient writer have drained completely.
  assign w_write_path_idle = w_write_idle && w_desc_write_idle;
  assign O_READ_PATH_DRAINED = w_reader_drained && w_desc_read_idle;

  always_comb begin
    O_ERROR        = w_any_fault;
    O_ERROR_SOURCE = 3'd0;
    O_ERROR_CODE   = 4'd0;
    if (w_bank_error) begin
      O_ERROR_SOURCE = 3'd1;
      O_ERROR_CODE   = w_bank_error_code;
    end else if (w_desc_error) begin
      O_ERROR_SOURCE = 3'd2;
      O_ERROR_CODE   = w_desc_error_code;
    end else if (w_writer_error) begin
      O_ERROR_SOURCE = 3'd3;
      O_ERROR_CODE   = w_writer_error_code;
    end else if (w_reader_error) begin
      O_ERROR_SOURCE = 3'd4;
      O_ERROR_CODE   = w_reader_error_code;
    end
  end
  assign O_BUSY = w_bank_busy || w_desc_busy || w_writer_busy || w_reader_busy;

  TQ_COEFF_STORE_BANK_MANAGER #(
    .PARA_CTU_ID_WD       (16),
    .PARA_CTU_ORDER_WD    (16),
    .PARA_TU_COUNT_WD     (PARA_DESC_INDEX_WD),
    .PARA_MAX_TU_PER_CTU  (PARA_MAX_TU_PER_CTU)
  ) U_BANK_MANAGER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_GLOBAL_FLUSH           (I_GLOBAL_FLUSH),
    .I_CTU_ABORT_VALID        (I_CTU_ABORT_VALID),
    .O_CTU_ABORT_READY        (O_CTU_ABORT_READY),
    .I_CTU_ABORT_ID           (I_CTU_ABORT_ID),
    .O_CTU_ABORT_DONE         (O_CTU_ABORT_DONE),
    .O_CTU_ABORT_BANK_ID      (O_CTU_ABORT_BANK_ID),
    .O_CTU_ABORT_ID           (O_CTU_ABORT_ID),
    .O_CTU_ABORT_FIRE         (w_abort_fire),
    .O_ABORT_TARGET_BANK_ID   (w_abort_bank_id),
    .I_CTU_OPEN_VALID         (I_CTU_OPEN_VALID),
    .O_CTU_OPEN_READY         (O_CTU_OPEN_READY),
    .I_CTU_ID                 (I_CTU_ID),
    .I_CTU_ORDER              (I_CTU_ORDER),
    .I_CTU_CLOSE_VALID        (I_CTU_CLOSE_VALID),
    .O_CTU_CLOSE_READY        (O_CTU_CLOSE_READY),
    .I_CTU_CLOSE_ID           (I_CTU_CLOSE_ID),
    .I_CTU_EXPECTED_TU_COUNT  (I_CTU_EXPECTED_TU_COUNT),
    .I_TU_RESERVE_FIRE        (w_reserve_fire),
    .I_TU_COMMIT_FIRE         (w_commit_fire),
    .I_WRITE_PATH_IDLE        (w_write_path_idle),
    .I_WRITE_ERROR            (w_desc_error || w_writer_error ||
                               w_wr_addr_error),
    .O_WRITE_BANK_VALID       (O_WRITE_BANK_VALID),
    .O_WRITE_BANK_ID          (O_WRITE_BANK_ID),
    .O_WRITE_CTU_ID           (w_write_ctu_id),
    .O_TU_RESERVE_ALLOW       (w_reserve_allow),
    .O_TU_COMMIT_ALLOW        (w_commit_allow),
    .O_WRITE_RESERVED_COUNT   (w_reserved_count),
    .O_WRITE_COMMITTED_COUNT  (w_committed_count),
    .O_WRITE_PENDING_COUNT    (w_pending_count),
    .O_BANK_INIT              (w_bank_init),
    .O_BANK_INIT_ID           (w_bank_init_id),
    .O_CTU_SEALED             (O_CTU_SEALED),
    .O_CTU_SEALED_BANK_ID     (O_CTU_SEALED_BANK_ID),
    .O_CTU_SEALED_ID          (O_CTU_SEALED_ID),
    .O_READ_CTU_VALID         (w_bank_read_valid),
    .I_READ_CTU_READY         (w_bank_read_ready),
    .O_READ_CTU_BANK_ID       (O_READ_CTU_BANK_ID),
    .O_READ_CTU_ID            (O_READ_CTU_ID),
    .O_READ_CTU_ORDER         (O_READ_CTU_ORDER),
    .O_READ_BANK_VALID        (O_READ_BANK_VALID),
    .O_READ_BANK_ID           (O_READ_BANK_ID),
    .I_READ_RETIRE_VALID      (I_READ_RETIRE_VALID),
    .O_READ_RETIRE_READY      (w_bank_retire_ready),
    .I_READ_PATH_DRAINED      (O_READ_PATH_DRAINED),
    .I_READ_ERROR             (w_reader_error || w_desc_error ||
                               w_ram_addr_error || w_ram_collision_error),
    .O_CTU_RETIRED            (w_bank_retired),
    .O_CTU_RETIRED_BANK_ID    (w_bank_retired_bank),
    .O_CTU_RETIRED_ID         (w_bank_retired_ctu),
    .O_BANK0_STATE            (O_BANK0_STATE),
    .O_BANK1_STATE            (O_BANK1_STATE),
    .O_BUSY                  (w_bank_busy),
    .O_ERROR                 (w_bank_error),
    .O_ERROR_CODE            (w_bank_error_code)
  );

  TQ_COEFF_STORE_DESCRIPTOR_MANAGER #(
    .PARA_MAX_DESC_PER_CTU   (PARA_MAX_DESC_PER_CTU),
    .PARA_COEFF_DEPTH        (PARA_COEFF_DEPTH),
    .PARA_DESC_INDEX_WD      (PARA_DESC_INDEX_WD),
    .PARA_COEFF_ADDR_WD      (PARA_COEFF_ADDR_WD),
    .PARA_DESC_DATA_WD       (PARA_DESC_DATA_WD)
  ) U_DESCRIPTOR_MANAGER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_GLOBAL_FLUSH           (I_GLOBAL_FLUSH),
    .I_BANK_ABORT             (w_abort_fire),
    .I_BANK_ABORT_ID          (w_abort_bank_id),
    .I_BANK_INIT              (w_bank_init),
    .I_BANK_INIT_ID           (w_bank_init_id),
    .I_WRITE_BANK_VALID       (O_WRITE_BANK_VALID),
    .I_WRITE_BANK_ID          (O_WRITE_BANK_ID),
    .I_WRITE_CTU_ID           (w_write_ctu_id),
    .I_TU_RESERVE_ALLOW       (w_reserve_allow),
    .I_TU_COMMIT_ALLOW        (w_commit_allow),
    .O_TU_RESERVE_FIRE        (w_reserve_fire),
    .O_TU_COMMIT_FIRE         (w_commit_fire),
    .O_DESC_WRITE_IDLE        (w_desc_write_idle),
    .I_DESC_VALID             (I_DESC_VALID),
    .O_DESC_READY             (O_DESC_READY),
    .I_DESC_CTU_ID            (I_DESC_CTU_ID),
    .I_DESC_CU_ID             (I_DESC_CU_ID),
    .I_DESC_TU_ID             (I_DESC_TU_ID),
    .I_DESC_TU_SEQUENCE       (I_DESC_TU_SEQUENCE),
    .I_DESC_COMPONENT         (I_DESC_COMPONENT),
    .I_DESC_TU_X              (I_DESC_TU_X),
    .I_DESC_TU_Y              (I_DESC_TU_Y),
    .I_DESC_WIDTH_SIZE        (I_DESC_WIDTH_SIZE),
    .I_DESC_HEIGHT_SIZE       (I_DESC_HEIGHT_SIZE),
    .I_DESC_ROW_MODE          (I_DESC_ROW_MODE),
    .I_DESC_COLUMN_MODE       (I_DESC_COLUMN_MODE),
    .I_DESC_MTS_IDX           (I_DESC_MTS_IDX),
    .I_DESC_MTS_SYNTAX_PRESENT (I_DESC_MTS_SYNTAX_PRESENT),
    .I_DESC_QP_PRIME          (I_DESC_QP_PRIME),
    .I_DESC_ANY_NONZERO       (I_DESC_ANY_NONZERO),
    .I_DESC_IS_IRAP           (I_DESC_IS_IRAP),
    .I_DESC_CLIPPED_ANY       (I_DESC_CLIPPED_ANY),
    .I_DESC_DC_ONLY           (I_DESC_DC_ONLY),
    .I_DESC_ZERO_OUT_OK       (I_DESC_ZERO_OUT_OK),
    .O_ACTIVE_VALID           (w_active_valid),
    .O_ACTIVE_BANK_ID         (w_active_bank),
    .O_ACTIVE_CTU_ID          (w_active_ctu),
    .O_ACTIVE_TU_ID           (w_active_tu),
    .O_ACTIVE_DESC_INDEX      (w_active_index),
    .O_ACTIVE_BASE_ADDR       (w_active_base),
    .O_ACTIVE_BEAT_COUNT      (w_active_beats),
    .O_ACTIVE_DESCRIPTOR      (w_active_descriptor),
    .I_COMMIT_VALID           (w_commit_valid),
    .O_COMMIT_READY           (w_commit_ready),
    .I_COMMIT_TU_ID           (w_commit_tu),
    .I_COMMIT_BEAT_COUNT      (w_commit_beats),
    .I_READ_BANK_VALID        (O_READ_BANK_VALID),
    .I_READ_BANK_ID           (O_READ_BANK_ID),
    .I_DESC_RD_VALID          (w_desc_rd_valid),
    .O_DESC_RD_READY          (w_desc_rd_ready),
    .I_DESC_RD_INDEX          (w_desc_rd_index),
    .O_DESC_RSP_VALID         (w_desc_rsp_valid),
    .I_DESC_RSP_READY         (w_desc_rsp_ready),
    .O_DESC_RSP_BANK_ID       (w_desc_rsp_bank),
    .O_DESC_RSP_INDEX         (w_desc_rsp_index),
    .O_DESC_RSP_DATA          (w_desc_rsp_data),
    .O_DESC_READ_IDLE         (w_desc_read_idle),
    .O_BANK0_NEXT_ADDR        (w_bank0_next_addr),
    .O_BANK1_NEXT_ADDR        (w_bank1_next_addr),
    .O_BANK0_COMMITTED_COUNT  (O_BANK0_COMMITTED_COUNT),
    .O_BANK1_COMMITTED_COUNT  (O_BANK1_COMMITTED_COUNT),
    .O_BUSY                  (w_desc_busy),
    .O_ERROR                 (w_desc_error),
    .O_ERROR_CODE            (w_desc_error_code)
  );

  TQ_COEFF_STORE_WRITE_CONTROLLER #(
    .PARA_COEFF_WD       (PARA_COEFF_WD),
    .PARA_TU_ID_WD       (16),
    .PARA_COEFF_ADDR_WD  (PARA_COEFF_ADDR_WD),
    .PARA_COEFF_DEPTH    (PARA_COEFF_DEPTH),
    .PARA_DESC_INDEX_WD  (PARA_DESC_INDEX_WD),
    .PARA_DESC_DATA_WD   (PARA_DESC_DATA_WD)
  ) U_WRITE_CONTROLLER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_GLOBAL_FLUSH           (I_GLOBAL_FLUSH),
    .I_CTU_ABORT             (w_abort_fire),
    .I_ABORT_BANK_ID         (w_abort_bank_id),
    .I_ABORT_CTU_ID          (I_CTU_ABORT_ID),
    .I_ACTIVE_VALID           (w_active_valid),
    .I_ACTIVE_BANK_ID         (w_active_bank),
    .I_ACTIVE_CTU_ID          (w_active_ctu),
    .I_ACTIVE_TU_ID           (w_active_tu),
    .I_ACTIVE_BASE_ADDR       (w_active_base),
    .I_ACTIVE_BEAT_COUNT      (w_active_beats),
    .I_ACTIVE_DESCRIPTOR      (w_active_descriptor),
    .I_WRITE_BANK_VALID       (O_WRITE_BANK_VALID),
    .I_WRITE_BANK_ID          (O_WRITE_BANK_ID),
    .I_WRITE_CTU_ID           (w_write_ctu_id),
    .I_DATA                   (I_DATA),
    .I_DATA_VALID             (I_DATA_VALID),
    .O_DATA_READY             (O_DATA_READY),
    .I_DATA_LAST              (I_DATA_LAST),
    .I_TU_START               (I_TU_START),
    .I_TU_LAST                (I_TU_LAST),
    .I_TU_ID                  (I_TU_ID),
    .I_TU_WIDTH_SIZE          (I_TU_WIDTH_SIZE),
    .I_TU_HEIGHT_SIZE         (I_TU_HEIGHT_SIZE),
    .I_ROW_TRANSFORM_MODE     (I_ROW_TRANSFORM_MODE),
    .I_COLUMN_TRANSFORM_MODE  (I_COLUMN_TRANSFORM_MODE),
    .I_QP_PRIME               (I_QP_PRIME),
    .I_IS_IRAP                (I_IS_IRAP),
    .I_CLIPPED_ANY            (I_CLIPPED_ANY),
    .O_WR_EN                  (w_wr_en),
    .O_WR_BANK_ID             (w_wr_bank),
    .O_WR_ADDR                (w_wr_addr),
    .O_WR_DATA                (w_wr_data),
    .I_WR_ACCEPT              (w_wr_accept),
    .I_WR_ADDR_ERROR          (w_wr_addr_error),
    .O_COMMIT_VALID           (w_commit_valid),
    .I_COMMIT_READY           (w_commit_ready),
    .O_COMMIT_TU_ID           (w_commit_tu),
    .O_COMMIT_BEAT_COUNT      (w_commit_beats),
    .O_TU_WRITE_DONE          (O_TU_WRITE_DONE),
    .O_WRITE_IDLE             (w_write_idle),
    .O_BUSY                   (w_writer_busy),
    .O_ACCEPTED_COUNT         (w_accepted_count),
    .O_ACK_COUNT              (w_ack_count),
    .O_ERROR                  (w_writer_error),
    .O_ERROR_CODE             (w_writer_error_code)
  );

  TQ_COEFF_STORE_READ_CONTROLLER #(
    .PARA_COEFF_WD       (PARA_COEFF_WD),
    .PARA_DESC_INDEX_WD  (PARA_DESC_INDEX_WD),
    .PARA_COEFF_ADDR_WD  (PARA_COEFF_ADDR_WD),
    .PARA_DESC_DATA_WD   (PARA_DESC_DATA_WD),
    .PARA_RAM_DEPTH      (PARA_COEFF_DEPTH)
  ) U_READ_CONTROLLER (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_GLOBAL_FLUSH           (I_GLOBAL_FLUSH),
    .I_CTU_ABORT             (w_abort_fire),
    .I_ABORT_BANK_ID         (w_abort_bank_id),
    .I_ABORT_CTU_ID          (I_CTU_ABORT_ID),
    .I_CTU_START              (w_read_start_fire),
    .I_CTU_BANK_ID            (O_READ_CTU_BANK_ID),
    .I_CTU_ID                 (O_READ_CTU_ID),
    .I_READ_BANK_VALID        (O_READ_BANK_VALID),
    .I_READ_BANK_ID           (O_READ_BANK_ID),
    .I_CTU_RETIRE_FIRE        (w_retire_fire),
    .O_READ_PATH_DRAINED      (w_reader_drained),
    .I_BANK0_COMMITTED_COUNT  (O_BANK0_COMMITTED_COUNT),
    .I_BANK1_COMMITTED_COUNT  (O_BANK1_COMMITTED_COUNT),
    .I_TU_LOAD_VALID          (I_TU_LOAD_VALID),
    .O_TU_LOAD_READY          (O_TU_LOAD_READY),
    .I_TU_DESC_INDEX          (I_TU_DESC_INDEX),
    .O_TU_CONTEXT_VALID       (O_TU_CONTEXT_VALID),
    .O_TU_DESCRIPTOR          (O_TU_DESCRIPTOR),
    .O_TU_ID                  (O_TU_ID),
    .O_TU_BASE_ADDR          (O_TU_BASE_ADDR),
    .O_TU_BEAT_COUNT         (O_TU_BEAT_COUNT),
    .I_COEFF_REQ_VALID        (I_COEFF_REQ_VALID),
    .O_COEFF_REQ_READY        (O_COEFF_REQ_READY),
    .I_COEFF_BEAT_OFFSET      (I_COEFF_BEAT_OFFSET),
    .O_COEFF_RSP_VALID        (O_COEFF_RSP_VALID),
    .I_COEFF_RSP_READY        (I_COEFF_RSP_READY),
    .O_COEFF_RSP_DATA         (O_COEFF_RSP_DATA),
    .O_COEFF_RSP_TU_ID        (O_COEFF_RSP_TU_ID),
    .O_COEFF_RSP_BEAT_OFFSET  (O_COEFF_RSP_BEAT_OFFSET),
    .O_COEFF_RSP_BANK_ID      (O_COEFF_RSP_BANK_ID),
    .O_DESC_RD_VALID         (w_desc_rd_valid),
    .I_DESC_RD_READY         (w_desc_rd_ready),
    .O_DESC_RD_INDEX         (w_desc_rd_index),
    .I_DESC_RSP_VALID        (w_desc_rsp_valid),
    .O_DESC_RSP_READY        (w_desc_rsp_ready),
    .I_DESC_RSP_BANK_ID      (w_desc_rsp_bank),
    .I_DESC_RSP_INDEX        (w_desc_rsp_index),
    .I_DESC_RSP_DATA         (w_desc_rsp_data),
    .O_RAM_RD_EN             (w_ram_rd_en),
    .O_RAM_RD_BANK_ID        (w_ram_rd_bank),
    .O_RAM_RD_ADDR           (w_ram_rd_addr),
    .I_RAM_RD_DATA           (w_ram_rd_data),
    .I_RAM_RD_DATA_VALID     (w_ram_rd_valid),
    .I_RAM_RD_BANK_ID        (w_ram_rsp_bank),
    .I_RAM_RD_ADDR_ERROR     (w_ram_addr_error),
    .I_RAM_RD_COLLISION_ERROR (w_ram_collision_error),
    .O_BUSY                  (w_reader_busy),
    .O_ERROR                 (w_reader_error),
    .O_ERROR_CODE            (w_reader_error_code)
  );

  TQ_COEFF_STORE_RAM #(
    .PARA_COEFF_WD       (PARA_COEFF_WD),
    .PARA_RAM_DEPTH      (PARA_COEFF_DEPTH),
    .PARA_ADDR_WD        (PARA_COEFF_ADDR_WD)
  ) U_COEFFICIENT_RAM (
    .I_CLK                   (I_CLK),
    .I_RESETN                (I_RESETN),
    .I_GLOBAL_FLUSH          (I_GLOBAL_FLUSH),
    .I_WR_EN                 (w_wr_en),
    .I_WR_BANK_ID            (w_wr_bank),
    .I_WR_ADDR               (w_wr_addr),
    .I_WR_DATA               (w_wr_data),
    .O_WR_ACCEPT             (w_wr_accept),
    .O_WR_ADDR_ERROR         (w_wr_addr_error),
    .I_RD_EN                 (w_ram_rd_en),
    .I_RD_BANK_ID            (w_ram_rd_bank),
    .I_RD_ADDR               (w_ram_rd_addr),
    .O_RD_DATA               (w_ram_rd_data),
    .O_RD_DATA_VALID         (w_ram_rd_valid),
    .O_RD_BANK_ID            (w_ram_rsp_bank),
    .O_RD_ADDR_ERROR         (w_ram_addr_error),
    .O_RD_COLLISION_ERROR    (w_ram_collision_error)
  );
endmodule: TQ_COEFFICIENT_STORE
