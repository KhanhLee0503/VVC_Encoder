//-----------------------------------------------------------
// Description: One-TU-in-flight coefficient RAM writer.
// The Descriptor Manager first reserves a complete TU range;
// this controller copies selected 4x16-bit quantized coefficient
// beats to one coefficient RAM bank at BASE_ADDR + BEAT_INDEX.
// Ready/Valid, TU framing, transform metadata and the registered
// RAM write acknowledgment are checked. Descriptor commit is
// requested only after every RAM write has been acknowledged.
// The module contains no coefficient array or allocator.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_STORE_WRITE_CONTROLLER #(
  parameter PARA_COEFF_WD     = 16,
  parameter PARA_TU_ID_WD     = 16,
  parameter PARA_COEFF_ADDR_WD = 13,
  parameter PARA_COEFF_DEPTH  = 6144,
  parameter PARA_DESC_INDEX_WD = 11,
  parameter PARA_DESC_DATA_WD = 160
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_GLOBAL_FLUSH,
  input                                    I_CTU_ABORT,
  input                                    I_ABORT_BANK_ID,
  input       [15:0]                       I_ABORT_CTU_ID,

  // Descriptor Manager reservation (held for the active TU).
  input                                    I_ACTIVE_VALID,
  input                                    I_ACTIVE_BANK_ID,
  input       [15:0]                       I_ACTIVE_CTU_ID,
  input       [PARA_TU_ID_WD-1:0]          I_ACTIVE_TU_ID,
  input       [PARA_COEFF_ADDR_WD-1:0]     I_ACTIVE_BASE_ADDR,
  input       [8:0]                        I_ACTIVE_BEAT_COUNT,
  input       [PARA_DESC_DATA_WD-1:0]      I_ACTIVE_DESCRIPTOR,

  // Bank Manager write ownership.
  input                                    I_WRITE_BANK_VALID,
  input                                    I_WRITE_BANK_ID,
  input       [15:0]                       I_WRITE_CTU_ID,

  // Stream from TQ_SELECTED_COEFF_FORK, STORE branch.
  input       [4*PARA_COEFF_WD-1:0]        I_DATA,
  input                                    I_DATA_VALID,
  output logic                             O_DATA_READY,
  input                                    I_DATA_LAST,
  input                                    I_TU_START,
  input                                    I_TU_LAST,
  input       [PARA_TU_ID_WD-1:0]          I_TU_ID,
  input       [1:0]                        I_TU_WIDTH_SIZE,
  input       [1:0]                        I_TU_HEIGHT_SIZE,
  input       [1:0]                        I_ROW_TRANSFORM_MODE,
  input       [1:0]                        I_COLUMN_TRANSFORM_MODE,
  input       [6:0]                        I_QP_PRIME,
  input                                    I_IS_IRAP,
  input                                    I_CLIPPED_ANY,

  // Registered write acknowledgment from TQ_COEFF_STORE_RAM.
  output logic                             O_WR_EN,
  output logic                             O_WR_BANK_ID,
  output logic [PARA_COEFF_ADDR_WD-1:0]    O_WR_ADDR,
  output logic [4*PARA_COEFF_WD-1:0]       O_WR_DATA,
  input                                    I_WR_ACCEPT,
  input                                    I_WR_ADDR_ERROR,

  // Descriptor Manager COMMIT request: held until accepted.
  output logic                             O_COMMIT_VALID,
  input                                    I_COMMIT_READY,
  output logic [PARA_TU_ID_WD-1:0]         O_COMMIT_TU_ID,
  output logic [8:0]                       O_COMMIT_BEAT_COUNT,

  output logic                             O_TU_WRITE_DONE,
  output logic                             O_WRITE_IDLE,
  output logic                             O_BUSY,
  output logic [8:0]                       O_ACCEPTED_COUNT,
  output logic [8:0]                       O_ACK_COUNT,
  output logic                             O_ERROR,
  output logic [3:0]                       O_ERROR_CODE
);
  localparam logic [3:0] PARA_ERR_CONTEXT = 4'd1;
  localparam logic [3:0] PARA_ERR_FRAME   = 4'd2;
  localparam logic [3:0] PARA_ERR_RAM     = 4'd3;
  localparam logic [3:0] PARA_ERR_ACK     = 4'd4;

  localparam logic [PARA_COEFF_ADDR_WD:0] PARA_DEPTH_LIMIT =
    (PARA_COEFF_ADDR_WD+1)'(PARA_COEFF_DEPTH);

  // Descriptor packing agrees with the Descriptor Manager.
  // Increasing TU_SEQUENCE width shifts TU_ID, CU_ID, CTU_ID upwards.
  // Derive all variable field positions from their widths; low 20 bits
  // (coding flags and modes) remain invariant.
  localparam int PARA_BEAT_LSB      = 20;
  localparam int PARA_BASE_LSB      = PARA_BEAT_LSB + 9;
  localparam int PARA_HEIGHT_LSB    = PARA_BASE_LSB + PARA_COEFF_ADDR_WD;
  localparam int PARA_WIDTH_LSB     = PARA_HEIGHT_LSB + 2;
  localparam int PARA_SEQUENCE_LSB  = PARA_WIDTH_LSB + 2 + 7 + 7 + 2;
  localparam int PARA_TU_ID_LSB     = PARA_SEQUENCE_LSB + PARA_DESC_INDEX_WD;
  localparam int PARA_CTU_ID_LSB    = PARA_TU_ID_LSB + 16 + 16;
  localparam int PARA_ROW_MODE_LSB  = 18;
  localparam int PARA_COL_MODE_LSB  = 16;
  localparam int PARA_QP_LSB        = 5;
  typedef enum logic [2:0] {
    ST_IDLE     = 3'd0,
    ST_WRITE    = 3'd1,
    ST_DRAIN    = 3'd2,
    ST_COMMIT   = 3'd3,
    ST_COMPLETE = 3'd4,
    ST_ERROR    = 3'd5
  } state_t;
  state_t r_current_state;
  state_t w_next_state;

  logic                                   r_bank_id;
  logic [15:0]                            r_ctu_id;
  logic [PARA_TU_ID_WD-1:0]               r_tu_id;
  logic [PARA_COEFF_ADDR_WD-1:0]          r_base_addr;
  logic [8:0]                             r_expected_beats;
  logic [PARA_DESC_DATA_WD-1:0]           r_descriptor;
  logic [8:0]                             r_accepted_count;
  logic [8:0]                             r_ack_count;
  logic                                   r_error;
  logic [3:0]                             r_error_code;

  logic [2:0]                             w_size_sum;
  logic [8:0]                             w_descriptor_beats;
  logic [PARA_COEFF_ADDR_WD:0]            w_alloc_end_addr;
  logic [PARA_COEFF_ADDR_WD:0]            w_write_addr_ext;
  logic                                   w_reservation_bad;
  logic                                   w_owner_bad;
  logic                                   w_stream_bad;
  logic                                   w_ack_outstanding;
  logic                                   w_ack_fault;
  logic                                   w_ram_fault;
  logic                                   w_input_fire;
  logic                                   w_ack_fire;
  logic                                   w_commit_fire;
  logic                                   w_fault;
  logic [3:0]                             w_fault_code;
  logic                                   w_operational;
  logic                                   w_abort_local;
  assign w_abort_local = I_CTU_ABORT &&
      (((r_current_state != ST_IDLE) &&
        (r_bank_id == I_ABORT_BANK_ID) &&
        (r_ctu_id == I_ABORT_CTU_ID)) ||
       ((r_current_state == ST_IDLE) && I_ACTIVE_VALID &&
        (I_ACTIVE_BANK_ID == I_ABORT_BANK_ID) &&
        (I_ACTIVE_CTU_ID == I_ABORT_CTU_ID)));

  assign w_size_sum = {1'b0, I_ACTIVE_DESCRIPTOR[PARA_WIDTH_LSB +: 2]} +
                      {1'b0, I_ACTIVE_DESCRIPTOR[PARA_HEIGHT_LSB +: 2]};
  assign w_descriptor_beats = 9'd4 << w_size_sum;
  assign w_alloc_end_addr = {1'b0, I_ACTIVE_BASE_ADDR} +
                            (PARA_COEFF_ADDR_WD+1)'(I_ACTIVE_BEAT_COUNT);
  assign w_write_addr_ext = {1'b0, r_base_addr} +
                            (PARA_COEFF_ADDR_WD+1)'(r_accepted_count);

  // Verify the Descriptor Manager context on the first cycle
  // after a reservation and hold it throughout the TU.
  assign w_reservation_bad =
    (I_ACTIVE_DESCRIPTOR[PARA_TU_ID_LSB +: 16] != I_ACTIVE_TU_ID) ||
    (I_ACTIVE_DESCRIPTOR[PARA_CTU_ID_LSB +: 16] != I_ACTIVE_CTU_ID) ||
    (I_ACTIVE_DESCRIPTOR[PARA_BASE_LSB +: PARA_COEFF_ADDR_WD] != I_ACTIVE_BASE_ADDR) ||
    (I_ACTIVE_DESCRIPTOR[PARA_BEAT_LSB +: 9] != I_ACTIVE_BEAT_COUNT) ||
    (I_ACTIVE_BEAT_COUNT == 9'd0) ||
    (I_ACTIVE_BEAT_COUNT != w_descriptor_beats) ||
    (w_alloc_end_addr > PARA_DEPTH_LIMIT);

  assign w_owner_bad = !I_ACTIVE_VALID || !I_WRITE_BANK_VALID ||
                       (I_WRITE_BANK_ID != r_bank_id) ||
                       (I_WRITE_CTU_ID != r_ctu_id) ||
                       (I_ACTIVE_BANK_ID != r_bank_id) ||
                       (I_ACTIVE_CTU_ID != r_ctu_id) ||
                       (I_ACTIVE_TU_ID != r_tu_id) ||
                       (I_ACTIVE_BASE_ADDR != r_base_addr) ||
                       (I_ACTIVE_BEAT_COUNT != r_expected_beats) ||
                       (I_ACTIVE_DESCRIPTOR != r_descriptor);

  // Stream metadata must match the selected transform decision.
  // DATA_LAST marks a vector boundary and is required on TU_LAST;
  // intermediate DATA_LAST beats are retained verbatim by Fork.
  assign w_stream_bad =
    (I_TU_ID != r_tu_id) ||
    (I_TU_WIDTH_SIZE != r_descriptor[PARA_WIDTH_LSB +: 2]) ||
    (I_TU_HEIGHT_SIZE != r_descriptor[PARA_HEIGHT_LSB +: 2]) ||
    (I_ROW_TRANSFORM_MODE != r_descriptor[PARA_ROW_MODE_LSB +: 2]) ||
    (I_COLUMN_TRANSFORM_MODE != r_descriptor[PARA_COL_MODE_LSB +: 2]) ||
    (I_QP_PRIME != r_descriptor[PARA_QP_LSB +: 7]) ||
    (I_IS_IRAP != r_descriptor[3]) ||
    (I_CLIPPED_ANY != r_descriptor[2]) ||
    (I_TU_START != (r_accepted_count == 9'd0)) ||
    (I_TU_LAST != (r_accepted_count == r_expected_beats - 9'd1)) ||
    (I_TU_LAST && !I_DATA_LAST) ||
    (r_accepted_count >= r_expected_beats) ||
    (w_write_addr_ext >= PARA_DEPTH_LIMIT);

  // Coeff Store RAM reports the previous clock's write accept.
  // Exactly one RAM accept must follow each issued word, with
  // no unsolicited accepts. A continuous stream may maintain
  // one RAM write outstanding while the next beat is accepted.
  assign w_ack_outstanding = (r_accepted_count != r_ack_count);
  assign w_ack_fault =
    ((r_current_state == ST_WRITE) || (r_current_state == ST_DRAIN)) &&
    (w_ack_outstanding != I_WR_ACCEPT);
  assign w_ram_fault =
    ((r_current_state == ST_WRITE) || (r_current_state == ST_DRAIN)) &&
    I_WR_ADDR_ERROR;
  assign w_operational = I_RESETN && !I_GLOBAL_FLUSH && !r_error && !w_abort_local;

  // Failure priority: RAM > ACK > transaction ownership > framing.
  always_comb begin
    w_fault = 1'b0;
    w_fault_code = 4'd0;
    if (w_ram_fault) begin
      w_fault = 1'b1;
      w_fault_code = PARA_ERR_RAM;
    end else if (w_ack_fault) begin
      w_fault = 1'b1;
      w_fault_code = PARA_ERR_ACK;
    end else if (r_current_state == ST_IDLE && I_ACTIVE_VALID &&
                 (!I_WRITE_BANK_VALID ||
                  (I_ACTIVE_BANK_ID != I_WRITE_BANK_ID) ||
                  (I_ACTIVE_CTU_ID != I_WRITE_CTU_ID) || w_reservation_bad)) begin
      w_fault = 1'b1;
      w_fault_code = PARA_ERR_CONTEXT;
    end else if (((r_current_state == ST_WRITE) ||
                  (r_current_state == ST_DRAIN) ||
                  (r_current_state == ST_COMMIT)) && w_owner_bad) begin
      w_fault = 1'b1;
      w_fault_code = PARA_ERR_CONTEXT;
    end else if ((r_current_state == ST_WRITE) && I_DATA_VALID && w_stream_bad) begin
      w_fault = 1'b1;
      w_fault_code = PARA_ERR_FRAME;
    end
  end

  assign w_input_fire = I_DATA_VALID && O_DATA_READY;
  assign w_ack_fire = w_operational && !w_fault &&
                      ((r_current_state == ST_WRITE) ||
                       (r_current_state == ST_DRAIN)) && I_WR_ACCEPT;
  assign w_commit_fire = O_COMMIT_VALID && I_COMMIT_READY;

  // Process 1: FSM current-state register only.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_GLOBAL_FLUSH || w_abort_local)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: FSM next-state computation.
  always_comb begin
    w_next_state = r_current_state;
    if (w_operational && w_fault) begin
      w_next_state = ST_ERROR;
    end else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_ACTIVE_VALID)
            w_next_state = ST_WRITE;
        end

        ST_WRITE: begin
          if (w_input_fire && I_TU_LAST)
            w_next_state = ST_DRAIN;
        end

        ST_DRAIN: begin
          if ((r_accepted_count == r_expected_beats) &&
              (r_ack_count == r_expected_beats) && !w_ack_outstanding)
            w_next_state = ST_COMMIT;
        end

        ST_COMMIT: begin
          if (w_commit_fire)
            w_next_state = ST_COMPLETE;
        end

        ST_COMPLETE: begin
          if (!I_ACTIVE_VALID)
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

  // Process 3: Decode combinational outputs; do not drive
  // write/commit on a cycle with a protocol error.
  always_comb begin
    O_DATA_READY        = 1'b0;
    O_WR_EN             = 1'b0;
    O_WR_BANK_ID        = r_bank_id;
    O_WR_ADDR           = w_write_addr_ext[PARA_COEFF_ADDR_WD-1:0];
    O_WR_DATA           = I_DATA;
    O_COMMIT_VALID      = 1'b0;
    O_COMMIT_TU_ID      = r_tu_id;
    O_COMMIT_BEAT_COUNT = r_expected_beats;
    O_TU_WRITE_DONE     = 1'b0;
    O_WRITE_IDLE        = 1'b0;
    O_BUSY              = 1'b0;
    O_ACCEPTED_COUNT    = r_accepted_count;
    O_ACK_COUNT         = r_ack_count;
    O_ERROR             = r_error;
    O_ERROR_CODE        = r_error_code;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_WRITE_IDLE = !I_ACTIVE_VALID;
      end
      ST_WRITE: begin
        if (w_operational && !w_fault) begin
          O_DATA_READY = 1'b1;
          O_WR_EN = I_DATA_VALID && O_DATA_READY;
        end
      end
      ST_DRAIN: begin
        // No new input after the accepted TU_LAST.
      end
      ST_COMMIT: begin
        if (w_operational && !w_fault)
          O_COMMIT_VALID = 1'b1;
      end
      ST_COMPLETE: begin
        O_TU_WRITE_DONE = !w_abort_local;
      end
      ST_ERROR: begin
        // Fatal TU error; wait for coordinated GLOBAL_FLUSH.
      end
      default: begin
      end
    endcase
    O_BUSY = (r_current_state != ST_IDLE);
  end

  // TU context, accepted and acknowledged write counts.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_bank_id        <= 1'b0;
      r_ctu_id         <= '0;
      r_tu_id          <= '0;
      r_base_addr      <= '0;
      r_expected_beats <= '0;
      r_descriptor     <= '0;
      r_accepted_count <= '0;
      r_ack_count      <= '0;
      r_error          <= 1'b0;
      r_error_code     <= 4'd0;
    end else if (I_GLOBAL_FLUSH || w_abort_local) begin
      r_bank_id        <= 1'b0;
      r_ctu_id         <= '0;
      r_tu_id          <= '0;
      r_base_addr      <= '0;
      r_expected_beats <= '0;
      r_descriptor     <= '0;
      r_accepted_count <= '0;
      r_ack_count      <= '0;
      r_error          <= 1'b0;
      r_error_code     <= 4'd0;
    end else if (!r_error) begin
      if (w_fault) begin
        r_error      <= 1'b1;
        r_error_code <= w_fault_code;
      end else begin
        if (r_current_state == ST_IDLE && I_ACTIVE_VALID) begin
          r_bank_id        <= I_ACTIVE_BANK_ID;
          r_ctu_id         <= I_ACTIVE_CTU_ID;
          r_tu_id          <= I_ACTIVE_TU_ID;
          r_base_addr      <= I_ACTIVE_BASE_ADDR;
          r_expected_beats <= I_ACTIVE_BEAT_COUNT;
          r_descriptor     <= I_ACTIVE_DESCRIPTOR;
          r_accepted_count <= 9'd0;
          r_ack_count      <= 9'd0;
        end else begin
          if (w_input_fire)
            r_accepted_count <= r_accepted_count + 9'd1;
          if (w_ack_fire)
            r_ack_count <= r_ack_count + 9'd1;
        end
      end
    end
  end
endmodule: TQ_COEFF_STORE_WRITE_CONTROLLER
