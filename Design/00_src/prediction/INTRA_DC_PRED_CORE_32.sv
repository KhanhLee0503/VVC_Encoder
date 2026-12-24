//-----------------------------------------------------------
// Description: One unchanged V1 scalar DC engine per candidate.
// Hold its final elastic stage until the last native group retires.
// Shared RTL03 supplies the raster tokens; no second raster generator.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_DC_PRED_CORE_32 #(
  parameter int unsigned PARA_NATIVE_LANES = 32,
  localparam int unsigned PARA_LANE_LOG2 = $clog2(PARA_NATIVE_LANES),
  localparam int unsigned PARA_GROUP_ID_WD = 10 - PARA_LANE_LOG2,
  localparam int unsigned PARA_GROUP_COUNT_WD = PARA_GROUP_ID_WD + 1
)
(
  input                  I_CLK,
  input                  I_RESETN,
  input                  I_ABORT,

  input                  I_START_VALID,
  output logic           O_START_READY,
  input        [44:0]    I_START_OWNER,
  input        [1:0]     I_START_CANDIDATE_ID,
  input        [1:0]     I_START_CORE_SELECT,
  input        [2:0]     I_WIDTH_CODE,
  input        [2:0]     I_HEIGHT_CODE,
  input        [1023:0]  I_UNFILT_TOP_REF,
  input        [1023:0]  I_UNFILT_LEFT_REF,

  input                  I_GROUP_VALID,
  output logic           O_GROUP_READY,
  input        [44:0]    I_GROUP_OWNER,
  input        [1:0]     I_GROUP_CANDIDATE_ID,
  input        [1:0]     I_GROUP_CORE_SELECT,
  input        [PARA_GROUP_ID_WD-1:0] I_GROUP_ID,
  input        [4:0]     I_GROUP_X_BASE,
  input        [4:0]     I_GROUP_Y_BASE,
  input        [PARA_NATIVE_LANES-1:0] I_GROUP_LANE_MASK,
  input                  I_GROUP_FIRST,
  input                  I_GROUP_LAST,

  output logic           O_VALID,
  input                  I_READY,
  output logic [10*PARA_NATIVE_LANES-1:0] O_PRED_SAMPLE,
  output logic [44:0]    O_OWNER,
  output logic [1:0]     O_CANDIDATE_ID,
  output logic [1:0]     O_CORE_SELECT,
  output logic [PARA_GROUP_ID_WD-1:0] O_GROUP_ID,
  output logic [PARA_NATIVE_LANES-1:0] O_LANE_MASK,
  output logic           O_FIRST,
  output logic           O_LAST,
  output logic           O_DONE,
  output logic           O_BUSY,
  output logic           O_ERROR
);

  localparam integer PARA_LANE_NUM = PARA_NATIVE_LANES;
  localparam integer PARA_PIXEL_WD = 10;
  initial begin
    if (!(PARA_NATIVE_LANES inside {8,16,32})) $fatal(1,"Invalid lane count");
  end

  logic r_active;
  logic r_error;
  logic [44:0] r_owner;
  logic [1:0] r_candidate_id;
  logic [1:0] r_core_select;
  logic [2:0] r_width_code;
  logic [10:0] r_area;
  logic [PARA_GROUP_COUNT_WD-1:0] r_group_count;
  logic [PARA_GROUP_ID_WD-1:0] r_expected_group;

  logic w_size_ok;
  logic [3:0] w_size_sum;
  logic [10:0] w_area;
  logic w_start_fire;
  logic w_group_fire;
  logic w_group_ok;
  logic w_fault;
  logic w_retire_last;
  logic [9:0] w_linear_base;
  logic [4:0] w_expected_y;
  logic [PARA_NATIVE_LANES-1:0] w_expected_mask;
  logic [4:0] w_expected_x;
  logic w_expected_last;
  logic w_scalar_start_ready;
  logic w_scalar_valid;
  logic w_scalar_ready;
  logic [9:0] w_dc_value;
  logic w_stream_enable;

  // Restrict the permissive V1 scalar interface to production geometry.
  // Boundary/origin validation remains the responsibility of RTL03.
  always_comb begin
    w_size_ok = 1'b0;
    unique case (I_START_OWNER[1:0])
      2'd0: begin
        w_size_ok = (I_WIDTH_CODE >= 3'd3) && (I_WIDTH_CODE <= 3'd5) &&
                    (I_HEIGHT_CODE >= 3'd3) && (I_HEIGHT_CODE <= 3'd5);
      end
      2'd1, 2'd2: begin
        w_size_ok = (I_WIDTH_CODE >= 3'd2) && (I_WIDTH_CODE <= 3'd4) &&
                    (I_HEIGHT_CODE >= 3'd2) && (I_HEIGHT_CODE <= 3'd4);
      end
      default: w_size_ok = 1'b0;
    endcase
  end

  assign w_size_sum = {1'b0,I_WIDTH_CODE} + {1'b0,I_HEIGHT_CODE};
  assign w_area = 11'd1 << w_size_sum;
  assign O_START_READY = I_RESETN && !I_ABORT && !r_error &&
                         !r_active && w_scalar_start_ready;
  assign w_start_fire = I_START_VALID && O_START_READY;

  // The original scalar S3 is the candidate-local value register.
  // No extra cycle to copy it to a separate broadcast register.
  // On error/abort, drain the outstanding scalar without exposing a beat.
  assign w_scalar_ready = !r_active || r_error || I_ABORT ||
                          w_retire_last;

  INTRA_DC_PRED_CORE #(
    .PARA_PIXEL_WD        (PARA_PIXEL_WD),
    .PARA_CONTAINER_WD    (16),
    .PARA_REF_STORAGE_NUM (64)
  ) U_DC_SCALAR (
    .I_CLK              (I_CLK),
    .I_RESETN           (I_RESETN),
    .I_VALID            (w_start_fire && w_size_ok),
    .O_READY            (w_scalar_start_ready),
    .I_TU_WIDTH_CODE    (I_WIDTH_CODE),
    .I_TU_HEIGHT_CODE   (I_HEIGHT_CODE),
    .I_UNFILT_TOP_REF   (I_UNFILT_TOP_REF),
    .I_UNFILT_LEFT_REF  (I_UNFILT_LEFT_REF),
    .O_VALID            (w_scalar_valid),
    .I_READY            (w_scalar_ready),
    .O_DC_VAL           (w_dc_value)
  );

  assign w_linear_base   = {r_expected_group,{PARA_LANE_LOG2{1'b0}}};
  assign w_expected_y    = 5'(w_linear_base >> r_width_code);
  assign w_expected_x = 5'(w_linear_base & ((10'd1 << r_width_code) - 10'd1));
  for (genvar gen_mask = 0; gen_mask < PARA_NATIVE_LANES; gen_mask++) begin : GEN_MASK
    assign w_expected_mask[gen_mask] = (11'(w_linear_base) + 11'(gen_mask)) < r_area;
  end
  assign w_expected_last = ({1'b0,r_expected_group} + PARA_GROUP_COUNT_WD'(1) == r_group_count);

  assign w_group_ok = (I_GROUP_OWNER == r_owner) &&
                      (I_GROUP_CANDIDATE_ID == r_candidate_id) &&
                      (I_GROUP_CORE_SELECT == r_core_select) &&
                      (I_GROUP_ID == r_expected_group) &&
                      (I_GROUP_X_BASE == w_expected_x) &&
                      (I_GROUP_Y_BASE == w_expected_y) &&
                      (I_GROUP_LANE_MASK == w_expected_mask) &&
                      (I_GROUP_FIRST == (r_expected_group == '0)) &&
                      (I_GROUP_LAST == w_expected_last);

  // Transparent broadcast: a good group is accepted exactly when the
  // downstream output transfers. A malformed token is consumed as a
  // fault, even if the output sink is stalled; it never becomes valid.
  assign w_stream_enable = I_RESETN && !I_ABORT && !r_error &&
                           r_active && w_scalar_valid;
  assign O_GROUP_READY = w_stream_enable &&
                         (I_READY || (I_GROUP_VALID && !w_group_ok));
  assign w_group_fire = I_GROUP_VALID && O_GROUP_READY;
  assign O_VALID = w_stream_enable && I_GROUP_VALID && w_group_ok;
  assign w_retire_last = O_VALID && I_READY && I_GROUP_LAST;
  assign w_fault = I_ABORT || (w_start_fire && !w_size_ok) ||
                   (w_group_fire && !w_group_ok);

  assign O_BUSY = r_active;
  assign O_ERROR = r_error;
  assign O_OWNER = O_VALID ? r_owner : '0;
  assign O_CANDIDATE_ID = O_VALID ? r_candidate_id : '0;
  assign O_CORE_SELECT = O_VALID ? r_core_select : '0;
  assign O_GROUP_ID = O_VALID ? I_GROUP_ID : '0;
  assign O_LANE_MASK = O_VALID ? I_GROUP_LANE_MASK : '0;
  assign O_FIRST = O_VALID && I_GROUP_FIRST;
  assign O_LAST = O_VALID && I_GROUP_LAST;

  for (genvar gen_lane = 0; gen_lane < PARA_LANE_NUM; gen_lane++) begin : GEN_BROADCAST
    assign O_PRED_SAMPLE[gen_lane*PARA_PIXEL_WD +: PARA_PIXEL_WD] =
      (O_VALID && I_GROUP_LANE_MASK[gen_lane]) ? w_dc_value : '0;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active         <= 1'b0;
      r_error          <= 1'b0;
      r_expected_group <= '0;
      O_DONE           <= 1'b0;
    end
    else begin
      O_DONE <= 1'b0;
      if (w_fault) begin
        r_error  <= 1'b1;
        r_active <= 1'b0;
      end
      else if (w_start_fire) begin
        r_active         <= 1'b1;
        r_expected_group <= '0;
      end
      else if (w_retire_last) begin
        r_active <= 1'b0;
        O_DONE   <= 1'b1;
      end
      else if (w_group_fire)
        r_expected_group <= r_expected_group + PARA_GROUP_ID_WD'(1);
    end
  end

  // Context registers are qualified by r_active. No payload reset.
  always_ff @(posedge I_CLK) begin
    if (w_start_fire && w_size_ok) begin
      r_owner        <= I_START_OWNER;
      r_candidate_id <= I_START_CANDIDATE_ID;
      r_core_select  <= I_START_CORE_SELECT;
      r_width_code   <= I_WIDTH_CODE;
      r_area         <= w_area;
      r_group_count  <= PARA_GROUP_COUNT_WD'((w_area + 11'(PARA_NATIVE_LANES-1)) >> PARA_LANE_LOG2);
    end
  end

endmodule: INTRA_DC_PRED_CORE_32
