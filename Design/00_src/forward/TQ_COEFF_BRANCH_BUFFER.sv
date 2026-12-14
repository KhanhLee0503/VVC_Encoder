//-----------------------------------------------------------
// Description: This module stores one complete TU of
// quantized transform coefficients for one branch of the
// dual-transform architecture. A 256 x 64-bit synchronous
// dual-port RAM stores coefficients in their input order.
// An independent one-bit RAM preserves DATA_LAST framing.
// The buffer receives exactly one TU, waits for READ_START,
// and replays the stored TU through a two-stage elastic
// read pipeline. DISCARD releases a completed, unselected
// TU. ABORT clears control state without resetting RAM.
// Invalid TU framing or metadata latches an error until
// ABORT or reset. No coefficient scanning or MTS decision
// is performed here.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_COEFF_BRANCH_BUFFER #(
  parameter PARA_DATA_WD  = 16,
  parameter PARA_TU_ID_WD = 16
)(
  input                                    I_CLK,
  input                                    I_RESETN,

  // Quantization output stream (input to this buffer).
  input         [4*PARA_DATA_WD-1:0]       I_DATA,
  input                                    I_DATA_VALID,
  output logic                             O_DATA_READY,
  input                                    I_DATA_LAST,
  input                                    I_TU_START,
  input                                    I_TU_LAST,
  input         [1:0]                      I_TU_WIDTH_SIZE,
  input         [1:0]                      I_TU_HEIGHT_SIZE,
  input         [1:0]                      I_ROW_TRANSFORM_MODE,
  input         [1:0]                      I_COLUMN_TRANSFORM_MODE,
  input         [PARA_TU_ID_WD-1:0]        I_TU_ID,
  input         [6:0]                      I_QP_PRIME,
  input                                    I_IS_IRAP,
  input         [3:0]                      I_CLIPPED,

  // Commands from the dual-transform controller.
  input                                    I_READ_START,
  input                                    I_DISCARD,
  input                                    I_ABORT,

  // TU lifecycle and protocol status.
  output logic                             O_BUFFER_EMPTY,
  output logic                             O_BUFFER_FULL,
  output logic                             O_WRITE_ACCEPT,
  output logic                             O_WRITE_DONE,
  output logic                             O_READ_DONE,
  output logic                             O_ERROR,

  // Replayed selected-coefficient stream.
  output logic  [4*PARA_DATA_WD-1:0]       O_DATA,
  output logic                             O_DATA_VALID,
  input                                    I_DATA_READY,
  output logic                             O_DATA_LAST,
  output logic                             O_TU_START,
  output logic                             O_TU_LAST,
  output logic  [1:0]                      O_TU_WIDTH_SIZE,
  output logic  [1:0]                      O_TU_HEIGHT_SIZE,
  output logic  [1:0]                      O_ROW_TRANSFORM_MODE,
  output logic  [1:0]                      O_COLUMN_TRANSFORM_MODE,
  output logic  [PARA_TU_ID_WD-1:0]        O_TU_ID,
  output logic  [6:0]                      O_QP_PRIME,
  output logic                             O_IS_IRAP,
  output logic                             O_CLIPPED_ANY
);
  localparam PARA_COEFF_RAM_DEPTH = 256;
  localparam PARA_COEFF_RAM_AW    = $clog2(PARA_COEFF_RAM_DEPTH);
  localparam PARA_BEAT_COUNT_WD   = $clog2(PARA_COEFF_RAM_DEPTH + 1);
  localparam PARA_STREAM_WD       = 4 * PARA_DATA_WD;

  typedef enum logic [2:0] {
    ST_EMPTY,
    ST_WRITING,
    ST_FULL,
    ST_READING,
    ST_ERROR
  } state_t;

  state_t                               r_current_state;
  state_t                               w_next_state;

  // Coefficients and vector-last sidebands are deliberately
  // not reset, allowing FPGA RAM inference.
  logic [PARA_STREAM_WD-1:0]            r_coeff_ram [0:PARA_COEFF_RAM_DEPTH-1];
  logic                                 r_data_last_ram [0:PARA_COEFF_RAM_DEPTH-1];

  logic [PARA_COEFF_RAM_AW-1:0]          r_write_addr;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_write_count;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_expected_beats;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_reads_issued;

  logic [1:0]                           r_tu_width_size;
  logic [1:0]                           r_tu_height_size;
  logic [1:0]                           r_row_transform_mode;
  logic [1:0]                           r_column_transform_mode;
  logic [PARA_TU_ID_WD-1:0]             r_tu_id;
  logic [6:0]                           r_qp_prime;
  logic                                 r_is_irap;
  logic                                 r_clipped_any;

  logic                                 r_write_done;
  logic                                 r_read_done;
  logic                                 r_error;

  // The RAM output register is the first elastic stage.
  logic [PARA_STREAM_WD-1:0]            r_pipe_data;
  logic                                 r_pipe_data_last;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_pipe_index;
  logic                                 r_pipe_valid;

  // This register is the downstream-facing elastic stage.
  logic [PARA_STREAM_WD-1:0]            r_output_data;
  logic                                 r_output_data_last;
  logic [PARA_BEAT_COUNT_WD-1:0]        r_output_index;
  logic                                 r_output_valid;

  logic [2:0]                           w_size_sum;
  logic [PARA_BEAT_COUNT_WD-1:0]        w_first_expected_beats;
  logic [PARA_BEAT_COUNT_WD-1:0]        w_active_expected_beats;
  logic [PARA_BEAT_COUNT_WD-1:0]        w_active_write_count;
  logic                                 w_first_beat;
  logic                                 w_input_fire;
  logic                                 w_input_error;
  logic                                 w_meta_match;
  logic                                 w_expected_last;
  logic                                 w_write_enable;
  logic                                 w_write_complete;
  logic                                 w_read_start;
  logic                                 w_discard;
  logic                                 w_output_accept;
  logic                                 w_pipe_accept;
  logic                                 w_read_issue;
  logic                                 w_output_last_fire;
  logic [PARA_COEFF_RAM_AW-1:0]          w_read_addr;

  // Width codes 0, 1, 2, 3 represent 4, 8, 16, 32 samples.
  // Thus a TU contains 4 << (width_code + height_code)
  // coefficient beats, with four coefficients per beat.
  assign w_size_sum = {1'b0, I_TU_WIDTH_SIZE} +
                      {1'b0, I_TU_HEIGHT_SIZE};
  assign w_first_expected_beats =
    PARA_BEAT_COUNT_WD'(4) << w_size_sum;

  assign w_first_beat = (r_current_state == ST_EMPTY);
  assign w_active_expected_beats = w_first_beat ?
    w_first_expected_beats : r_expected_beats;
  assign w_active_write_count = w_first_beat ?
    '0 : r_write_count;

  // Quantization metadata must remain unchanged within a TU.
  assign w_meta_match =
    (I_TU_WIDTH_SIZE       == r_tu_width_size)       &&
    (I_TU_HEIGHT_SIZE      == r_tu_height_size)      &&
    (I_ROW_TRANSFORM_MODE  == r_row_transform_mode)  &&
    (I_COLUMN_TRANSFORM_MODE == r_column_transform_mode) &&
    (I_TU_ID               == r_tu_id)               &&
    (I_QP_PRIME            == r_qp_prime)            &&
    (I_IS_IRAP             == r_is_irap);

  assign w_expected_last =
    (w_active_write_count ==
     (w_active_expected_beats - PARA_BEAT_COUNT_WD'(1)));

  // TU_LAST must occur exactly on the expected final beat.
  // DATA_LAST marks vector boundaries and is stored exactly.
  // The final TU beat must also end a vector.
  assign w_input_error =
    (w_first_beat && !I_TU_START)                       ||
    (!w_first_beat && (I_TU_START || !w_meta_match))   ||
    (I_TU_LAST != w_expected_last)                     ||
    (I_TU_LAST && !I_DATA_LAST)                        ||
    (w_active_write_count >= w_active_expected_beats);

  assign w_input_fire = I_DATA_VALID && O_DATA_READY;
  assign w_write_enable = w_input_fire && !w_input_error && !I_ABORT;
  assign w_write_complete = w_write_enable && I_TU_LAST;

  // The two read registers accept independently under
  // backpressure, so neither an outstanding RAM read nor
  // an output word can be overwritten while stalled.
  assign w_output_accept = !r_output_valid || I_DATA_READY;
  assign w_pipe_accept = !r_pipe_valid || w_output_accept;
  assign w_read_issue =
    (r_current_state == ST_READING) &&
    (r_reads_issued < r_expected_beats) &&
    w_pipe_accept && !I_ABORT;
  assign w_read_addr = r_reads_issued[PARA_COEFF_RAM_AW-1:0];
  assign w_output_last_fire =
    r_output_valid && I_DATA_READY && !I_ABORT &&
    (r_output_index == (r_expected_beats - PARA_BEAT_COUNT_WD'(1))) &&
    (r_current_state == ST_READING);

  assign w_read_start =
    (r_current_state == ST_FULL) && I_READ_START &&
    !I_DISCARD && !I_ABORT;
  assign w_discard =
    (r_current_state == ST_FULL) && I_DISCARD && !I_ABORT;

  // Process 1: Store the FSM current state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_EMPTY;
    else if (I_ABORT)
      r_current_state <= ST_EMPTY;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Calculate the FSM next state.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_EMPTY: begin
        if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else if (w_write_complete)
            w_next_state = ST_FULL;
          else
            w_next_state = ST_WRITING;
        end
      end

      ST_WRITING: begin
        if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else if (w_write_complete)
            w_next_state = ST_FULL;
        end
      end

      ST_FULL: begin
        if (w_discard)
          w_next_state = ST_EMPTY;
        else if (w_read_start)
          w_next_state = ST_READING;
      end

      ST_READING: begin
        if (w_output_last_fire)
          w_next_state = ST_EMPTY;
      end

      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end

      default: begin
        w_next_state = ST_EMPTY;
      end
    endcase
  end

  // Process 3: Decode FSM outputs.
  always_comb begin
    O_DATA_READY   = 1'b0;
    O_BUFFER_EMPTY = 1'b0;
    O_BUFFER_FULL  = 1'b0;

    unique casez (r_current_state)
      ST_EMPTY: begin
        O_DATA_READY   = I_RESETN && !I_ABORT;
        O_BUFFER_EMPTY = 1'b1;
      end

      ST_WRITING: begin
        O_DATA_READY = I_RESETN && !I_ABORT;
      end

      ST_FULL: begin
        O_BUFFER_FULL = 1'b1;
      end

      ST_READING: begin
        O_DATA_READY = 1'b0;
      end

      ST_ERROR: begin
        O_DATA_READY = 1'b0;
      end

      default: begin
        O_DATA_READY = 1'b0;
      end
    endcase
  end

  // Write-side control and TU descriptor storage.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_write_addr           <= '0;
      r_write_count          <= '0;
      r_expected_beats       <= '0;
      r_tu_width_size        <= '0;
      r_tu_height_size       <= '0;
      r_row_transform_mode   <= '0;
      r_column_transform_mode <= '0;
      r_tu_id                <= '0;
      r_qp_prime             <= '0;
      r_is_irap              <= 1'b0;
      r_clipped_any          <= 1'b0;
      r_write_done           <= 1'b0;
      r_read_done            <= 1'b0;
      r_error                <= 1'b0;
    end
    else if (I_ABORT) begin
      r_write_addr           <= '0;
      r_write_count          <= '0;
      r_expected_beats       <= '0;
      r_clipped_any          <= 1'b0;
      r_write_done           <= 1'b0;
      r_read_done            <= 1'b0;
      r_error                <= 1'b0;
    end
    else begin
      // DONE is a one-cycle event, not a persistent full flag.
      r_write_done <= w_write_complete;
      r_read_done  <= w_output_last_fire;

      if (w_discard || w_output_last_fire) begin
        r_write_addr     <= '0;
        r_write_count    <= '0;
        r_expected_beats <= '0;
        r_clipped_any    <= 1'b0;
      end
      else if (w_input_fire) begin
        if (w_input_error)
          r_error <= 1'b1;
        else begin
          if (w_first_beat) begin
            r_expected_beats         <= w_first_expected_beats;
            r_tu_width_size          <= I_TU_WIDTH_SIZE;
            r_tu_height_size         <= I_TU_HEIGHT_SIZE;
            r_row_transform_mode     <= I_ROW_TRANSFORM_MODE;
            r_column_transform_mode  <= I_COLUMN_TRANSFORM_MODE;
            r_tu_id                  <= I_TU_ID;
            r_qp_prime               <= I_QP_PRIME;
            r_is_irap                <= I_IS_IRAP;
            r_clipped_any            <= |I_CLIPPED;
            r_write_addr             <= PARA_COEFF_RAM_AW'(1);
            r_write_count            <= PARA_BEAT_COUNT_WD'(1);
          end
          else begin
            r_clipped_any <= r_clipped_any || (|I_CLIPPED);
            r_write_count <= r_write_count + PARA_BEAT_COUNT_WD'(1);
            if (!w_expected_last)
              r_write_addr <= r_write_addr + PARA_COEFF_RAM_AW'(1);
          end
        end
      end
    end
  end

  // An inferred write port for the coefficient and framing RAMs.
  // No reset is applied to the storage arrays.
  always_ff @(posedge I_CLK) begin
    if (w_write_enable) begin
      r_coeff_ram[r_write_addr]     <= I_DATA;
      r_data_last_ram[r_write_addr] <= I_DATA_LAST;
    end
  end

  // Read issue count includes the terminal value 256.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_reads_issued <= '0;
    else if (I_ABORT || w_read_start || w_discard ||
                 w_output_last_fire)
      r_reads_issued <= '0;
    else if (w_read_issue)
      r_reads_issued <= r_reads_issued + PARA_BEAT_COUNT_WD'(1);
  end

  // The synchronous read port registers data and framing.
  // Read data registers do not need an asynchronous reset.
  always_ff @(posedge I_CLK) begin
    if (w_read_issue) begin
      r_pipe_data      <= r_coeff_ram[w_read_addr];
      r_pipe_data_last <= r_data_last_ram[w_read_addr];
      r_pipe_index     <= r_reads_issued;
    end
  end

  // The RAM-output stage holds its valid state across stalls.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_pipe_valid <= 1'b0;
    else if (I_ABORT || w_read_start || w_output_last_fire)
      r_pipe_valid <= 1'b0;
    else if (w_pipe_accept)
      r_pipe_valid <= w_read_issue;
  end

  // The output stage is independently elastic. Its data and
  // framing remain stable while VALID is high and READY is low.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_output_valid <= 1'b0;
    end
    else if (I_ABORT || w_read_start || w_output_last_fire) begin
      r_output_valid <= 1'b0;
    end
    else if (w_output_accept) begin
      r_output_valid <= r_pipe_valid;
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_output_accept && r_pipe_valid && !I_ABORT) begin
      r_output_data      <= r_pipe_data;
      r_output_data_last <= r_pipe_data_last;
      r_output_index     <= r_pipe_index;
    end
  end

  // The external MTS analyzer may use WRITE_ACCEPT to inspect
  // precisely the coefficient beats committed to this buffer.
  assign O_WRITE_ACCEPT = w_write_enable;
  assign O_WRITE_DONE   = r_write_done;
  assign O_READ_DONE  = r_read_done;
  assign O_ERROR      = r_error;

  assign O_DATA       = r_output_data;
  assign O_DATA_VALID = r_output_valid && !I_ABORT;
  assign O_DATA_LAST  = r_output_data_last;
  assign O_TU_START   = O_DATA_VALID &&
                        (r_output_index == PARA_BEAT_COUNT_WD'(0));
  assign O_TU_LAST    = O_DATA_VALID &&
                        (r_output_index ==
                         (r_expected_beats - PARA_BEAT_COUNT_WD'(1)));

  assign O_TU_WIDTH_SIZE       = r_tu_width_size;
  assign O_TU_HEIGHT_SIZE      = r_tu_height_size;
  assign O_ROW_TRANSFORM_MODE  = r_row_transform_mode;
  assign O_COLUMN_TRANSFORM_MODE = r_column_transform_mode;
  assign O_TU_ID               = r_tu_id;
  assign O_QP_PRIME            = r_qp_prime;
  assign O_IS_IRAP             = r_is_irap;
  assign O_CLIPPED_ANY         = r_clipped_any;
endmodule: TQ_COEFF_BRANCH_BUFFER
