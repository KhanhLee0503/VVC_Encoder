//-----------------------------------------------------------
// Description: This register pipeline aligns integer motion
// vector coordinates and row-major cost-memory address with
// SAD results. IME_PE registers AD on the launch edge and
// IME_SAD_TREE contributes log2(W*H) additional edges.
// Accordingly the tag pipeline has SAD_LEVELS+1 registers.
// It accepts a new tag each clock and propagates invalid
// bubbles without overwriting the previous valid payload.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_MV_TAG_PIPELINE #(
  parameter int unsigned PARA_CU_W = 8,
  parameter int unsigned PARA_CU_H = 8,
  parameter int unsigned PARA_NUM_STAGES = $clog2(PARA_CU_W*PARA_CU_H)+1
)(
  input                            I_CLK,
  input                            I_RESETN,
  input                            I_INPUT_VALID,
  input signed [5:0]               I_MV_X,
  input signed [5:0]               I_MV_Y,
  input        [10:0]              I_COST_ADDR,
  output logic                     O_TAG_VALID,
  output logic signed [5:0]        O_MV_X,
  output logic signed [5:0]        O_MV_Y,
  output logic [10:0]              O_COST_ADDR
);

logic [PARA_NUM_STAGES-1:0] r_tag_valid;
logic signed [5:0]         r_mv_x      [0:PARA_NUM_STAGES-1];
logic signed [5:0]         r_mv_y      [0:PARA_NUM_STAGES-1];
logic [10:0]               r_cost_addr [0:PARA_NUM_STAGES-1];

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_tag_valid <= '0;
  else begin
    r_tag_valid[0] <= I_INPUT_VALID;
    for (int stage = 1; stage < PARA_NUM_STAGES; stage++)
      r_tag_valid[stage] <= r_tag_valid[stage-1];
  end
end

always_ff @(posedge I_CLK) begin
  if (I_RESETN) begin
    if (I_INPUT_VALID) begin
      r_mv_x[0]      <= I_MV_X;
      r_mv_y[0]      <= I_MV_Y;
      r_cost_addr[0] <= I_COST_ADDR;
    end

    for (int stage = 1; stage < PARA_NUM_STAGES; stage++) begin
      if (r_tag_valid[stage-1]) begin
        r_mv_x[stage]      <= r_mv_x[stage-1];
        r_mv_y[stage]      <= r_mv_y[stage-1];
        r_cost_addr[stage] <= r_cost_addr[stage-1];
      end
    end
  end
end

assign O_TAG_VALID = r_tag_valid[PARA_NUM_STAGES-1];
assign O_MV_X      = r_mv_x[PARA_NUM_STAGES-1];
assign O_MV_Y      = r_mv_y[PARA_NUM_STAGES-1];
assign O_COST_ADDR = r_cost_addr[PARA_NUM_STAGES-1];

endmodule: IME_MV_TAG_PIPELINE
