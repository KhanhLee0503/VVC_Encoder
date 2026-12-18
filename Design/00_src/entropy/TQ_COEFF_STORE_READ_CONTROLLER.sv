//-----------------------------------------------------------
// Description: This module loads a committed TU descriptor
// from the coefficient-store descriptor manager, caches one
// TU context, and serves random 64-bit coefficient-word reads.
// One descriptor request, one RAM request, and one held output
// response are supported (no pipelined outstanding requests).
// Each bank is owned by the Bank Manager; this module does not
// generate scan coordinates or manipulate coefficient RAM.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TQ_COEFF_STORE_READ_CONTROLLER #(
  parameter PARA_DESC_DATA_WD  = 160,
  parameter PARA_DESC_INDEX_WD = 11,
  parameter PARA_COEFF_ADDR_WD = 13,
  parameter PARA_COEFF_WD      = 16,
  parameter PARA_RAM_DEPTH     = 6144
)(
  input                                 I_CLK,
  input                                 I_RESETN,
  input                                 I_GLOBAL_FLUSH,
  input                                 I_CTU_ABORT,
  input                                 I_ABORT_BANK_ID,
  input        [15:0]                   I_ABORT_CTU_ID,

  // CTU context: START pulses on the Bank Manager's READ_START
  // handshake. Bank ownership becomes valid on the next cycle.
  input                                 I_CTU_START,
  input                                 I_CTU_BANK_ID,
  input        [15:0]                   I_CTU_ID,
  input                                 I_READ_BANK_VALID,
  input                                 I_READ_BANK_ID,
  input                                 I_CTU_RETIRE_FIRE,
  output logic                          O_READ_PATH_DRAINED,

  // Committed descriptor counts in each bank.
  input        [PARA_DESC_INDEX_WD-1:0] I_BANK0_COMMITTED_COUNT,
  input        [PARA_DESC_INDEX_WD-1:0] I_BANK1_COMMITTED_COUNT,

  // Load one TU descriptor, identified by its storage index.
  input                                 I_TU_LOAD_VALID,
  output logic                          O_TU_LOAD_READY,
  input        [PARA_DESC_INDEX_WD-1:0] I_TU_DESC_INDEX,
  output logic                          O_TU_CONTEXT_VALID,
  output logic [PARA_DESC_DATA_WD-1:0]  O_TU_DESCRIPTOR,
  output logic [15:0]                   O_TU_ID,
  output logic [PARA_COEFF_ADDR_WD-1:0] O_TU_BASE_ADDR,
  output logic [8:0]                    O_TU_BEAT_COUNT,

  // Random access by beat offset inside the loaded TU.
  input                                 I_COEFF_REQ_VALID,
  output logic                          O_COEFF_REQ_READY,
  input        [8:0]                    I_COEFF_BEAT_OFFSET,
  output logic                          O_COEFF_RSP_VALID,
  input                                 I_COEFF_RSP_READY,
  output logic [4*PARA_COEFF_WD-1:0]    O_COEFF_RSP_DATA,
  output logic [15:0]                   O_COEFF_RSP_TU_ID,
  output logic [8:0]                    O_COEFF_RSP_BEAT_OFFSET,
  output logic                          O_COEFF_RSP_BANK_ID,

  // Existing TQ_COEFF_STORE_DESCRIPTOR_MANAGER read interface.
  output logic                          O_DESC_RD_VALID,
  input                                 I_DESC_RD_READY,
  output logic [PARA_DESC_INDEX_WD-1:0] O_DESC_RD_INDEX,
  input                                 I_DESC_RSP_VALID,
  output logic                          O_DESC_RSP_READY,
  input                                 I_DESC_RSP_BANK_ID,
  input        [PARA_DESC_INDEX_WD-1:0] I_DESC_RSP_INDEX,
  input        [PARA_DESC_DATA_WD-1:0]  I_DESC_RSP_DATA,

  // Existing TQ_COEFF_STORE_RAM synchronous read interface.
  output logic                          O_RAM_RD_EN,
  output logic                          O_RAM_RD_BANK_ID,
  output logic [PARA_COEFF_ADDR_WD-1:0] O_RAM_RD_ADDR,
  input        [4*PARA_COEFF_WD-1:0]    I_RAM_RD_DATA,
  input                                 I_RAM_RD_DATA_VALID,
  input                                 I_RAM_RD_BANK_ID,
  input                                 I_RAM_RD_ADDR_ERROR,
  input                                 I_RAM_RD_COLLISION_ERROR,

  output logic                          O_BUSY,
  output logic                          O_ERROR,
  output logic [3:0]                    O_ERROR_CODE
);

  localparam PARA_WORD_WD = 4 * PARA_COEFF_WD;
  localparam logic [PARA_COEFF_ADDR_WD:0] PARA_DEPTH_LIMIT =
      (PARA_COEFF_ADDR_WD+1)'(PARA_RAM_DEPTH);

  // Packed descriptor layout exactly matches the current
  // Descriptor Manager. The low 20 bits contain coding flags;
  // the geometry and storage fields follow them. Padding is MSB.
  localparam             PARA_BEAT_LSB       = 20;
  localparam             PARA_BASE_LSB       = PARA_BEAT_LSB + 9;
  localparam             PARA_HEIGHT_LSB     = PARA_BASE_LSB + PARA_COEFF_ADDR_WD;
  localparam             PARA_WIDTH_LSB      = PARA_HEIGHT_LSB + 2;
  localparam             PARA_COMPONENT_LSB  = PARA_WIDTH_LSB + 2 + 7 + 7;
  localparam             PARA_SEQUENCE_LSB   = PARA_COMPONENT_LSB + 2;
  localparam             PARA_TU_ID_LSB      = PARA_SEQUENCE_LSB + PARA_DESC_INDEX_WD;
  localparam             PARA_CTU_ID_LSB     = PARA_TU_ID_LSB + 16 + 16;

  localparam logic [3:0] PARA_ERR_START      = 4'd1;
  localparam logic [3:0] PARA_ERR_OWNER      = 4'd2;
  localparam logic [3:0] PARA_ERR_DESC_INDEX = 4'd3;
  localparam logic [3:0] PARA_ERR_DESCRIPTOR = 4'd4;
  localparam logic [3:0] PARA_ERR_OFFSET     = 4'd5;
  localparam logic [3:0] PARA_ERR_RAM        = 4'd6;
  localparam logic [3:0] PARA_ERR_RETIRE     = 4'd7;

  typedef enum logic [3:0] {
    ST_IDLE       = 4'd0,
    ST_TU_IDLE    = 4'd1,
    ST_DESC_REQ   = 4'd2,
    ST_DESC_WAIT  = 4'd3,
    ST_TU_READY   = 4'd4,
    ST_RAM_REQ    = 4'd5,
    ST_RAM_WAIT   = 4'd6,
    ST_RESP_HOLD  = 4'd7,
    ST_ERROR      = 4'd8
  } state_t;

  state_t r_current_state;
  state_t w_next_state;

  logic                          r_ctu_bank;
  logic [15:0]                   r_ctu_id;
  logic [PARA_DESC_INDEX_WD-1:0] r_desc_index;
  logic [PARA_DESC_DATA_WD-1:0]  r_descriptor;
  logic [15:0]                   r_tu_id;
  logic [PARA_COEFF_ADDR_WD-1:0] r_base_addr;
  logic [8:0]                    r_beat_count;
  logic                          r_context_valid;
  logic [8:0]                    r_beat_offset;
  logic [PARA_COEFF_ADDR_WD-1:0] r_ram_addr;
  logic [PARA_WORD_WD-1:0]       r_rsp_data;
  logic [15:0]                   r_rsp_tu_id;
  logic [8:0]                    r_rsp_offset;
  logic                          r_rsp_bank;
  logic [3:0]                    r_error_code;

  logic [PARA_DESC_INDEX_WD-1:0] w_desc_limit;
  logic [15:0]                   w_desc_ctu_id;
  logic [15:0]                   w_desc_tu_id;
  logic [PARA_DESC_INDEX_WD-1:0] w_desc_sequence;
  logic [1:0]                    w_desc_component;
  logic [1:0]                    w_desc_width;
  logic [1:0]                    w_desc_height;
  logic [PARA_COEFF_ADDR_WD-1:0] w_desc_base;
  logic [8:0]                    w_desc_beats;
  logic [2:0]                    w_size_sum;
  logic [8:0]                    w_expected_beats;
  logic [PARA_COEFF_ADDR_WD:0]   w_desc_end;
  logic [PARA_COEFF_ADDR_WD:0]   w_req_addr_ext;
  logic                          w_owner_ok;
  logic                          w_load_fire;
  logic                          w_coeff_fire;
  logic                          w_desc_req_fire;
  logic                          w_desc_rsp_fire;
  logic                          w_coeff_rsp_fire;
  logic                          w_bad_start;
  logic                          w_bad_owner;
  logic                          w_bad_index;
  logic                          w_bad_descriptor;
  logic                          w_bad_offset;
  logic                          w_bad_ram;
  logic                          w_bad_retire;
  logic                          w_fault;
  logic [3:0]                    w_fault_code;
  logic                          w_drain;
  logic                          w_abort_local;
  assign w_abort_local       = I_CTU_ABORT &&
      (r_current_state != ST_IDLE) &&
      (r_ctu_bank == I_ABORT_BANK_ID) &&
      (r_ctu_id == I_ABORT_CTU_ID);

  // Decode the exact packed fields emitted by Descriptor Manager.
  assign w_desc_ctu_id       = I_DESC_RSP_DATA[PARA_CTU_ID_LSB +: 16];
  assign w_desc_tu_id        = I_DESC_RSP_DATA[PARA_TU_ID_LSB +: 16];
  assign w_desc_sequence     = I_DESC_RSP_DATA[PARA_SEQUENCE_LSB +: PARA_DESC_INDEX_WD];
  assign w_desc_component    = I_DESC_RSP_DATA[PARA_COMPONENT_LSB +: 2];
  assign w_desc_width        = I_DESC_RSP_DATA[PARA_WIDTH_LSB +: 2];
  assign w_desc_height       = I_DESC_RSP_DATA[PARA_HEIGHT_LSB +: 2];
  assign w_desc_base         = I_DESC_RSP_DATA[PARA_BASE_LSB +: PARA_COEFF_ADDR_WD];
  assign w_desc_beats        = I_DESC_RSP_DATA[PARA_BEAT_LSB +: 9];
  assign w_size_sum          = {1'b0, w_desc_width} + {1'b0, w_desc_height};
  assign w_expected_beats    = 9'd4 << w_size_sum;
  assign w_desc_end          = {1'b0, w_desc_base} +
                      (PARA_COEFF_ADDR_WD+1)'(w_desc_beats);
  assign w_req_addr_ext      = {1'b0, r_base_addr} +
                               (PARA_COEFF_ADDR_WD+1)'(I_COEFF_BEAT_OFFSET);
  assign w_desc_limit        = r_ctu_bank ? I_BANK1_COMMITTED_COUNT :
                                            I_BANK0_COMMITTED_COUNT;
  assign w_owner_ok          = I_READ_BANK_VALID &&
                               (I_READ_BANK_ID == r_ctu_bank);

  // The Bank Manager may use this signal combinationally for
  // RETIRE_READY. It must NOT depend on I_CTU_RETIRE_FIRE to
  // avoid a combinational handshake cycle. Also exclude fresh
  // requests already being offered by the upstream controller.
  assign w_drain             = (r_current_state == ST_TU_IDLE) ||
                               (r_current_state == ST_TU_READY);
  assign O_READ_PATH_DRAINED = w_drain &&
                               !I_TU_LOAD_VALID && !I_COEFF_REQ_VALID &&
                               I_RESETN && !I_GLOBAL_FLUSH && !w_abort_local && !O_ERROR;

  // Process 1: Register current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_GLOBAL_FLUSH || w_abort_local)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Compute next state and prioritize protocol errors.
  always_comb begin
    w_next_state = r_current_state;
    if (w_fault) begin
      w_next_state = ST_ERROR;
    end else if (I_CTU_RETIRE_FIRE && w_drain) begin
      w_next_state = ST_IDLE;
    end else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_CTU_START)
            w_next_state = ST_TU_IDLE;
        end
        ST_TU_IDLE: begin
          if (w_load_fire)
            w_next_state = ST_DESC_REQ;
        end
        ST_DESC_REQ: begin
          if (w_desc_req_fire)
            w_next_state = ST_DESC_WAIT;
        end
        ST_DESC_WAIT: begin
          if (w_desc_rsp_fire)
            w_next_state = ST_TU_READY;
        end
        ST_TU_READY: begin
          if (w_load_fire)
            w_next_state = ST_DESC_REQ;
          else if (w_coeff_fire)
            w_next_state = ST_RAM_REQ;
        end
        ST_RAM_REQ: begin
          w_next_state = ST_RAM_WAIT;
        end
        ST_RAM_WAIT: begin
          if (I_RAM_RD_DATA_VALID)
            w_next_state = ST_RESP_HOLD;
        end
        ST_RESP_HOLD: begin
          if (w_coeff_rsp_fire)
            w_next_state = ST_TU_READY;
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

  // Process 3: Decode output handshakes and status.
  always_comb begin
    O_TU_LOAD_READY         = 1'b0;
    O_TU_CONTEXT_VALID      = 1'b0;
    O_TU_DESCRIPTOR         = r_descriptor;
    O_TU_ID                 = r_tu_id;
    O_TU_BASE_ADDR          = r_base_addr;
    O_TU_BEAT_COUNT         = r_beat_count;
    O_COEFF_REQ_READY       = 1'b0;
    O_COEFF_RSP_VALID       = 1'b0;
    O_COEFF_RSP_DATA        = r_rsp_data;
    O_COEFF_RSP_TU_ID       = r_rsp_tu_id;
    O_COEFF_RSP_BEAT_OFFSET = r_rsp_offset;
    O_COEFF_RSP_BANK_ID     = r_rsp_bank;
    O_DESC_RD_VALID         = 1'b0;
    O_DESC_RD_INDEX         = r_desc_index;
    O_DESC_RSP_READY        = 1'b0;
    O_RAM_RD_EN             = 1'b0;
    O_RAM_RD_BANK_ID        = r_ctu_bank;
    O_RAM_RD_ADDR           = r_ram_addr;
    O_BUSY                  = (r_current_state != ST_IDLE);
    O_ERROR                 = (r_current_state == ST_ERROR);
    O_ERROR_CODE            = r_error_code;

    // Do not gate handshakes with w_fault: malformed accepted
    // requests must be consumed and flagged at the clock edge,
    // not create a combinational READY -> FIRE -> FAULT loop.
    if (I_RESETN && !I_GLOBAL_FLUSH && !w_abort_local &&
        (r_current_state != ST_ERROR)) begin
      O_TU_CONTEXT_VALID = r_context_valid && w_owner_ok;
      if (w_owner_ok && !I_CTU_RETIRE_FIRE) begin
        if ((r_current_state == ST_TU_IDLE) ||
            (r_current_state == ST_TU_READY))
          O_TU_LOAD_READY = 1'b1;
        if ((r_current_state == ST_TU_READY) && !I_TU_LOAD_VALID)
          O_COEFF_REQ_READY = 1'b1;
      end
      if (r_current_state == ST_DESC_REQ)
        O_DESC_RD_VALID = w_owner_ok;
      if (r_current_state == ST_DESC_WAIT)
        O_DESC_RSP_READY = w_owner_ok;
      if (r_current_state == ST_RAM_REQ)
        O_RAM_RD_EN = w_owner_ok;
      if (r_current_state == ST_RESP_HOLD)
        O_COEFF_RSP_VALID = w_owner_ok;
    end
  end

  assign w_load_fire      = I_TU_LOAD_VALID && O_TU_LOAD_READY;
  assign w_coeff_fire     = I_COEFF_REQ_VALID && O_COEFF_REQ_READY;
  assign w_desc_req_fire  = O_DESC_RD_VALID && I_DESC_RD_READY;
  assign w_desc_rsp_fire  = I_DESC_RSP_VALID && O_DESC_RSP_READY;
  assign w_coeff_rsp_fire = O_COEFF_RSP_VALID && I_COEFF_RSP_READY;

  // Check context and framing at acceptance, then check the
  // expected synchronous RAM response in ST_RAM_WAIT.
  always_comb begin
    w_bad_start      = I_CTU_START && (r_current_state != ST_IDLE);
    w_bad_owner      = (r_current_state != ST_IDLE) &&
                       (r_current_state != ST_ERROR) &&
                       !w_owner_ok && !I_CTU_RETIRE_FIRE;
    w_bad_index      = w_load_fire && (I_TU_DESC_INDEX >= w_desc_limit);
    w_bad_descriptor = w_desc_rsp_fire &&
        ((I_DESC_RSP_BANK_ID != r_ctu_bank) ||
         (I_DESC_RSP_INDEX != r_desc_index) ||
         (w_desc_ctu_id != r_ctu_id) ||
         (w_desc_sequence != r_desc_index) ||
         (w_desc_component > 2'd2) ||
         (w_desc_beats == 9'd0) ||
         (w_desc_beats != w_expected_beats) ||
         (w_desc_end > PARA_DEPTH_LIMIT));
    w_bad_offset     = w_coeff_fire &&
        ((I_COEFF_BEAT_OFFSET >= r_beat_count) ||
         (w_req_addr_ext >= PARA_DEPTH_LIMIT));
    w_bad_ram        = (r_current_state == ST_RAM_WAIT) &&
        (!I_RAM_RD_DATA_VALID || I_RAM_RD_ADDR_ERROR ||
         I_RAM_RD_COLLISION_ERROR ||
         (I_RAM_RD_BANK_ID != r_ctu_bank));
    w_bad_retire     = I_CTU_RETIRE_FIRE &&
        (!O_READ_PATH_DRAINED || !w_owner_ok);
    w_fault          = !I_GLOBAL_FLUSH && I_RESETN &&
        (w_bad_start || w_bad_owner || w_bad_index ||
         w_bad_descriptor || w_bad_offset || w_bad_ram || w_bad_retire);

    w_fault_code = 4'd0;
    if (w_bad_start)
      w_fault_code = PARA_ERR_START;
    else if (w_bad_owner)
      w_fault_code = PARA_ERR_OWNER;
    else if (w_bad_index)
      w_fault_code = PARA_ERR_DESC_INDEX;
    else if (w_bad_descriptor)
      w_fault_code = PARA_ERR_DESCRIPTOR;
    else if (w_bad_offset)
      w_fault_code = PARA_ERR_OFFSET;
    else if (w_bad_ram)
      w_fault_code = PARA_ERR_RAM;
    else if (w_bad_retire)
      w_fault_code = PARA_ERR_RETIRE;
  end

  // Metadata, request addresses and response payload are
  // registered. Data is never overwritten while RESP is stalled.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_ctu_bank      <= 1'b0;
      r_ctu_id        <= '0;
      r_desc_index    <= '0;
      r_descriptor    <= '0;
      r_tu_id         <= '0;
      r_base_addr     <= '0;
      r_beat_count    <= '0;
      r_context_valid <= 1'b0;
      r_beat_offset   <= '0;
      r_ram_addr      <= '0;
      r_rsp_tu_id     <= '0;
      r_rsp_offset    <= '0;
      r_rsp_bank      <= 1'b0;
      r_error_code    <= 4'd0;
    end else if (I_GLOBAL_FLUSH || w_abort_local) begin
      r_ctu_bank      <= 1'b0;
      r_ctu_id        <= '0;
      r_desc_index    <= '0;
      r_descriptor    <= '0;
      r_tu_id         <= '0;
      r_base_addr     <= '0;
      r_beat_count    <= '0;
      r_context_valid <= 1'b0;
      r_beat_offset   <= '0;
      r_ram_addr      <= '0;
      r_rsp_tu_id     <= '0;
      r_rsp_offset    <= '0;
      r_rsp_bank      <= 1'b0;
      r_error_code    <= 4'd0;
    end else if (w_fault) begin
      r_context_valid <= 1'b0;
      r_error_code    <= w_fault_code;
    end else begin
      if (I_CTU_RETIRE_FIRE && w_drain) begin
        r_context_valid <= 1'b0;
      end else if (I_CTU_START && (r_current_state == ST_IDLE)) begin
        r_ctu_bank      <= I_CTU_BANK_ID;
        r_ctu_id        <= I_CTU_ID;
        r_context_valid <= 1'b0;
      end else begin
        if (w_load_fire) begin
          r_desc_index    <= I_TU_DESC_INDEX;
          r_context_valid <= 1'b0;
        end
        if (w_desc_rsp_fire) begin
          r_descriptor    <= I_DESC_RSP_DATA;
          r_tu_id         <= w_desc_tu_id;
          r_base_addr     <= w_desc_base;
          r_beat_count    <= w_desc_beats;
          r_context_valid <= 1'b1;
        end
        if (w_coeff_fire) begin
          r_beat_offset <= I_COEFF_BEAT_OFFSET;
          r_ram_addr    <= w_req_addr_ext[PARA_COEFF_ADDR_WD-1:0];
        end
        if ((r_current_state == ST_RAM_WAIT) && !w_bad_ram) begin
          r_rsp_tu_id  <= r_tu_id;
          r_rsp_offset <= r_beat_offset;
          r_rsp_bank   <= r_ctu_bank;
        end
      end
    end
  end

  // The 64-bit data register has no reset to reduce routing.
  // Its contents are meaningful only when RESP_VALID is high.
  always_ff @(posedge I_CLK) begin
    if ((r_current_state == ST_RAM_WAIT) && !w_fault &&
        I_RAM_RD_DATA_VALID && !I_GLOBAL_FLUSH && !w_abort_local)
      r_rsp_data <= I_RAM_RD_DATA;
  end
endmodule: TQ_COEFF_STORE_READ_CONTROLLER
