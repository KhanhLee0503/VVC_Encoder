//-----------------------------------------------------------
// Description: This module analyzes one complete transform unit
// of quantized coefficients as the coefficient branch buffer
// accepts four signed coefficients per clock. The input is in
// column-major order, with the lowest data lane representing
// the earliest coefficient in each beat. The analyzer reports
// whether all significant coefficients are DC-only, whether
// all significant coefficient subblocks lie within the first
// 16 x 16 coefficient region, and whether any coefficient is
// nonzero. Results remain stable under ready/valid backpressure.
// One TU is processed at a time. An input protocol error is
// sticky until ABORT or reset. The analyzer does not select
// a transform, encode mts_idx, or store coefficients.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_MTS_COEFF_ANALYZER #(
  parameter PARA_DATA_WD  = 16,
  parameter PARA_TU_ID_WD = 16
)(
  input                                 I_CLK,
  input                                 I_RESETN,

  // The input beat is accepted only when the branch buffer
  // asserts O_WRITE_ACCEPT for that same coefficient beat.
  input         [4*PARA_DATA_WD-1:0]    I_DATA,
  input                                 I_WRITE_ACCEPT,
  input                                 I_TU_START,
  input                                 I_TU_LAST,
  input         [1:0]                   I_TU_WIDTH_SIZE,
  input         [1:0]                   I_TU_HEIGHT_SIZE,
  input         [PARA_TU_ID_WD-1:0]     I_TU_ID,
  input                                 I_ABORT,

  // The final TU result must be consumed before the next TU.
  output logic                          O_RESULT_VALID,
  input                                 I_RESULT_READY,
  output logic  [PARA_TU_ID_WD-1:0]     O_RESULT_TU_ID,
  output logic                          O_MTS_DC_ONLY,
  output logic                          O_MTS_ZERO_OUT_OK,
  output logic                          O_ANY_NONZERO,
  output logic                          O_ERROR
);
  localparam PARA_MAX_COEFF_BEATS = 256;
  localparam PARA_BEAT_COUNT_WD   = $clog2(PARA_MAX_COEFF_BEATS + 1);

  typedef enum logic [1:0] {
    ST_IDLE,
    ST_ACCUMULATE,
    ST_RESULT,
    ST_ERROR
  } state_t;

  state_t                          r_current_state;
  state_t                          w_next_state;

  logic [PARA_BEAT_COUNT_WD-1:0]   r_beat_count;
  logic [PARA_BEAT_COUNT_WD-1:0]   r_expected_beats;
  logic [1:0]                      r_tu_width_size;
  logic [1:0]                      r_tu_height_size;
  logic [PARA_TU_ID_WD-1:0]        r_tu_id;
  logic                            r_has_ac;
  logic                            r_has_outside_region;
  logic                            r_has_nonzero;

  logic [2:0]                      w_size_sum;
  logic [PARA_BEAT_COUNT_WD-1:0]   w_first_expected_beats;
  logic [PARA_BEAT_COUNT_WD-1:0]   w_beat_index;
  logic [1:0]                      w_height_size;
  logic [PARA_BEAT_COUNT_WD-1:0]   w_column_index;
  logic [PARA_BEAT_COUNT_WD-1:0]   w_row_group_index;
  logic [PARA_BEAT_COUNT_WD-1:0]   w_row_group_mask;
  logic [3:0]                      w_lane_nonzero;
  logic [3:0]                      w_lane_ac;
  logic [3:0]                      w_lane_outside_region;
  logic                            w_beat_has_nonzero;
  logic                            w_beat_has_ac;
  logic                            w_beat_has_outside_region;
  logic                            w_input_fire;
  logic                            w_expected_last;
  logic                            w_meta_match;
  logic                            w_input_error;

  // Width and height codes 0..3 represent 4, 8, 16 and 32.
  // Four coefficients form one beat, so beats = 4 << (W + H).
  assign w_size_sum = {1'b0, I_TU_WIDTH_SIZE} +
                      {1'b0, I_TU_HEIGHT_SIZE};
  assign w_first_expected_beats =
    PARA_BEAT_COUNT_WD'(4) << w_size_sum;

  assign w_input_fire = I_WRITE_ACCEPT && !I_ABORT;
  assign w_expected_last =
    (r_beat_count == (r_expected_beats - PARA_BEAT_COUNT_WD'(1)));
  assign w_meta_match =
    (I_TU_ID          == r_tu_id) &&
    (I_TU_WIDTH_SIZE  == r_tu_width_size) &&
    (I_TU_HEIGHT_SIZE == r_tu_height_size);

  // Column-major order places all row coefficients of one
  // column before advancing to the next column. A beat holds
  // four consecutive row coefficients of that column.
  assign w_beat_index = (r_current_state == ST_IDLE) ?
    '0 : r_beat_count;
  assign w_height_size = (r_current_state == ST_IDLE) ?
    I_TU_HEIGHT_SIZE : r_tu_height_size;
  assign w_row_group_mask =
    (PARA_BEAT_COUNT_WD'(1) << w_height_size) -
    PARA_BEAT_COUNT_WD'(1);
  assign w_column_index = w_beat_index >> w_height_size;
  assign w_row_group_index = w_beat_index & w_row_group_mask;

  // Each lane independently detects DC, AC and out-of-region
  // significance. The first 16 x 16 region covers significant
  // 4 x 4 subblocks with xS <= 3 and yS <= 3 in H.266.
  for (genvar lane = 0; lane < 4; lane++) begin: gen_coefficient_lane
    logic [4:0] w_row_index;

    assign w_row_index =
      {w_row_group_index[2:0], 2'b00} + 5'(lane);
    assign w_lane_nonzero[lane] =
      (I_DATA[lane*PARA_DATA_WD +: PARA_DATA_WD] != '0);
    assign w_lane_ac[lane] = w_lane_nonzero[lane] &&
      ((w_column_index != '0) || (w_row_index != 5'd0));
    assign w_lane_outside_region[lane] = w_lane_nonzero[lane] &&
      ((w_column_index >= PARA_BEAT_COUNT_WD'(16)) ||
       (w_row_index >= 5'd16));
  end

  assign w_beat_has_nonzero = |w_lane_nonzero;
  assign w_beat_has_ac = |w_lane_ac;
  assign w_beat_has_outside_region = |w_lane_outside_region;

  // An accepted input must start a new TU in IDLE. During an
  // active TU, neither its identity nor its dimensions may
  // change; TU_LAST must coincide with the final expected beat.
  always_comb begin
    w_input_error = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        w_input_error = !I_TU_START || I_TU_LAST;
      end

      ST_ACCUMULATE: begin
        w_input_error = I_TU_START || !w_meta_match ||
          (I_TU_LAST != w_expected_last) ||
          (r_beat_count >= r_expected_beats);
      end

      ST_RESULT: begin
        w_input_error = 1'b1;
      end

      ST_ERROR: begin
        w_input_error = 1'b1;
      end

      default: begin
        w_input_error = 1'b1;
      end
    endcase
  end

  // Process 1: Store only the current FSM state.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2: Determine the next FSM state.
  always_comb begin
    w_next_state = r_current_state;

    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_ACCUMULATE;
        end
      end

      ST_ACCUMULATE: begin
        if (w_input_fire) begin
          if (w_input_error)
            w_next_state = ST_ERROR;
          else if (I_TU_LAST)
            w_next_state = ST_RESULT;
        end
      end

      ST_RESULT: begin
        if (w_input_fire)
          w_next_state = ST_ERROR;
        else if (I_RESULT_READY)
          w_next_state = ST_IDLE;
      end

      ST_ERROR: begin
        w_next_state = ST_ERROR;
      end

      default: begin
        w_next_state = ST_IDLE;
      end
    endcase
  end

  // Process 3: Decode the FSM's externally visible controls.
  always_comb begin
    O_RESULT_VALID = 1'b0;
    O_ERROR        = 1'b0;

    unique casez (r_current_state)
      ST_IDLE: begin
        O_RESULT_VALID = 1'b0;
        O_ERROR        = 1'b0;
      end

      ST_ACCUMULATE: begin
        O_RESULT_VALID = 1'b0;
        O_ERROR        = 1'b0;
      end

      ST_RESULT: begin
        // ABORT cancels a result without permitting its transfer.
        O_RESULT_VALID = !I_ABORT;
        O_ERROR        = 1'b0;
      end

      ST_ERROR: begin
        O_RESULT_VALID = 1'b0;
        O_ERROR        = 1'b1;
      end

      default: begin
        O_RESULT_VALID = 1'b0;
        O_ERROR        = 1'b1;
      end
    endcase
  end

  // The running accumulators also hold the final result. The
  // final beat is folded in on the same edge that enters RESULT,
  // so the result never omits the final four coefficients.
  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_beat_count         <= '0;
      r_expected_beats     <= '0;
      r_tu_width_size      <= '0;
      r_tu_height_size     <= '0;
      r_tu_id              <= '0;
      r_has_ac             <= 1'b0;
      r_has_outside_region <= 1'b0;
      r_has_nonzero        <= 1'b0;
    end
    else if (I_ABORT) begin
      r_beat_count         <= '0;
      r_expected_beats     <= '0;
      r_has_ac             <= 1'b0;
      r_has_outside_region <= 1'b0;
      r_has_nonzero        <= 1'b0;
    end
    else if (w_input_fire && !w_input_error) begin
      if (r_current_state == ST_IDLE) begin
        r_beat_count         <= PARA_BEAT_COUNT_WD'(1);
        r_expected_beats     <= w_first_expected_beats;
        r_tu_width_size      <= I_TU_WIDTH_SIZE;
        r_tu_height_size     <= I_TU_HEIGHT_SIZE;
        r_tu_id              <= I_TU_ID;
        r_has_ac             <= w_beat_has_ac;
        r_has_outside_region <= w_beat_has_outside_region;
        r_has_nonzero        <= w_beat_has_nonzero;
      end
      else if (r_current_state == ST_ACCUMULATE) begin
        r_beat_count         <= r_beat_count + PARA_BEAT_COUNT_WD'(1);
        r_has_ac             <= r_has_ac || w_beat_has_ac;
        r_has_outside_region <= r_has_outside_region ||
                                w_beat_has_outside_region;
        r_has_nonzero        <= r_has_nonzero || w_beat_has_nonzero;
      end
    end
  end

  // These payloads are meaningful only while RESULT_VALID is
  // asserted and remain unchanged until RESULT_READY is seen.
  assign O_RESULT_TU_ID     = r_tu_id;
  assign O_MTS_DC_ONLY      = !r_has_ac;
  assign O_MTS_ZERO_OUT_OK  = !r_has_outside_region;
  assign O_ANY_NONZERO      = r_has_nonzero;
endmodule: TQ_MTS_COEFF_ANALYZER
