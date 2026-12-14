//-----------------------------------------------------------
// Description: This module duplicates a selected quantized
// coefficient TU stream to an inverse T/Q consumer and a
// coefficient-store consumer. Each output owns an independent
// one-beat elastic register, so the consumers may stall
// independently without losing or duplicating coefficients.
// The input advances only when both output registers can
// accept the next beat. TU_COMPLETE remains asserted after
// both outputs accept their final TU beat and until RELEASE.
// Invalid framing or metadata sets a sticky protocol error;
// ABORT clears buffered data and the current transaction.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_SELECTED_COEFF_FORK #(
  parameter PARA_DATA_WD  = 16,
  parameter PARA_TU_ID_WD = 16
)(
  input                                   I_CLK,
  input                                   I_RESETN,

  // Transaction control.
  input                                   I_ABORT,
  input                                   I_RELEASE,

  // Selected quantized-coefficient stream from Branch Buffer.
  input        [4*PARA_DATA_WD-1:0]       I_DATA,
  input                                   I_DATA_VALID,
  output logic                            O_DATA_READY,
  input                                   I_DATA_LAST,
  input                                   I_TU_START,
  input                                   I_TU_LAST,
  input        [PARA_TU_ID_WD-1:0]        I_TU_ID,
  input        [1:0]                      I_TU_WIDTH_SIZE,
  input        [1:0]                      I_TU_HEIGHT_SIZE,
  input        [1:0]                      I_ROW_TRANSFORM_MODE,
  input        [1:0]                      I_COLUMN_TRANSFORM_MODE,
  input        [6:0]                      I_QP_PRIME,
  input                                   I_IS_IRAP,
  input                                   I_CLIPPED_ANY,

  // Independent output stream to Inverse T/Q.
  output logic [4*PARA_DATA_WD-1:0]       O_INV_DATA,
  output logic                            O_INV_DATA_VALID,
  input                                   I_INV_DATA_READY,
  output logic                            O_INV_DATA_LAST,
  output logic                            O_INV_TU_START,
  output logic                            O_INV_TU_LAST,
  output logic [PARA_TU_ID_WD-1:0]        O_INV_TU_ID,
  output logic [1:0]                      O_INV_TU_WIDTH_SIZE,
  output logic [1:0]                      O_INV_TU_HEIGHT_SIZE,
  output logic [1:0]                      O_INV_ROW_TRANSFORM_MODE,
  output logic [1:0]                      O_INV_COLUMN_TRANSFORM_MODE,
  output logic [6:0]                      O_INV_QP_PRIME,
  output logic                            O_INV_IS_IRAP,
  output logic                            O_INV_CLIPPED_ANY,

  // Independent output stream to the CABAC Coefficient Store.
  output logic [4*PARA_DATA_WD-1:0]       O_STORE_DATA,
  output logic                            O_STORE_DATA_VALID,
  input                                   I_STORE_DATA_READY,
  output logic                            O_STORE_DATA_LAST,
  output logic                            O_STORE_TU_START,
  output logic                            O_STORE_TU_LAST,
  output logic [PARA_TU_ID_WD-1:0]        O_STORE_TU_ID,
  output logic [1:0]                      O_STORE_TU_WIDTH_SIZE,
  output logic [1:0]                      O_STORE_TU_HEIGHT_SIZE,
  output logic [1:0]                      O_STORE_ROW_TRANSFORM_MODE,
  output logic [1:0]                      O_STORE_COLUMN_TRANSFORM_MODE,
  output logic [6:0]                      O_STORE_QP_PRIME,
  output logic                            O_STORE_IS_IRAP,
  output logic                            O_STORE_CLIPPED_ANY,

  // Transaction status. Completion is a level until RELEASE.
  output logic                            O_FORK_EMPTY,
  output logic                            O_FORK_TU_COMPLETE,
  output logic                            O_ERROR
);
  localparam PARA_STREAM_WD = 4 * PARA_DATA_WD;
  localparam PARA_BEAT_CNT_WD = 9;
  localparam PARA_PAYLOAD_WD = PARA_STREAM_WD + PARA_TU_ID_WD + 20;

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_TRANSFER,
    ST_DRAIN,
    ST_COMPLETE,
    ST_ERROR
  } state_t;

  state_t                                r_current_state;
  state_t                                w_next_state;

  // Every output register holds both data and its sidebands.
  logic [PARA_PAYLOAD_WD-1:0]            r_inv_payload;
  logic [PARA_PAYLOAD_WD-1:0]            r_store_payload;
  logic [PARA_PAYLOAD_WD-1:0]            w_input_payload;
  logic                                  r_inv_valid;
  logic                                  r_store_valid;

  // One accepted TU is in flight. TU identity and metadata
  // remain unchanged for the duration of its input stream.
  logic [PARA_TU_ID_WD-1:0]              r_tu_id;
  logic [1:0]                            r_width_size;
  logic [1:0]                            r_height_size;
  logic [1:0]                            r_row_mode;
  logic [1:0]                            r_column_mode;
  logic [6:0]                            r_qp_prime;
  logic                                  r_is_irap;
  logic                                  r_clipped_any;
  logic [PARA_BEAT_CNT_WD-1:0]           r_expected_beats;
  logic [PARA_BEAT_CNT_WD-1:0]           r_input_count;
  logic                                  r_inv_last_seen;
  logic                                  r_store_last_seen;

  logic [2:0]                            w_size_sum;
  logic [PARA_BEAT_CNT_WD-1:0]           w_first_expected_beats;
  logic                                  w_inv_slot_ready;
  logic                                  w_store_slot_ready;
  logic                                  w_input_fire;
  logic                                  w_input_error;
  logic                                  w_context_match;
  logic                                  w_expected_last;
  logic                                  w_valid_input_fire;
  logic                                  w_inv_fire;
  logic                                  w_store_fire;
  logic                                  w_inv_last_fire;
  logic                                  w_store_last_fire;
  logic                                  w_both_last_done;

  // A maximum 32 x 32 TU consists of 256 beats of 4 samples.
  assign w_size_sum = {1'b0, I_TU_WIDTH_SIZE} +
                      {1'b0, I_TU_HEIGHT_SIZE};
  assign w_first_expected_beats =
    PARA_BEAT_CNT_WD'(4) << w_size_sum;

  assign w_context_match =
    (I_TU_ID                 == r_tu_id) &&
    (I_TU_WIDTH_SIZE         == r_width_size) &&
    (I_TU_HEIGHT_SIZE        == r_height_size) &&
    (I_ROW_TRANSFORM_MODE    == r_row_mode) &&
    (I_COLUMN_TRANSFORM_MODE == r_column_mode) &&
    (I_QP_PRIME              == r_qp_prime) &&
    (I_IS_IRAP               == r_is_irap) &&
    (I_CLIPPED_ANY           == r_clipped_any);

  assign w_expected_last =
    (r_input_count == (r_expected_beats - PARA_BEAT_CNT_WD'(1)));

  // Bad beats are acknowledged but never broadcast. An error
  // makes downstream transactions invalid and requires ABORT
  // of both destination modules as well as this fork.
  always_comb begin
    w_input_error = 1'b0;

    unique case (r_current_state)
      ST_IDLE: begin
        w_input_error = !I_TU_START || I_TU_LAST;
      end
      ST_TRANSFER: begin
        w_input_error = I_TU_START || !w_context_match ||
                        (I_TU_LAST != w_expected_last) ||
                        (r_input_count >= r_expected_beats) ||
                        (I_TU_LAST && !I_DATA_LAST);
      end
      default: begin
        w_input_error = 1'b1;
      end
    endcase
  end

  // Every input beat is copied into both registers only when
  // neither branch would overwrite a still-unconsumed beat.
  assign w_inv_slot_ready = !r_inv_valid || I_INV_DATA_READY;
  assign w_store_slot_ready = !r_store_valid || I_STORE_DATA_READY;
  assign O_DATA_READY = !I_ABORT && !I_RELEASE &&
    ((r_current_state == ST_IDLE) ||
     (r_current_state == ST_TRANSFER)) &&
    w_inv_slot_ready && w_store_slot_ready;

  assign w_input_fire = I_DATA_VALID && O_DATA_READY;
  assign w_valid_input_fire = w_input_fire && !w_input_error;

  // The output valid signals do not depend on the other
  // consumer's READY signal, avoiding duplicate transactions.
  assign O_INV_DATA_VALID = r_inv_valid && !I_ABORT &&
                            (r_current_state != ST_ERROR);
  assign O_STORE_DATA_VALID = r_store_valid && !I_ABORT &&
                              (r_current_state != ST_ERROR);
  assign w_inv_fire = O_INV_DATA_VALID && I_INV_DATA_READY;
  assign w_store_fire = O_STORE_DATA_VALID && I_STORE_DATA_READY;
  assign w_inv_last_fire = w_inv_fire && O_INV_TU_LAST;
  assign w_store_last_fire = w_store_fire && O_STORE_TU_LAST;
  assign w_both_last_done =
    (r_inv_last_seen || w_inv_last_fire) &&
    (r_store_last_seen || w_store_last_fire);

  // Data, framing and TU context are captured atomically.
  assign w_input_payload = {
    I_DATA,
    I_DATA_LAST,
    I_TU_START,
    I_TU_LAST,
    I_TU_ID,
    I_TU_WIDTH_SIZE,
    I_TU_HEIGHT_SIZE,
    I_ROW_TRANSFORM_MODE,
    I_COLUMN_TRANSFORM_MODE,
    I_QP_PRIME,
    I_IS_IRAP,
    I_CLIPPED_ANY
  };

  // Process 1: Store FSM current state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate FSM next state.
  always_comb begin
    w_next_state = r_current_state;

    unique case (r_current_state)
      ST_IDLE: begin
        if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_TRANSFER;
        end
      end

      ST_TRANSFER: begin
        if (I_RELEASE)
          w_next_state = ST_ERROR;
        else if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else if (I_TU_LAST)
            w_next_state = ST_DRAIN;
        end
      end

      ST_DRAIN: begin
        if (I_RELEASE)
          w_next_state = ST_ERROR;
        else if (w_both_last_done)
          w_next_state = ST_COMPLETE;
      end

      ST_COMPLETE: begin
        if (I_RELEASE)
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

  // Process 3: Decode status outputs from FSM state.
  always_comb begin
    O_FORK_TU_COMPLETE = 1'b0;
    O_ERROR = 1'b0;

    unique case (r_current_state)
      ST_COMPLETE: begin
        O_FORK_TU_COMPLETE = !I_ABORT;
      end
      ST_ERROR: begin
        O_ERROR = 1'b1;
      end
      default: begin
        O_FORK_TU_COMPLETE = 1'b0;
        O_ERROR = 1'b0;
      end
    endcase
  end

  // Valid bits are independent so each output may drain at
  // a different clock cycle. Valid bits reset, data does not.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_inv_valid   <= 1'b0;
      r_store_valid <= 1'b0;
    end
    else if (I_ABORT || (w_input_fire && w_input_error)) begin
      r_inv_valid   <= 1'b0;
      r_store_valid <= 1'b0;
    end
    else begin
      if (w_inv_slot_ready) begin
        r_inv_valid <= w_valid_input_fire;
      end
      if (w_store_slot_ready) begin
        r_store_valid <= w_valid_input_fire;
      end
    end
  end

  // Only capture new payload when an input beat is accepted.
  // Keeping payload registers unreset avoids unnecessary reset
  // routing to the comparatively wide coefficient buses.
  always_ff @(posedge I_CLK) begin
    if (w_valid_input_fire && !I_ABORT) begin
      r_inv_payload   <= w_input_payload;
      r_store_payload <= w_input_payload;
    end
  end

  // Input beat counter, TU context and per-consumer last flags.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_tu_id          <= '0;
      r_width_size     <= '0;
      r_height_size    <= '0;
      r_row_mode       <= '0;
      r_column_mode    <= '0;
      r_qp_prime       <= '0;
      r_is_irap        <= 1'b0;
      r_clipped_any    <= 1'b0;
      r_expected_beats <= '0;
      r_input_count    <= '0;
      r_inv_last_seen  <= 1'b0;
      r_store_last_seen <= 1'b0;
    end
    else if (I_ABORT ||
             ((r_current_state == ST_COMPLETE) && I_RELEASE)) begin
      r_expected_beats  <= '0;
      r_input_count     <= '0;
      r_inv_last_seen   <= 1'b0;
      r_store_last_seen <= 1'b0;
    end
    else begin
      if (w_valid_input_fire) begin
        if (r_current_state == ST_IDLE) begin
          r_tu_id           <= I_TU_ID;
          r_width_size      <= I_TU_WIDTH_SIZE;
          r_height_size     <= I_TU_HEIGHT_SIZE;
          r_row_mode        <= I_ROW_TRANSFORM_MODE;
          r_column_mode     <= I_COLUMN_TRANSFORM_MODE;
          r_qp_prime        <= I_QP_PRIME;
          r_is_irap         <= I_IS_IRAP;
          r_clipped_any     <= I_CLIPPED_ANY;
          r_expected_beats  <= w_first_expected_beats;
          r_input_count     <= PARA_BEAT_CNT_WD'(1);
          r_inv_last_seen   <= 1'b0;
          r_store_last_seen <= 1'b0;
        end
        else if (r_current_state == ST_TRANSFER) begin
          r_input_count <= r_input_count + PARA_BEAT_CNT_WD'(1);
        end
      end
      if (w_inv_last_fire)
        r_inv_last_seen <= 1'b1;
      if (w_store_last_fire)
        r_store_last_seen <= 1'b1;
    end
  end

  // The payload content is identical in both branches, but
  // registered independently to preserve data through stalls.
  assign {
    O_INV_DATA,
    O_INV_DATA_LAST,
    O_INV_TU_START,
    O_INV_TU_LAST,
    O_INV_TU_ID,
    O_INV_TU_WIDTH_SIZE,
    O_INV_TU_HEIGHT_SIZE,
    O_INV_ROW_TRANSFORM_MODE,
    O_INV_COLUMN_TRANSFORM_MODE,
    O_INV_QP_PRIME,
    O_INV_IS_IRAP,
    O_INV_CLIPPED_ANY
  } = r_inv_payload;

  assign {
    O_STORE_DATA,
    O_STORE_DATA_LAST,
    O_STORE_TU_START,
    O_STORE_TU_LAST,
    O_STORE_TU_ID,
    O_STORE_TU_WIDTH_SIZE,
    O_STORE_TU_HEIGHT_SIZE,
    O_STORE_ROW_TRANSFORM_MODE,
    O_STORE_COLUMN_TRANSFORM_MODE,
    O_STORE_QP_PRIME,
    O_STORE_IS_IRAP,
    O_STORE_CLIPPED_ANY
  } = r_store_payload;

  assign O_FORK_EMPTY = !r_inv_valid && !r_store_valid;
endmodule: TQ_SELECTED_COEFF_FORK
