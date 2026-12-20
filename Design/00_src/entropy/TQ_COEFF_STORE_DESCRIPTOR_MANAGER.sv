//-----------------------------------------------------------
// Description: This module allocates sequential coefficient
// address ranges for transform units and stores committed TU
// metadata in two CTU-scoped descriptor memories. One TU may
// be reserved at a time. The descriptor becomes readable only
// after the coefficient writer confirms a complete TU commit.
// A one-outstanding synchronous read port serves the syntax
// scanner without resetting the physical descriptor memories.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TQ_COEFF_STORE_DESCRIPTOR_MANAGER #(
  parameter PARA_MAX_DESC_PER_CTU = 1536,
  parameter PARA_COEFF_DEPTH      = 6144,
  parameter PARA_DESC_INDEX_WD    = 11,
  parameter PARA_COEFF_ADDR_WD    = 13,
  parameter PARA_DESC_DATA_WD     = 160
)(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_GLOBAL_FLUSH,
  input                                 I_BANK_ABORT,
  input                                 I_BANK_ABORT_ID,

  // Bank ownership is granted by TQ_COEFF_STORE_BANK_MANAGER.
  input                                 I_BANK_INIT,
  input                                 I_BANK_INIT_ID,
  input                                 I_WRITE_BANK_VALID,
  input                                 I_WRITE_BANK_ID,
  input        [15:0]                   I_WRITE_CTU_ID,
  input                                 I_TU_RESERVE_ALLOW,
  input                                 I_TU_COMMIT_ALLOW,
  output logic                          O_TU_RESERVE_FIRE,
  output logic                          O_TU_COMMIT_FIRE,
  output logic                          O_DESC_WRITE_IDLE,

  // A joined scheduler/transform descriptor is reserved here.
  input                                 I_DESC_VALID,
  output logic                          O_DESC_READY,
  input        [15:0]                   I_DESC_CTU_ID,
  input        [15:0]                   I_DESC_CU_ID,
  input        [15:0]                   I_DESC_TU_ID,
  input        [PARA_DESC_INDEX_WD-1:0] I_DESC_TU_SEQUENCE,
  input        [1:0]                    I_DESC_COMPONENT,
  input        [6:0]                    I_DESC_TU_X,
  input        [6:0]                    I_DESC_TU_Y,
  input        [1:0]                    I_DESC_WIDTH_SIZE,
  input        [1:0]                    I_DESC_HEIGHT_SIZE,
  input        [1:0]                    I_DESC_ROW_MODE,
  input        [1:0]                    I_DESC_COLUMN_MODE,
  input        [2:0]                    I_DESC_MTS_IDX,
  input                                 I_DESC_MTS_SYNTAX_PRESENT,
  input        [6:0]                    I_DESC_QP_PRIME,
  input                                 I_DESC_ANY_NONZERO,
  input                                 I_DESC_IS_IRAP,
  input                                 I_DESC_CLIPPED_ANY,
  input                                 I_DESC_DC_ONLY,
  input                                 I_DESC_ZERO_OUT_OK,

  // The allocated range is stable while the TU is active.
  output logic                          O_ACTIVE_VALID,
  output logic                          O_ACTIVE_BANK_ID,
  output logic [15:0]                   O_ACTIVE_CTU_ID,
  output logic [15:0]                   O_ACTIVE_TU_ID,
  output logic [PARA_DESC_INDEX_WD-1:0] O_ACTIVE_DESC_INDEX,
  output logic [PARA_COEFF_ADDR_WD-1:0] O_ACTIVE_BASE_ADDR,
  output logic [8:0]                    O_ACTIVE_BEAT_COUNT,
  // Active descriptor is stable during ST_RESERVED. It allows
  // the writer to verify stream geometry and transform metadata.
  output logic [PARA_DESC_DATA_WD-1:0]  O_ACTIVE_DESCRIPTOR,

  // The writer must finish all RAM writes before committing.
  input                                 I_COMMIT_VALID,
  output logic                          O_COMMIT_READY,
  input        [15:0]                   I_COMMIT_TU_ID,
  input        [8:0]                    I_COMMIT_BEAT_COUNT,

  // One synchronous descriptor read response may be outstanding.
  input                                 I_READ_BANK_VALID,
  input                                 I_READ_BANK_ID,
  input                                 I_DESC_RD_VALID,
  output logic                          O_DESC_RD_READY,
  input        [PARA_DESC_INDEX_WD-1:0] I_DESC_RD_INDEX,
  output logic                          O_DESC_RSP_VALID,
  input                                 I_DESC_RSP_READY,
  output logic                          O_DESC_RSP_BANK_ID,
  output logic [PARA_DESC_INDEX_WD-1:0] O_DESC_RSP_INDEX,
  output logic [PARA_DESC_DATA_WD-1:0]  O_DESC_RSP_DATA,
  output logic                          O_DESC_READ_IDLE,

  // Debug and error reporting.
  output logic [PARA_COEFF_ADDR_WD-1:0] O_BANK0_NEXT_ADDR,
  output logic [PARA_COEFF_ADDR_WD-1:0] O_BANK1_NEXT_ADDR,
  output logic [PARA_DESC_INDEX_WD-1:0] O_BANK0_COMMITTED_COUNT,
  output logic [PARA_DESC_INDEX_WD-1:0] O_BANK1_COMMITTED_COUNT,
  output logic                          O_BUSY,
  output logic                          O_ERROR,
  output logic [3:0]                    O_ERROR_CODE
);

  localparam PARA_PAYLOAD_WD = 120 + (PARA_DESC_INDEX_WD - 10) +
                                (PARA_COEFF_ADDR_WD - 13);
  localparam PARA_PADDING_WD = PARA_DESC_DATA_WD - PARA_PAYLOAD_WD;
  localparam logic [PARA_COEFF_ADDR_WD:0] PARA_COEFF_LIMIT =
      (PARA_COEFF_ADDR_WD+1)'(PARA_COEFF_DEPTH);
  localparam logic [PARA_DESC_INDEX_WD-1:0] PARA_DESC_LIMIT =
      PARA_MAX_DESC_PER_CTU;

  localparam logic [3:0] PARA_ERR_CONTEXT   = 4'd1;
  localparam logic [3:0] PARA_ERR_SEQUENCE  = 4'd2;
  localparam logic [3:0] PARA_ERR_COMPONENT = 4'd3;
  localparam logic [3:0] PARA_ERR_COMMIT    = 4'd4;
  localparam logic [3:0] PARA_ERR_READ      = 4'd5;
  localparam logic [3:0] PARA_ERR_BANK_INIT = 4'd6;

  typedef enum logic [1:0] {
    ST_IDLE      = 2'd0,
    ST_RESERVED  = 2'd1,
    ST_TU_COMMIT = 2'd2,
    ST_ERROR     = 2'd3
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic [PARA_DESC_DATA_WD-1:0]  r_desc_ram_0 [0:PARA_MAX_DESC_PER_CTU-1];
  logic [PARA_DESC_DATA_WD-1:0]  r_desc_ram_1 [0:PARA_MAX_DESC_PER_CTU-1];
  logic [PARA_DESC_DATA_WD-1:0]  r_read_word_0;
  logic [PARA_DESC_DATA_WD-1:0]  r_read_word_1;

  logic [PARA_COEFF_ADDR_WD-1:0] r_coeff_ptr [0:1];
  logic [PARA_DESC_INDEX_WD-1:0] r_reserved_count [0:1];
  logic [PARA_DESC_INDEX_WD-1:0] r_committed_count [0:1];

  logic                          r_active_bank;
  logic [15:0]                   r_active_ctu_id;
  logic [15:0]                   r_active_tu_id;
  logic [PARA_DESC_INDEX_WD-1:0] r_active_index;
  logic [PARA_COEFF_ADDR_WD-1:0] r_active_base;
  logic [8:0]                    r_active_beats;
  logic [PARA_DESC_DATA_WD-1:0]  r_active_descriptor;

  logic                          r_rsp_valid;
  logic                          r_rsp_bank;
  logic [PARA_DESC_INDEX_WD-1:0] r_rsp_index;
  logic                          r_error;
  logic [3:0]                    r_error_code;

  logic [2:0]                    w_size_sum;
  logic [8:0]                    w_beats;
  logic [PARA_COEFF_ADDR_WD:0]   w_next_coeff_ptr;
  logic [7:0]                    w_block_width;
  logic [7:0]                    w_block_height;
  logic [7:0]                    w_component_limit;
  logic [8:0]                    w_end_x;
  logic [8:0]                    w_end_y;
  logic                          w_capacity_ok;
  logic                          w_geometry_ok;
  logic                          w_context_ok;
  logic                          w_sequence_ok;
  logic                          w_commit_match;
  logic                          w_reserve_fire;
  logic                          w_commit_fire;
  logic                          w_read_fire;
  logic                          w_bad_reserve;
  logic                          w_bad_commit;
  logic                          w_bad_read;
  logic                          w_bad_init;
  logic [PARA_DESC_DATA_WD-1:0]  w_descriptor;
  logic                          w_abort_active;
  logic                          w_abort_response;
  assign w_abort_active   = I_BANK_ABORT &&
                            (r_current_state != ST_IDLE) &&
                            (r_active_bank == I_BANK_ABORT_ID);
  assign w_abort_response = I_BANK_ABORT && r_rsp_valid &&
                            (r_rsp_bank == I_BANK_ABORT_ID);

  // The TU size encodings 0..3 correspond to 4, 8, 16, and 32.
  // The shift amount has three bits to avoid wrapping at 2+2.
  always_comb begin
    w_size_sum        = {1'b0, I_DESC_WIDTH_SIZE} +
                        {1'b0, I_DESC_HEIGHT_SIZE};
    w_beats           = 9'd4 << w_size_sum;
    w_block_width     = 8'd4 << I_DESC_WIDTH_SIZE;
    w_block_height    = 8'd4 << I_DESC_HEIGHT_SIZE;
    w_component_limit = (I_DESC_COMPONENT == 2'd0) ? 8'd128 : 8'd64;
    w_end_x           = {2'b0, I_DESC_TU_X} + {1'b0, w_block_width};
    w_end_y           = {2'b0, I_DESC_TU_Y} + {1'b0, w_block_height};

    w_next_coeff_ptr = {1'b0, r_coeff_ptr[I_WRITE_BANK_ID]} +
                       (PARA_COEFF_ADDR_WD+1)'(w_beats);
    w_capacity_ok    = (w_next_coeff_ptr <= PARA_COEFF_LIMIT) &&
                       (r_reserved_count[I_WRITE_BANK_ID] < PARA_DESC_LIMIT);
    w_geometry_ok    = (I_DESC_COMPONENT < 2'd3) &&
                       (w_end_x <= {1'b0, w_component_limit}) &&
                       (w_end_y <= {1'b0, w_component_limit});
    w_context_ok     = (I_DESC_CTU_ID == I_WRITE_CTU_ID);
    w_sequence_ok    = (I_DESC_TU_SEQUENCE == r_reserved_count[I_WRITE_BANK_ID]);
    w_commit_match   = (I_COMMIT_TU_ID == r_active_tu_id) &&
                       (I_COMMIT_BEAT_COUNT == r_active_beats);
  end

  // A fixed 160-bit descriptor preserves a simple scalar port contract.
  // The unassigned padding is reserved for future metadata fields.
  assign w_descriptor = {
    {PARA_PADDING_WD{1'b0}},
    I_DESC_CTU_ID,
    I_DESC_CU_ID,
    I_DESC_TU_ID,
    I_DESC_TU_SEQUENCE,
    I_DESC_COMPONENT,
    I_DESC_TU_X,
    I_DESC_TU_Y,
    I_DESC_WIDTH_SIZE,
    I_DESC_HEIGHT_SIZE,
    r_coeff_ptr[I_WRITE_BANK_ID],
    w_beats,
    I_DESC_ROW_MODE,
    I_DESC_COLUMN_MODE,
    I_DESC_MTS_IDX,
    I_DESC_MTS_SYNTAX_PRESENT,
    I_DESC_QP_PRIME,
    I_DESC_ANY_NONZERO,
    I_DESC_IS_IRAP,
    I_DESC_CLIPPED_ANY,
    I_DESC_DC_ONLY,
    I_DESC_ZERO_OUT_OK
  };

  assign w_reserve_fire = I_DESC_VALID && O_DESC_READY;
  assign w_commit_fire  = I_COMMIT_VALID && O_COMMIT_READY;
  assign w_read_fire    = I_DESC_RD_VALID && O_DESC_RD_READY;

  // A pending VALID while not READY is legal. Check payload only
  // when the matching local destination slot is available. Invalid
  // descriptor read indices are consumed as requests then flagged:
  // this prevents an invalid index from waiting on READY forever.
  always_comb begin
    w_bad_reserve = (r_current_state == ST_IDLE) && I_DESC_VALID &&
                    I_WRITE_BANK_VALID && I_TU_RESERVE_ALLOW &&
                    !I_BANK_INIT && w_capacity_ok &&
                    (!w_context_ok || !w_geometry_ok || !w_sequence_ok);
    // ST_RESERVED guarantees an outstanding allocation. Do not add
    // I_TU_COMMIT_ALLOW to this preflight check: the Bank Manager's
    // COMMIT_ALLOW can depend on RESERVE_FIRE, and RESERVE_FIRE depends
    // on this module's READY path (avoids a combinational cycle).
    w_bad_commit = (r_current_state == ST_RESERVED) && I_COMMIT_VALID &&
                   I_WRITE_BANK_VALID &&
                   (!w_commit_match ||
                    (I_WRITE_BANK_ID != r_active_bank) ||
                    (I_WRITE_CTU_ID != r_active_ctu_id));
    w_bad_read   = w_read_fire &&
                   (I_DESC_RD_INDEX >= r_committed_count[I_READ_BANK_ID]);
    // Reinitializing a bank with a pending response would expose stale data.
    w_bad_init = I_BANK_INIT &&
                 ((r_current_state != ST_IDLE) ||
                  (r_rsp_valid && (r_rsp_bank == I_BANK_INIT_ID)) ||
                  (I_READ_BANK_VALID && (I_READ_BANK_ID == I_BANK_INIT_ID)));
  end

  // Process 1: Register the current TU reservation state.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_GLOBAL_FLUSH || w_abort_active)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine TU reservation and commit state transitions.
  always_comb begin
    w_next_state = r_current_state;
    if (w_bad_init || w_bad_reserve || w_bad_commit || w_bad_read) begin
      w_next_state = ST_ERROR;
    end else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_reserve_fire)
            w_next_state = ST_RESERVED;
        end

        ST_RESERVED: begin
          if (w_commit_fire)
            w_next_state = ST_TU_COMMIT;
        end

        ST_TU_COMMIT: begin
          w_next_state = ST_IDLE;
        end

        ST_ERROR: begin
          w_next_state = ST_ERROR;
        end

        default: begin
          w_next_state = ST_ERROR;
        end
      endcase
    end
  end

  // Process 3: Decode the valid/ready and active reservation interfaces.
  always_comb begin
    O_DESC_READY            = 1'b0;
    O_COMMIT_READY          = 1'b0;
    O_TU_RESERVE_FIRE       = 1'b0;
    O_TU_COMMIT_FIRE        = 1'b0;
    O_DESC_WRITE_IDLE       = 1'b0;
    // A live reservation is registered ownership, not commit preflight.
    // In particular, COMMIT_VALID from the writer must not revoke it.
    O_ACTIVE_VALID          = I_RESETN && !I_GLOBAL_FLUSH && !r_error &&
                              !w_abort_active && (r_current_state == ST_RESERVED);
    O_ACTIVE_BANK_ID        = r_active_bank;
    O_ACTIVE_CTU_ID         = r_active_ctu_id;
    O_ACTIVE_TU_ID          = r_active_tu_id;
    O_ACTIVE_DESC_INDEX     = r_active_index;
    O_ACTIVE_BASE_ADDR      = r_active_base;
    O_ACTIVE_BEAT_COUNT     = r_active_beats;
    O_ACTIVE_DESCRIPTOR     = r_active_descriptor;
    O_BUSY                  = 1'b0;
    O_ERROR                 = r_error;
    O_ERROR_CODE            = r_error_code;
    O_BANK0_NEXT_ADDR       = r_coeff_ptr[0];
    O_BANK1_NEXT_ADDR       = r_coeff_ptr[1];
    O_BANK0_COMMITTED_COUNT = r_committed_count[0];
    O_BANK1_COMMITTED_COUNT = r_committed_count[1];

    if (I_RESETN && !I_GLOBAL_FLUSH && !r_error && !w_abort_active &&
        !w_bad_init && !w_bad_reserve && !w_bad_commit && !w_bad_read) begin
      O_DESC_WRITE_IDLE = (r_current_state == ST_IDLE) &&
                          !I_BANK_INIT && !w_reserve_fire;
      if (r_current_state == ST_IDLE) begin
        O_DESC_READY = I_WRITE_BANK_VALID && I_TU_RESERVE_ALLOW &&
                       !I_BANK_INIT && w_capacity_ok &&
                       w_context_ok && w_geometry_ok && w_sequence_ok;
      end
      if (r_current_state == ST_RESERVED) begin
        O_COMMIT_READY = I_TU_COMMIT_ALLOW && w_commit_match &&
                         I_WRITE_BANK_VALID &&
                         (I_WRITE_BANK_ID == r_active_bank) &&
                         (I_WRITE_CTU_ID == r_active_ctu_id);
      end
      O_TU_RESERVE_FIRE = w_reserve_fire;
      O_TU_COMMIT_FIRE  = w_commit_fire;
    end
    O_BUSY = (r_current_state != ST_IDLE) || r_rsp_valid;
  end

  // Descriptor reads are allowed only for the Bank Manager's read owner.
  // The response register holds its data when the consumer stalls.
  always_comb begin
    // READY indicates capacity/ownership, not whether the offered
    // payload is valid. A malformed index can handshake, then be
    // rejected by w_bad_read without issuing a BRAM access.
    // Do not gate read admission with the write-side preflight checks:
    // READ_IDLE participates in bank retirement and upstream CTU admission.
    // A concurrent fatal write/init fault still prevents RAM access and
    // requires coordinated flush; no response is fabricated for that case.
    O_DESC_RD_READY    = I_RESETN && !I_GLOBAL_FLUSH && !r_error &&
                         I_READ_BANK_VALID && !w_abort_response &&
                         !(I_BANK_ABORT && I_BANK_ABORT_ID == I_READ_BANK_ID) &&
                         (!r_rsp_valid || I_DESC_RSP_READY);
    O_DESC_RSP_VALID   = r_rsp_valid && I_RESETN && !I_GLOBAL_FLUSH &&
                         !r_error && !w_abort_response;
    O_DESC_RSP_BANK_ID = r_rsp_bank;
    O_DESC_RSP_INDEX   = r_rsp_index;
    O_DESC_RSP_DATA    = r_rsp_bank ? r_read_word_1 : r_read_word_0;
    O_DESC_READ_IDLE   = !r_rsp_valid && !w_read_fire;
  end

  // Metadata registers and per-bank pointers are not RAM arrays.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_error             <= 1'b0;
      r_error_code        <= '0;
      r_active_bank       <= 1'b0;
      r_active_ctu_id     <= '0;
      r_active_tu_id      <= '0;
      r_active_index      <= '0;
      r_active_base       <= '0;
      r_active_beats      <= '0;
      r_active_descriptor <= '0;
      r_rsp_valid         <= 1'b0;
      r_rsp_bank          <= 1'b0;
      r_rsp_index         <= '0;
      for (int i = 0; i < 2; i++) begin
        r_coeff_ptr[i]       <= '0;
        r_reserved_count[i]  <= '0;
        r_committed_count[i] <= '0;
      end
    end else if (I_GLOBAL_FLUSH) begin
      r_error             <= 1'b0;
      r_error_code        <= '0;
      r_active_bank       <= 1'b0;
      r_active_ctu_id     <= '0;
      r_active_tu_id      <= '0;
      r_active_index      <= '0;
      r_active_base       <= '0;
      r_active_beats      <= '0;
      r_active_descriptor <= '0;
      r_rsp_valid         <= 1'b0;
      r_rsp_bank          <= 1'b0;
      r_rsp_index         <= '0;
      for (int i = 0; i < 2; i++) begin
        r_coeff_ptr[i]       <= '0;
        r_reserved_count[i]  <= '0;
        r_committed_count[i] <= '0;
      end
    end else if (!r_error) begin
      if (w_bad_init || w_bad_reserve || w_bad_commit || w_bad_read) begin
        r_error <= 1'b1;
        if (w_bad_init)
          r_error_code <= PARA_ERR_BANK_INIT;
        else if (w_bad_reserve && !w_context_ok)
          r_error_code <= PARA_ERR_CONTEXT;
        else if (w_bad_reserve && !w_geometry_ok)
          r_error_code <= PARA_ERR_COMPONENT;
        else if (w_bad_reserve)
          r_error_code <= PARA_ERR_SEQUENCE;
        else if (w_bad_commit)
          r_error_code <= PARA_ERR_COMMIT;
        else
          r_error_code <= PARA_ERR_READ;
      end else begin
        if (I_BANK_ABORT) begin
          // Invalidate only the selected bank. Physical descriptor BRAM
          // retains old bits, inaccessible after committed_count reset.
          r_coeff_ptr[I_BANK_ABORT_ID]       <= '0;
          r_reserved_count[I_BANK_ABORT_ID]  <= '0;
          r_committed_count[I_BANK_ABORT_ID] <= '0;
          if (w_abort_response)
            r_rsp_valid <= 1'b0;
          if (w_abort_active) begin
            r_active_bank       <= 1'b0;
            r_active_ctu_id     <= '0;
            r_active_tu_id      <= '0;
            r_active_index      <= '0;
            r_active_base       <= '0;
            r_active_beats      <= '0;
            r_active_descriptor <= '0;
          end
        end
        if (I_BANK_INIT) begin
          r_coeff_ptr[I_BANK_INIT_ID]       <= '0;
          r_reserved_count[I_BANK_INIT_ID]  <= '0;
          r_committed_count[I_BANK_INIT_ID] <= '0;
        end
        if (w_reserve_fire) begin
          r_active_bank                     <= I_WRITE_BANK_ID;
          r_active_ctu_id                   <= I_DESC_CTU_ID;
          r_active_tu_id                    <= I_DESC_TU_ID;
          r_active_index                    <= r_reserved_count[I_WRITE_BANK_ID];
          r_active_base                     <= r_coeff_ptr[I_WRITE_BANK_ID];
          r_active_beats                    <= w_beats;
          r_active_descriptor               <= w_descriptor;
          r_coeff_ptr[I_WRITE_BANK_ID]      <= w_next_coeff_ptr[PARA_COEFF_ADDR_WD-1:0];
          r_reserved_count[I_WRITE_BANK_ID] <= r_reserved_count[I_WRITE_BANK_ID] + 1'b1;
        end
        if (w_commit_fire) begin
          r_committed_count[r_active_bank] <= r_committed_count[r_active_bank] + 1'b1;
        end
        if (!w_read_fire && r_rsp_valid && I_DESC_RSP_READY && !w_abort_response)
          r_rsp_valid <= 1'b0;
        if (w_read_fire) begin
          r_rsp_valid <= 1'b1;
          r_rsp_bank  <= I_READ_BANK_ID;
          r_rsp_index <= I_DESC_RD_INDEX;
        end
      end
    end
  end

  // Both descriptor memories have independent synchronous read/write ports.
  // There is deliberately no RAM reset, enabling FPGA BRAM inference.
  always_ff @(posedge I_CLK) begin
    if (I_RESETN && !I_GLOBAL_FLUSH && !r_error && !w_abort_active &&
        !w_bad_init && !w_bad_reserve && !w_bad_commit && !w_bad_read) begin
      if (w_commit_fire && !r_active_bank)
        r_desc_ram_0[r_active_index] <= r_active_descriptor;
      if (w_commit_fire && r_active_bank)
        r_desc_ram_1[r_active_index] <= r_active_descriptor;
      if (w_read_fire && !I_READ_BANK_ID)
        r_read_word_0 <= r_desc_ram_0[I_DESC_RD_INDEX];
      if (w_read_fire && I_READ_BANK_ID)
        r_read_word_1 <= r_desc_ram_1[I_DESC_RD_INDEX];
    end
  end
endmodule: TQ_COEFF_STORE_DESCRIPTOR_MANAGER
