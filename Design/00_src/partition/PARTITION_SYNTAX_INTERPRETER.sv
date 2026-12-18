//-----------------------------------------------------------
// Description: This module converts one DFS-ordered semantic VVC
// partition event into zero to four coded split syntax elements and
// exactly one internal node-completion token. Syntax presence is
// derived only from decoder-normative split availability, never from
// the encoder's restricted split-selection policy. Every node event
// carries its own valid picture width/height, so picture-boundary
// interpretation is independent of later CTU metadata updates.
// The output token stream supports ready/valid backpressure.
// Token type 0 is a coded syntax element; type 1 is an internal
// node-completion marker which must not be sent to CABAC.
//-----------------------------------------------------------
`timescale 1ns/1ps

module PARTITION_SYNTAX_INTERPRETER
#(
  parameter PARA_CTU_ID_WD = 9,
  parameter PARA_CU_ID_WD  = 8
)
(
  input                             I_CLK,
  input                             I_RESETN,
  input                             I_CLEAR,
  input                             I_CLEAR_ERROR,

  // The upstream source is PARTITION_ENGINE's semantic syntax FIFO.
  input                             I_EVENT_VALID,
  output logic                      O_EVENT_READY,
  input        [PARA_CTU_ID_WD-1:0] I_CTU_ID,
  input        [PARA_CU_ID_WD-1:0]  I_CU_ID,
  input        [4:0]                I_X_UNIT,
  input        [4:0]                I_Y_UNIT,
  input        [2:0]                I_WIDTH_CODE,
  input        [2:0]                I_HEIGHT_CODE,
  input        [7:0]                I_NODE_VALID_WIDTH,
  input        [7:0]                I_NODE_VALID_HEIGHT,
  input        [2:0]                I_QT_DEPTH,
  input        [2:0]                I_MTT_DEPTH,
  input        [1:0]                I_PART_IDX,
  input        [5:0]                I_ENCODER_LEGAL_MASK,
  input        [5:0]                I_NORMATIVE_MASK,
  input        [2:0]                I_SPLIT_TYPE,
  input                             I_IS_LEAF,

  // One token per cycle when the downstream consumer is ready.
  output logic                      O_OUTPUT_VALID,
  input                             I_OUTPUT_READY,
  output logic [1:0]                O_TOKEN_TYPE,
  output logic [1:0]                O_SYNTAX_ID,
  output logic                      O_SYNTAX_VALUE,
  output logic [PARA_CTU_ID_WD-1:0] O_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]  O_CU_ID,
  output logic [4:0]                O_X_UNIT,
  output logic [4:0]                O_Y_UNIT,
  output logic [2:0]                O_WIDTH_CODE,
  output logic [2:0]                O_HEIGHT_CODE,
  output logic [2:0]                O_QT_DEPTH,
  output logic [2:0]                O_MTT_DEPTH,
  output logic [1:0]                O_PART_IDX,
  output logic [2:0]                O_SPLIT_TYPE,
  output logic                      O_NODE_IS_LEAF,
  output logic [5:0]                O_TOKEN_NORMATIVE_MASK,
  output logic                      O_BUSY,
  output logic                      O_ERROR,
  output logic [3:0]                O_ERROR_CODE
);

localparam logic [1:0] PARA_TOKEN_SYNTAX        = 2'd0;
localparam logic [1:0] PARA_TOKEN_NODE_DONE     = 2'd1;

localparam logic [2:0] PARA_SPLIT_NONE          = 3'd0;
localparam logic [2:0] PARA_SPLIT_QT            = 3'd1;
localparam logic [2:0] PARA_SPLIT_HBT           = 3'd2;
localparam logic [2:0] PARA_SPLIT_VBT           = 3'd3;
localparam logic [2:0] PARA_SPLIT_HTT           = 3'd4;
localparam logic [2:0] PARA_SPLIT_VTT           = 3'd5;

localparam logic [3:0] PARA_ERROR_NONE          = 4'd0;
localparam logic [3:0] PARA_ERROR_GEOMETRY      = 4'd1;
localparam logic [3:0] PARA_ERROR_SPLIT_TYPE    = 4'd2;
localparam logic [3:0] PARA_ERROR_LEAF_MISMATCH = 4'd3;
localparam logic [3:0] PARA_ERROR_ENCODER_MASK  = 4'd4;
localparam logic [3:0] PARA_ERROR_NORM_MASK     = 4'd5;
localparam logic [3:0] PARA_ERROR_INFERENCE     = 4'd6;

typedef enum logic [2:0] {
  ST_IDLE,
  ST_PREPARE,
  ST_EMIT,
  ST_NODE_DONE,
  ST_ERROR
} state_t;

state_t r_current_state;
state_t w_next_state;

logic [PARA_CTU_ID_WD-1:0] r_ctu_id;
logic [PARA_CU_ID_WD-1:0]  r_cu_id;
logic [4:0]                r_x_unit;
logic [4:0]                r_y_unit;
logic [2:0]                r_width_code;
logic [2:0]                r_height_code;
logic [7:0]                r_node_valid_width;
logic [7:0]                r_node_valid_height;
logic [2:0]                r_qt_depth;
logic [2:0]                r_mtt_depth;
logic [1:0]                r_part_idx;
logic [5:0]                r_encoder_legal_mask;
logic [5:0]                r_normative_mask;
logic [2:0]                r_split_type;
logic                      r_is_leaf;

logic [3:0]                r_pending_mask;
logic [3:0]                r_syntax_values;
logic [3:0]                r_error_code;

logic [8:0]                w_width_samples;
logic [8:0]                w_height_samples;
logic [9:0]                w_end_x_samples;
logic [9:0]                w_end_y_samples;
logic                      w_geometry_valid;
logic                      w_outside_picture;
logic                      w_allow_qt;
logic                      w_allow_hor;
logic                      w_allow_ver;
logic                      w_allow_any_mtt;
logic                      w_allow_any_split;
logic                      w_is_mtt;
logic                      w_is_vertical;
logic                      w_is_binary;
logic [5:0]                w_chosen_mask;
logic [3:0]                w_syntax_present;
logic [3:0]                w_syntax_values;
logic [3:0]                w_decode_error;
logic                      w_inferred_qt;
logic                      w_inferred_vertical;
logic                      w_inferred_binary;
logic                      w_decode_match;
logic [1:0]                w_emit_id;
logic                      w_emit_value;
logic [3:0]                w_emit_mask;
logic                      w_emit_fire;
logic                      w_node_done_fire;

// Each size code is log2(size in luma samples) minus two.
// The extra width bit represents 128 without truncation.
assign w_width_samples  = 9'd4 << r_width_code;
assign w_height_samples = 9'd4 << r_height_code;
assign w_end_x_samples  = {3'b000, r_x_unit, 2'b00} + {1'b0, w_width_samples};
assign w_end_y_samples  = {3'b000, r_y_unit, 2'b00} + {1'b0, w_height_samples};

assign w_geometry_valid =
  (r_width_code <= 3'd5) &&
  (r_height_code <= 3'd5) &&
  (r_node_valid_width != 8'd0) &&
  (r_node_valid_height != 8'd0) &&
  ({1'b0, r_node_valid_width} <= w_width_samples) &&
  ({1'b0, r_node_valid_height} <= w_height_samples) &&
  (w_end_x_samples <= 10'd128) &&
  (w_end_y_samples <= 10'd128);

assign w_outside_picture =
  ({1'b0, r_node_valid_width} < w_width_samples) ||
  ({1'b0, r_node_valid_height} < w_height_samples);

// Normative mask bit ordering is {VTT, HTT, VBT, HBT, QT, NONE}.
assign w_allow_qt        = r_normative_mask[1];
assign w_allow_hor       = r_normative_mask[2] || r_normative_mask[4];
assign w_allow_ver       = r_normative_mask[3] || r_normative_mask[5];
assign w_allow_any_mtt   = w_allow_hor || w_allow_ver;
assign w_allow_any_split = w_allow_qt || w_allow_any_mtt;
assign w_is_mtt          = (r_split_type >= PARA_SPLIT_HBT) &&
                  (r_split_type <= PARA_SPLIT_VTT);
assign w_is_vertical     = (r_split_type == PARA_SPLIT_VBT) ||
                           (r_split_type == PARA_SPLIT_VTT);
assign w_is_binary       = (r_split_type == PARA_SPLIT_HBT) ||
                             (r_split_type == PARA_SPLIT_VBT);

always_comb begin
  w_chosen_mask = '0;

  unique casez (r_split_type)
    PARA_SPLIT_NONE: w_chosen_mask = 6'b000001;
    PARA_SPLIT_QT:   w_chosen_mask = 6'b000010;
    PARA_SPLIT_HBT:  w_chosen_mask = 6'b000100;
    PARA_SPLIT_VBT:  w_chosen_mask = 6'b001000;
    PARA_SPLIT_HTT:  w_chosen_mask = 6'b010000;
    PARA_SPLIT_VTT:  w_chosen_mask = 6'b100000;
    default:         w_chosen_mask = '0;
  endcase
end

// Presence depends only on normative availability and picture edges.
// Four coded flag positions: 0 split_cu, 1 split_qt,
// 2 mtt_vertical, 3 mtt_binary. Inferred flags are never emitted.
always_comb begin
  w_syntax_present = '0;
  w_syntax_values  = '0;

  w_syntax_values[0] = (r_split_type != PARA_SPLIT_NONE);
  w_syntax_values[1] = (r_split_type == PARA_SPLIT_QT);
  w_syntax_values[2] = w_is_vertical;
  w_syntax_values[3] = w_is_binary;

  w_syntax_present[0] = w_allow_any_split && !w_outside_picture;
  w_syntax_present[1] = (r_split_type != PARA_SPLIT_NONE) &&
                        w_allow_qt && w_allow_any_mtt;
  w_syntax_present[2] = w_is_mtt && w_allow_hor && w_allow_ver;
  w_syntax_present[3] = w_is_mtt &&
                        (w_is_vertical ?
                         (r_normative_mask[3] && r_normative_mask[5]) :
                         (r_normative_mask[2] && r_normative_mask[4]));
end

// Reconstruct flags that the decoder would infer when they are absent.
// This also catches a selected split inconsistent with the mask.
always_comb begin
  w_inferred_qt       = 1'b0;
  w_inferred_vertical = 1'b0;
  w_inferred_binary   = 1'b0;
  w_decode_match      = 1'b1;

  if (r_split_type != PARA_SPLIT_NONE) begin
    if (w_syntax_present[1])
      w_inferred_qt = w_syntax_values[1];
    else
      w_inferred_qt = !w_allow_any_mtt || w_allow_qt;

    if (w_inferred_qt != (r_split_type == PARA_SPLIT_QT))
      w_decode_match = 1'b0;

    if (w_is_mtt) begin
      if (w_syntax_present[2])
        w_inferred_vertical = w_syntax_values[2];
      else
        w_inferred_vertical = !w_allow_hor;

      if (w_syntax_present[3])
        w_inferred_binary = w_syntax_values[3];
      else if (!(r_normative_mask[2] || r_normative_mask[3]))
        w_inferred_binary = 1'b0;
      else if (!(r_normative_mask[4] || r_normative_mask[5]))
        w_inferred_binary = 1'b1;
      else if (r_normative_mask[2] && r_normative_mask[5])
        w_inferred_binary = !w_inferred_vertical;
      else
        w_inferred_binary = w_inferred_vertical;

      if ((w_inferred_vertical != w_is_vertical) ||
          (w_inferred_binary != w_is_binary))
        w_decode_match = 1'b0;
    end
  end
end

// A boundary node is implicitly split; a fully in-picture node with
// no allowed split is implicitly a leaf. Check both inferred cases.
always_comb begin
  w_decode_error = PARA_ERROR_NONE;

  if (!w_geometry_valid)
    w_decode_error = PARA_ERROR_GEOMETRY;
  else if (w_chosen_mask == 6'b000000)
    w_decode_error = PARA_ERROR_SPLIT_TYPE;
  else if (r_is_leaf != (r_split_type == PARA_SPLIT_NONE))
    w_decode_error = PARA_ERROR_LEAF_MISMATCH;
  else if ((r_encoder_legal_mask & ~r_normative_mask) != 6'b000000)
    w_decode_error = PARA_ERROR_ENCODER_MASK;
  else if ((r_encoder_legal_mask & w_chosen_mask) == 6'b000000)
    w_decode_error = PARA_ERROR_ENCODER_MASK;
  else if (w_outside_picture && (r_split_type == PARA_SPLIT_NONE))
    w_decode_error = PARA_ERROR_INFERENCE;
  else if (!w_outside_picture && !w_allow_any_split &&
           (r_split_type != PARA_SPLIT_NONE))
    w_decode_error = PARA_ERROR_INFERENCE;
  else if (r_normative_mask[0] == w_outside_picture)
    w_decode_error = PARA_ERROR_NORM_MASK;
  else if ((r_normative_mask & w_chosen_mask) == 6'b000000)
    w_decode_error = PARA_ERROR_NORM_MASK;
  else if (!w_decode_match)
    w_decode_error = PARA_ERROR_INFERENCE;
end

// Output one flagged syntax element at a time in normative order.
always_comb begin
  w_emit_id   = 2'd0;
  w_emit_mask = 4'b0001;

  if (r_pending_mask[0]) begin
    w_emit_id   = 2'd0;
    w_emit_mask = 4'b0001;
  end
  else if (r_pending_mask[1]) begin
    w_emit_id   = 2'd1;
    w_emit_mask = 4'b0010;
  end
  else if (r_pending_mask[2]) begin
    w_emit_id   = 2'd2;
    w_emit_mask = 4'b0100;
  end
  else if (r_pending_mask[3]) begin
    w_emit_id   = 2'd3;
    w_emit_mask = 4'b1000;
  end
end

assign w_emit_value     = r_syntax_values[w_emit_id];
assign w_emit_fire      = (r_current_state == ST_EMIT) &&
                          !I_CLEAR && I_RESETN && I_OUTPUT_READY;
assign w_node_done_fire = (r_current_state == ST_NODE_DONE) &&
                          !I_CLEAR && I_RESETN && I_OUTPUT_READY;

// Process 1: Current-state register.
always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_IDLE;
  else if (I_CLEAR)
    r_current_state <= ST_IDLE;
  else
    r_current_state <= w_next_state;
end

// Process 2: State transition logic.
always_comb begin
  w_next_state = r_current_state;

  unique casez (r_current_state)
    ST_IDLE: begin
      if (I_EVENT_VALID)
        w_next_state = ST_PREPARE;
    end

    ST_PREPARE: begin
      if (w_decode_error != PARA_ERROR_NONE)
        w_next_state = ST_ERROR;
      else if (w_syntax_present != 4'b0000)
        w_next_state = ST_EMIT;
      else
        w_next_state = ST_NODE_DONE;
    end

    ST_EMIT: begin
      if (w_emit_fire && ((r_pending_mask & ~w_emit_mask) == 4'b0000))
        w_next_state = ST_NODE_DONE;
    end

    ST_NODE_DONE: begin
      if (w_node_done_fire)
        w_next_state = ST_IDLE;
    end

    ST_ERROR: begin
      if (I_CLEAR_ERROR)
        w_next_state = ST_IDLE;
    end

    default: begin
      w_next_state = ST_ERROR;
    end
  endcase
end

// Process 3: Combinational output token decode.
always_comb begin
  O_EVENT_READY  = 1'b0;
  O_OUTPUT_VALID = 1'b0;
  O_TOKEN_TYPE   = PARA_TOKEN_SYNTAX;
  O_SYNTAX_ID    = 2'd0;
  O_SYNTAX_VALUE = 1'b0;
  O_BUSY         = 1'b1;
  O_ERROR        = 1'b0;
  O_ERROR_CODE   = r_error_code;

  unique casez (r_current_state)
    ST_IDLE: begin
      O_EVENT_READY = !I_CLEAR && I_RESETN;
      O_BUSY        = 1'b0;
    end

    ST_PREPARE: begin
    end

    ST_EMIT: begin
      O_OUTPUT_VALID = !I_CLEAR && I_RESETN;
      O_TOKEN_TYPE   = PARA_TOKEN_SYNTAX;
      O_SYNTAX_ID    = w_emit_id;
      O_SYNTAX_VALUE = w_emit_value;
    end

    ST_NODE_DONE: begin
      O_OUTPUT_VALID = !I_CLEAR && I_RESETN;
      O_TOKEN_TYPE   = PARA_TOKEN_NODE_DONE;
    end

    ST_ERROR: begin
      O_ERROR = 1'b1;
    end

    default: begin
      O_ERROR = 1'b1;
    end
  endcase
end

// Capture one upstream descriptor per ready/valid handshake.
// No new descriptor is accepted before node completion is consumed.
always_ff @ (posedge I_CLK) begin
  if (O_EVENT_READY && I_EVENT_VALID) begin
    r_ctu_id             <= I_CTU_ID;
    r_cu_id              <= I_CU_ID;
    r_x_unit             <= I_X_UNIT;
    r_y_unit             <= I_Y_UNIT;
    r_width_code         <= I_WIDTH_CODE;
    r_height_code        <= I_HEIGHT_CODE;
    r_node_valid_width   <= I_NODE_VALID_WIDTH;
    r_node_valid_height  <= I_NODE_VALID_HEIGHT;
    r_qt_depth           <= I_QT_DEPTH;
    r_mtt_depth          <= I_MTT_DEPTH;
    r_part_idx           <= I_PART_IDX;
    r_encoder_legal_mask <= I_ENCODER_LEGAL_MASK;
    r_normative_mask     <= I_NORMATIVE_MASK;
    r_split_type         <= I_SPLIT_TYPE;
    r_is_leaf            <= I_IS_LEAF;
  end
end

// Hold pending bits and values stable until the corresponding token
// is accepted. An inferred syntax has no pending bit.
always_ff @ (posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_pending_mask  <= '0;
    r_syntax_values <= '0;
    r_error_code    <= PARA_ERROR_NONE;
  end
  else if (I_CLEAR) begin
    r_pending_mask  <= '0;
    r_syntax_values <= '0;
    r_error_code    <= PARA_ERROR_NONE;
  end
  else if (r_current_state == ST_PREPARE) begin
    if (w_decode_error == PARA_ERROR_NONE) begin
      r_pending_mask  <= w_syntax_present;
      r_syntax_values <= w_syntax_values;
    end
    else
      r_error_code <= w_decode_error;
  end
  else if (w_emit_fire)
    r_pending_mask <= r_pending_mask & ~w_emit_mask;
  else if ((r_current_state == ST_ERROR) && I_CLEAR_ERROR) begin
    r_pending_mask <= '0;
    r_error_code   <= PARA_ERROR_NONE;
  end
end

assign O_CTU_ID               = r_ctu_id;
assign O_CU_ID                = r_cu_id;
assign O_X_UNIT               = r_x_unit;
assign O_Y_UNIT               = r_y_unit;
assign O_WIDTH_CODE           = r_width_code;
assign O_HEIGHT_CODE          = r_height_code;
assign O_QT_DEPTH             = r_qt_depth;
assign O_MTT_DEPTH            = r_mtt_depth;
assign O_PART_IDX             = r_part_idx;
assign O_SPLIT_TYPE           = r_split_type;
assign O_NODE_IS_LEAF         = r_is_leaf;
assign O_TOKEN_NORMATIVE_MASK = r_normative_mask;

endmodule: PARTITION_SYNTAX_INTERPRETER
