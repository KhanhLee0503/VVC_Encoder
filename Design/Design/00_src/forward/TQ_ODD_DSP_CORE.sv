//-----------------------------------------------------------
// Description: Grouped 16/32-point odd-transform arithmetic.
// Four signed products per output per group; fixed five-stage
// pipeline and accumulator. Signed 8-bit constant coefficient
// selection precedes multiplication. Raw arithmetic is modulo
// PARA_RESULT_WD, matching the original MCM at each boundary.
//-----------------------------------------------------------
`timescale 1ns/1ps

module TQ_ODD_DSP_CORE #(
  parameter PARA_DATA_WD   = 17,
  parameter PARA_RESULT_WD = 28,
  parameter PARA_ODD_COUNT = 16,
  parameter [8*PARA_ODD_COUNT*PARA_ODD_COUNT-1:0] PARA_COEFFICIENTS = '0
)(
  input                                     I_CLK,
  input                                     I_RESETN,
  input                                     I_DATA_VALID,
  output logic                              O_DATA_READY,
  input        [PARA_ODD_COUNT*PARA_DATA_WD-1:0] I_DATA,
  output logic                              O_DATA_VALID,
  input                                     I_DATA_READY,
  output logic [PARA_ODD_COUNT*PARA_RESULT_WD-1:0] O_DATA
);

  localparam PARA_GROUP_COUNT = PARA_ODD_COUNT/4;
  localparam PARA_GROUP_WD    = $clog2(PARA_GROUP_COUNT);
  localparam PARA_PRODUCT_WD  = PARA_DATA_WD + 8;

  typedef enum logic [1:0] {
    ST_IDLE, ST_ISSUE, ST_DRAIN, ST_OUTPUT
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic w_issue;
  logic w_last_accum;
  logic [PARA_GROUP_WD-1:0] r_issue_idx;
  logic [4:0] r_stage_valid;
  logic [PARA_GROUP_WD-1:0] r_stage_group [0:4];
  logic signed [PARA_DATA_WD-1:0] r_input_vector [0:PARA_ODD_COUNT-1];
  logic signed [PARA_DATA_WD-1:0] r_sample [0:3];

  assign w_last_accum = r_stage_valid[4] &&
                        (r_stage_group[4] == PARA_GROUP_WD'(PARA_GROUP_COUNT-1));

  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (I_DATA_VALID && O_DATA_READY) w_next_state = ST_ISSUE;
      ST_ISSUE: if (r_issue_idx == PARA_GROUP_WD'(PARA_GROUP_COUNT-1)) w_next_state = ST_DRAIN;
      ST_DRAIN: if (w_last_accum) w_next_state = ST_OUTPUT;
      ST_OUTPUT: if (I_DATA_READY) w_next_state = ST_IDLE;
      default: w_next_state = ST_IDLE;
    endcase
  end

  always_comb begin
    O_DATA_READY = 1'b0;
    O_DATA_VALID = 1'b0;
    w_issue = 1'b0;
    unique casez (r_current_state)
      ST_IDLE: O_DATA_READY = 1'b1;
      ST_ISSUE: w_issue = 1'b1;
      ST_OUTPUT: O_DATA_VALID = 1'b1;
      default: begin
        O_DATA_READY = 1'b0;
        O_DATA_VALID = 1'b0;
        w_issue = 1'b0;
      end
    endcase
  end

  always_ff @(posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_issue_idx <= '0;
      r_stage_valid <= '0;
    end else begin
      r_stage_valid[0] <= w_issue;
      r_stage_valid[4:1] <= r_stage_valid[3:0];
      if (r_current_state == ST_IDLE)
        r_issue_idx <= '0;
      else if (w_issue && (r_issue_idx != PARA_GROUP_WD'(PARA_GROUP_COUNT-1)))
        r_issue_idx <= r_issue_idx + PARA_GROUP_WD'(1);
    end
  end

  always_ff @(posedge I_CLK) begin
    if (w_issue)
      r_stage_group[0] <= r_issue_idx;
    for (int stage_idx = 1; stage_idx < 5; stage_idx++)
      if (r_stage_valid[stage_idx-1])
        r_stage_group[stage_idx] <= r_stage_group[stage_idx-1];
  end

  for (genvar input_idx = 0; input_idx < PARA_ODD_COUNT; input_idx++) begin: gen_input
    always_ff @(posedge I_CLK) begin
      if (I_DATA_VALID && O_DATA_READY)
        r_input_vector[input_idx] <= $signed(I_DATA[input_idx*PARA_DATA_WD +: PARA_DATA_WD]);
    end
  end

  // Stage 0: share four sample-selection registers across the outputs.
  for (genvar lane_idx = 0; lane_idx < 4; lane_idx++) begin: gen_sample
    always_ff @(posedge I_CLK) begin
      if (w_issue)
        r_sample[lane_idx] <= r_input_vector[4*int'(r_issue_idx)+lane_idx];
    end
  end

  for (genvar output_idx = 0; output_idx < PARA_ODD_COUNT; output_idx++) begin: gen_output
    logic signed [PARA_RESULT_WD-1:0] w_product [0:3];
    logic signed [PARA_RESULT_WD-1:0] r_pair01;
    logic signed [PARA_RESULT_WD-1:0] r_pair23;
    logic signed [PARA_RESULT_WD-1:0] r_partial;
    logic signed [PARA_RESULT_WD-1:0] r_acc;

    for (genvar lane_idx = 0; lane_idx < 4; lane_idx++) begin: gen_lane
      logic signed [7:0] w_coefficient;
      logic signed [7:0] r_coefficient;
      // Explicitly limit the multiplier operand widths (27 by 8 at most).
      (* use_dsp = "yes" *) logic signed [PARA_PRODUCT_WD-1:0] r_product;
      logic signed [PARA_RESULT_WD-1:0] r_aligned_product;

      // Narrow constant MUX. Every group coefficient is elaboration-time constant.
      always_comb begin
        w_coefficient = '0;
        for (int group_idx = 0; group_idx < PARA_GROUP_COUNT; group_idx++)
          if (r_issue_idx == PARA_GROUP_WD'(group_idx))
            w_coefficient = $signed(PARA_COEFFICIENTS[
                8*(output_idx*PARA_ODD_COUNT+4*group_idx+lane_idx) +: 8]);
      end

      always_ff @(posedge I_CLK) begin
        if (w_issue)
          r_coefficient <= w_coefficient;
        // Stage 1: full precision signed product; DSP inference requested.
        if (r_stage_valid[0])
          r_product <= $signed(r_sample[lane_idx]) * $signed(r_coefficient);
        // Stage 2: explicit signed truncation/extension, same raw width as MCM.
        if (r_stage_valid[1])
          r_aligned_product <= PARA_RESULT_WD'($signed(r_product));
      end
      assign w_product[lane_idx] = r_aligned_product;
    end

    always_ff @(posedge I_CLK) begin
      // Stage 3 and 4: exact modulo-width tree and group accumulation.
      if (r_stage_valid[2]) begin
        r_pair01 <= w_product[0] + w_product[1];
        r_pair23 <= w_product[2] + w_product[3];
      end
      if (r_stage_valid[3])
        r_partial <= r_pair01 + r_pair23;
      if (r_stage_valid[4]) begin
        if (r_stage_group[4] == '0)
          r_acc <= r_partial;
        else
          r_acc <= r_acc + r_partial;
      end
    end
    assign O_DATA[output_idx*PARA_RESULT_WD +: PARA_RESULT_WD] = r_acc;
  end
endmodule: TQ_ODD_DSP_CORE
