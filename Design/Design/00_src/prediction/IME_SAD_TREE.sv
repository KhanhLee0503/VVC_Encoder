//-----------------------------------------------------------
// Description: This module reduces the registered absolute
// differences from one fixed-geometry integer motion-
// estimation systolic array into one sum of absolute
// differences (SAD). A balanced binary adder tree has one
// register at every reduction level and accepts one new
// valid AD vector per clock cycle.
//
// The input pixel at (row, column) occupies the slice
// [(row*PARA_CU_W+column)*PARA_PIXEL_WD +: PARA_PIXEL_WD].
// The number of inputs must be a positive power of two.
// Supported project geometries use widths and heights of
// 8, 16, or 32, with 10-bit unsigned AD values.
//
// O_SAD and O_SAD_VALID correspond to the same input
// transaction. The latency is log2(CU_W*CU_H) clock edges
// from the edge that samples I_AD_VALID and I_AD_PIXELS.
// Input and output initiation intervals are one cycle.
// Datapath registers are not reset; validity qualifies SAD.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SAD_TREE #(
  parameter int unsigned PARA_PIXEL_WD = 10,
  parameter int unsigned PARA_CU_W     = 8,
  parameter int unsigned PARA_CU_H     = 8
)(
  input                                                        I_CLK,
  input                                                        I_RESETN,
  input        [PARA_CU_W*PARA_CU_H*PARA_PIXEL_WD-1:0]         I_AD_PIXELS,
  input                                                        I_AD_VALID,
  output logic [PARA_PIXEL_WD+$clog2(PARA_CU_W*PARA_CU_H)-1:0] O_SAD,
  output logic                                                 O_SAD_VALID
);

localparam int unsigned PARA_NUM_PE     = PARA_CU_W*PARA_CU_H;
localparam int unsigned PARA_NUM_LEVELS = $clog2(PARA_NUM_PE);

logic [PARA_NUM_LEVELS-1:0] r_valid_pipeline;
logic [PARA_NUM_LEVELS-1:0] w_stage_enable;

genvar stage_idx;
genvar node_idx;

// The stage enables follow the same transaction as the
// registered AD inputs, including bubbles between vectors.
assign w_stage_enable[0] = I_AD_VALID;

generate
  for (stage_idx = 1; stage_idx < PARA_NUM_LEVELS; stage_idx++) begin: GEN_STAGE_ENABLE
    assign w_stage_enable[stage_idx] = r_valid_pipeline[stage_idx-1];
  end
endgenerate

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN)
    r_valid_pipeline <= '0;
  else begin
    r_valid_pipeline[0] <= I_AD_VALID;
    for (int stage = 1; stage < PARA_NUM_LEVELS; stage++)
      r_valid_pipeline[stage] <= r_valid_pipeline[stage-1];
  end
end

// Each reduction stage adds adjacent elements from its
// preceding stage. The local node width grows by one bit
// per level, avoiding both arithmetic overflow and a
// needlessly wide adder at the lowest levels.
generate
  for (stage_idx = 0; stage_idx < PARA_NUM_LEVELS; stage_idx++) begin: GEN_SAD_LEVEL
    localparam int unsigned PARA_STAGE_NODE_WD = PARA_PIXEL_WD + stage_idx + 1;
    localparam int unsigned PARA_STAGE_NODES   = PARA_NUM_PE >> (stage_idx+1);

    for (node_idx = 0; node_idx < PARA_STAGE_NODES; node_idx++) begin: GEN_SAD_NODE
      logic [PARA_STAGE_NODE_WD-1:0] w_partial_sum;
      logic [PARA_STAGE_NODE_WD-1:0] r_partial_sum;

      if (stage_idx == 0) begin: GEN_FIRST_LEVEL
        assign w_partial_sum =
          {1'b0, I_AD_PIXELS[(2*node_idx)*PARA_PIXEL_WD +: PARA_PIXEL_WD]} +
          {1'b0, I_AD_PIXELS[(2*node_idx+1)*PARA_PIXEL_WD +: PARA_PIXEL_WD]};
      end
      else begin: GEN_HIGHER_LEVEL
        assign w_partial_sum =
          {1'b0, GEN_SAD_LEVEL[stage_idx-1].GEN_SAD_NODE[2*node_idx].r_partial_sum} +
          {1'b0, GEN_SAD_LEVEL[stage_idx-1].GEN_SAD_NODE[2*node_idx+1].r_partial_sum};
      end

      // A register updates only for a valid transaction.
      // An invalid cycle must not destroy an earlier valid
      // transaction progressing through a higher stage.
      always_ff @(posedge I_CLK) begin
        if (I_RESETN && w_stage_enable[stage_idx])
          r_partial_sum <= w_partial_sum;
      end
    end
  end
endgenerate

assign O_SAD       = GEN_SAD_LEVEL[PARA_NUM_LEVELS-1].GEN_SAD_NODE[0].r_partial_sum;
assign O_SAD_VALID = r_valid_pipeline[PARA_NUM_LEVELS-1];

endmodule: IME_SAD_TREE
