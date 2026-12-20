//-----------------------------------------------------------
// Description: This module derives the legal VVC coding-tree
// split modes for the current luma coding-tree node. The logic is
// specialized for the project configuration of shared I/P coding,
// SINGLE_TREE partitioning, and luma-driven partition decisions.
// QT, BT, and TT availability follows the H.266 split-availability
// conditions that remain relevant to this configuration. Picture
// boundary conditions are represented by VALID_WIDTH and
// VALID_HEIGHT in the node descriptor. Leaf termination is additionally
// constrained independently by hardware leaf and child-size policy.
// The second mask reports the decoder-normative split availability.
//-----------------------------------------------------------

`timescale 1ns/1ps

module PARTITION_CONSTRAINT_CHECKER
#(
  parameter  PARA_MIN_QT_SIZE       = 8,
  parameter  PARA_MIN_BT_SIZE       = 8,
  parameter  PARA_MAX_BT_SIZE_INTRA = 32,
  parameter  PARA_MAX_BT_SIZE_INTER = 128,
  parameter  PARA_MIN_TT_SIZE       = 8,
  parameter  PARA_MAX_TT_SIZE_INTRA = 32,
  parameter  PARA_MAX_TT_SIZE_INTER = 64,
  parameter  PARA_MAX_MTT_DEPTH     = 3,
  parameter  PARA_MAX_LEAF_SIZE     = 32,
  parameter  PARA_MIN_LEAF_SIZE     = 8,
  parameter  PARA_ENABLE_TT         = 1,
  parameter  PARA_MIN_CB_SIZE       = 4,
  localparam PARA_VPDU_SIZE         = 64
)
(
  input              I_VALID,
  input              I_INTRA_SLICE, // 1: I-slice, 0: P-slice (latched per CTU by TOP)

  input        [7:0] I_WIDTH,
  input        [7:0] I_HEIGHT,
  input        [7:0] I_VALID_WIDTH,
  input        [7:0] I_VALID_HEIGHT,

  input        [2:0] I_MTT_DEPTH,
  input        [2:0] I_DEPTH_OFFSET,
  input        [1:0] I_PART_IDX,
  input        [2:0] I_PARENT_SPLIT_TYPE,

  output logic       O_LEGAL_NONE,
  output logic       O_LEGAL_QT,
  output logic       O_LEGAL_HBT,
  output logic       O_LEGAL_VBT,
  output logic       O_LEGAL_HTT,
  output logic       O_LEGAL_VTT,

  output logic [5:0] O_LEGAL_MASK,
  output logic [5:0] O_NORMATIVE_MASK,
  output logic       O_GEOMETRY_ERROR,
  output logic       O_UNSUPPORTED_NODE
);

localparam PARA_SPLIT_HTT = 3'd4;
localparam PARA_SPLIT_VTT = 3'd5;

logic [7:0] w_effective_max_bt;
logic [7:0] w_effective_max_tt;
logic [7:0] w_effective_tt_limit;

logic       w_geometry_valid;
logic       w_input_valid;
logic [3:0] w_max_mtt_depth_with_offset;
logic       w_depth_limit_reached;

logic       w_outside_right;
logic       w_outside_bottom;

logic       w_norm_none;
logic       w_norm_qt;
logic       w_norm_hbt;
logic       w_norm_vbt;
logic       w_norm_htt;
logic       w_norm_vtt;

logic       w_enc_none;
logic       w_enc_qt;
logic       w_enc_hbt;
logic       w_enc_vbt;
logic       w_enc_htt;
logic       w_enc_vtt;

logic       w_force_qt;
logic [5:0] w_encoder_mask_base;
logic [5:0] w_encoder_mask_final;

// The node descriptor uses [2:0] to carry the accumulated H.266
// depthOffset from implicit BT splits at picture boundaries.
assign w_effective_max_bt   = I_INTRA_SLICE ?
  8'(PARA_MAX_BT_SIZE_INTRA) : 8'(PARA_MAX_BT_SIZE_INTER);
assign w_effective_max_tt   = I_INTRA_SLICE ?
  8'(PARA_MAX_TT_SIZE_INTRA) : 8'(PARA_MAX_TT_SIZE_INTER);
assign w_effective_tt_limit = (w_effective_max_tt < 8'(PARA_VPDU_SIZE)) ?
  w_effective_max_tt : 8'(PARA_VPDU_SIZE);

assign w_max_mtt_depth_with_offset =
  4'(PARA_MAX_MTT_DEPTH) + {1'b0, I_DEPTH_OFFSET};
assign w_depth_limit_reached =
  {1'b0, I_MTT_DEPTH} >= w_max_mtt_depth_with_offset;

assign w_geometry_valid =
  (I_WIDTH >= 8'(PARA_MIN_CB_SIZE)) &&
  (I_HEIGHT >= 8'(PARA_MIN_CB_SIZE)) &&
  (I_WIDTH <= 8'd128) &&
  (I_HEIGHT <= 8'd128) &&
  ((I_WIDTH & (I_WIDTH - 8'd1)) == 8'd0) &&
  ((I_HEIGHT & (I_HEIGHT - 8'd1)) == 8'd0) &&
  (I_VALID_WIDTH != 8'd0) &&
  (I_VALID_HEIGHT != 8'd0) &&
  (I_VALID_WIDTH <= I_WIDTH) &&
  (I_VALID_HEIGHT <= I_HEIGHT);
assign w_input_valid = I_VALID && w_geometry_valid;

// VALID_WIDTH and VALID_HEIGHT describe the valid picture samples
// covered by this node. A value smaller than the nominal node size
// means that the coding-tree node extends beyond that picture edge.
always_comb begin
  w_outside_right  = 1'b0;
  w_outside_bottom = 1'b0;

  if (I_VALID_WIDTH < I_WIDTH)
    w_outside_right = 1'b1;

  if (I_VALID_HEIGHT < I_HEIGHT)
    w_outside_bottom = 1'b1;
end

// The normative NONE choice depends on picture containment, not
// the maximum leaf size of the encoder implementation.
always_comb begin
  w_norm_none = 1'b0;

  if (w_input_valid) begin
    if (!w_outside_right && !w_outside_bottom)
      w_norm_none = 1'b1;
  end
end

// QT is available only at MTT depth zero. For the SINGLE_TREE luma
// configuration, QT is unavailable when the block size has reached
// the configured minimum quadtree size.
always_comb begin
  w_norm_qt = 1'b0;

  if (w_input_valid) begin
    if ((I_WIDTH > PARA_MIN_QT_SIZE) &&
        (I_MTT_DEPTH == 3'd0))
      w_norm_qt = 1'b1;
  end
end

// Horizontal binary split availability is derived from the H.266
// binary-split rules that apply to SINGLE_TREE I/P coding.
always_comb begin
  w_norm_hbt = 1'b1;

  if (!w_input_valid)
    w_norm_hbt = 1'b0;
  else if (I_HEIGHT <= PARA_MIN_CB_SIZE)
    w_norm_hbt = 1'b0;
  else if (I_WIDTH > w_effective_max_bt)
    w_norm_hbt = 1'b0;
  else if (I_HEIGHT > w_effective_max_bt)
    w_norm_hbt = 1'b0;
  else if (w_depth_limit_reached)
    w_norm_hbt = 1'b0;
  else if ((I_WIDTH > PARA_VPDU_SIZE) &&
           w_outside_bottom)
    w_norm_hbt = 1'b0;
  else if (w_outside_right &&
           w_outside_bottom &&
           (I_WIDTH > PARA_MIN_QT_SIZE))
    w_norm_hbt = 1'b0;
  else if (w_outside_right &&
           !w_outside_bottom)
    w_norm_hbt = 1'b0;
  else if ((I_MTT_DEPTH != 3'd0) &&
           (I_PART_IDX == 2'd1) &&
           (I_PARENT_SPLIT_TYPE == PARA_SPLIT_HTT))
    w_norm_hbt = 1'b0;
  else if ((I_WIDTH > PARA_VPDU_SIZE) &&
           (I_HEIGHT <= PARA_VPDU_SIZE))
    w_norm_hbt = 1'b0;
end

// Vertical binary split availability is derived independently so
// the orientation-specific picture-boundary rules are preserved.
always_comb begin
  w_norm_vbt = 1'b1;

  if (!w_input_valid)
    w_norm_vbt = 1'b0;
  else if (I_WIDTH <= PARA_MIN_CB_SIZE)
    w_norm_vbt = 1'b0;
  else if (I_WIDTH > w_effective_max_bt)
    w_norm_vbt = 1'b0;
  else if (I_HEIGHT > w_effective_max_bt)
    w_norm_vbt = 1'b0;
  else if (w_depth_limit_reached)
    w_norm_vbt = 1'b0;
  else if (w_outside_bottom)
    w_norm_vbt = 1'b0;
  else if ((I_HEIGHT > PARA_VPDU_SIZE) &&
           w_outside_right)
    w_norm_vbt = 1'b0;
  else if (w_outside_right &&
           w_outside_bottom &&
           (I_WIDTH > PARA_MIN_QT_SIZE))
    w_norm_vbt = 1'b0;
  else if ((I_MTT_DEPTH != 3'd0) &&
           (I_PART_IDX == 2'd1) &&
           (I_PARENT_SPLIT_TYPE == PARA_SPLIT_VTT))
    w_norm_vbt = 1'b0;
  else if ((I_WIDTH <= PARA_VPDU_SIZE) &&
           (I_HEIGHT > PARA_VPDU_SIZE))
    w_norm_vbt = 1'b0;
end

// Horizontal ternary split is allowed only for an in-picture node,
// within the configured MTT depth and ternary-tree size limits.
// The split dimension must be larger than two minimum TT units.
always_comb begin
  w_norm_htt = 1'b1;

  if (!w_input_valid)
    w_norm_htt = 1'b0;
  else if (I_HEIGHT <= (2 * PARA_MIN_CB_SIZE))
    w_norm_htt = 1'b0;
  else if (I_WIDTH > w_effective_tt_limit)
    w_norm_htt = 1'b0;
  else if (I_HEIGHT > w_effective_tt_limit)
    w_norm_htt = 1'b0;
  else if (w_depth_limit_reached)
    w_norm_htt = 1'b0;
  else if (w_outside_right || w_outside_bottom)
    w_norm_htt = 1'b0;
end

// Vertical ternary split uses the same common constraints while the
// minimum-size check is applied to the horizontal split dimension.
always_comb begin
  w_norm_vtt = 1'b1;

  if (!w_input_valid)
    w_norm_vtt = 1'b0;
  else if (I_WIDTH <= (2 * PARA_MIN_CB_SIZE))
    w_norm_vtt = 1'b0;
  else if (I_WIDTH > w_effective_tt_limit)
    w_norm_vtt = 1'b0;
  else if (I_HEIGHT > w_effective_tt_limit)
    w_norm_vtt = 1'b0;
  else if (w_depth_limit_reached)
    w_norm_vtt = 1'b0;
  else if (w_outside_right || w_outside_bottom)
    w_norm_vtt = 1'b0;
end

// The encoder policy is always a subset of decoder-normative
// availability. NONE is excluded beyond the maximum hardware leaf
// size; split modes are excluded if they create a child dimension
// below the shared minimum luma leaf dimension.
assign w_enc_none =
  w_norm_none &&
  (I_WIDTH >= 8'(PARA_MIN_LEAF_SIZE)) &&
  (I_HEIGHT >= 8'(PARA_MIN_LEAF_SIZE)) &&
  (I_WIDTH <= 8'(PARA_MAX_LEAF_SIZE)) &&
  (I_HEIGHT <= 8'(PARA_MAX_LEAF_SIZE));

assign w_enc_qt =
  w_norm_qt &&
  (I_WIDTH >= 8'(2 * PARA_MIN_LEAF_SIZE)) &&
  (I_HEIGHT >= 8'(2 * PARA_MIN_LEAF_SIZE));

assign w_enc_hbt =
  w_norm_hbt &&
  (I_HEIGHT >= 8'(2 * PARA_MIN_LEAF_SIZE));

assign w_enc_vbt =
  w_norm_vbt &&
  (I_WIDTH >= 8'(2 * PARA_MIN_LEAF_SIZE));

assign w_enc_htt =
  w_norm_htt && (PARA_ENABLE_TT != 0) &&
  (I_HEIGHT >= 8'(4 * PARA_MIN_LEAF_SIZE));

assign w_enc_vtt =
  w_norm_vtt && (PARA_ENABLE_TT != 0) &&
  (I_WIDTH >= 8'(4 * PARA_MIN_LEAF_SIZE));

assign O_NORMATIVE_MASK = {
  w_norm_vtt,
  w_norm_htt,
  w_norm_vbt,
  w_norm_hbt,
  w_norm_qt,
  w_norm_none
};

// A2-BQT: oversized and picture-crossing nodes must use an already
// legal QT split. In the fixed 8-aligned target domain this preserves
// raw MTT depth <= 3. Unexpected states without legal QT fail closed.
// This is encoder-only pruning: never modify the normative mask.
assign w_force_qt =
  (I_WIDTH > 8'(PARA_MAX_LEAF_SIZE)) ||
  (I_HEIGHT > 8'(PARA_MAX_LEAF_SIZE)) ||
  w_outside_right || w_outside_bottom;

assign w_encoder_mask_base = {
  w_enc_vtt,
  w_enc_htt,
  w_enc_vbt,
  w_enc_hbt,
  w_enc_qt,
  w_enc_none
};

assign w_encoder_mask_final = w_force_qt ?
  (w_encoder_mask_base & 6'b000010) : w_encoder_mask_base;

assign O_LEGAL_NONE         = w_encoder_mask_final[0];
assign O_LEGAL_QT           = w_encoder_mask_final[1];
assign O_LEGAL_HBT          = w_encoder_mask_final[2];
assign O_LEGAL_VBT          = w_encoder_mask_final[3];
assign O_LEGAL_HTT          = w_encoder_mask_final[4];
assign O_LEGAL_VTT          = w_encoder_mask_final[5];
assign O_LEGAL_MASK         = w_encoder_mask_final;

assign O_GEOMETRY_ERROR     = I_VALID && !w_geometry_valid;
assign O_UNSUPPORTED_NODE =
  w_input_valid && (O_LEGAL_MASK == 6'b000000);

endmodule: PARTITION_CONSTRAINT_CHECKER
