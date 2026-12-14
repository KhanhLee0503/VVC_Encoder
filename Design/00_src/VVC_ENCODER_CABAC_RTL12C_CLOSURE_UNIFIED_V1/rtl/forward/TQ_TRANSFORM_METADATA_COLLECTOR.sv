//-----------------------------------------------------------
// Description: Collect selected transform metadata for the active coding unit.
//-----------------------------------------------------------
//-----------------------------------------------------------
// TQ_TRANSFORM_METADATA_COLLECTOR
// One CU in flight, at most one selected TU per component.
// Single-tree Y/Cb/Cr component indices: Y=0, Cb=1, Cr=2.
// Decouples T/Q completion order from VVC syntax order.
//
// IMPORTANT: this module collects selected T/Q decisions;
// it does NOT determine normative syntax presence.
// A CU tag is supplied by the upstream Scheduler since the
// original TQ_DUAL_TRANSFORM_TOP does not output CU_ID/CTU_ID.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_TRANSFORM_METADATA_COLLECTOR #(
  parameter integer PARA_CTU_ID_WD = 9,
  parameter integer PARA_CU_ID_WD  = 8,
  parameter integer PARA_TU_ID_WD  = 16
)(
  input  I_CLK,
  input  I_RESETN,
  input  I_ABORT,

  input  I_CU_OPEN_VALID,
  output logic                             O_CU_OPEN_READY,
  input  [PARA_CTU_ID_WD-1:0]        I_CTU_ID,
  input  [PARA_CU_ID_WD-1:0]         I_CU_ID,
  input  [15:0]                      I_CU_X,
  input  [15:0]                      I_CU_Y,
  input  [2:0]                       I_QT_DEPTH,
  input  [2:0]                       I_MTT_DEPTH,
  input  [2:0]                       I_EXPECTED_COMPONENT_MASK, // bit0 Y, bit1 Cb, bit2 Cr

  input  I_TU_META_VALID,
  output logic                             O_TU_META_READY,
  input  [PARA_TU_ID_WD-1:0]         I_TU_ID,
  input  [1:0]                       I_COMPONENT,
  input  [1:0]                       I_TU_WIDTH_SIZE,
  input  [1:0]                       I_TU_HEIGHT_SIZE,
  input  [6:0]                       I_QP_PRIME,
  input  I_ANY_NONZERO,
  input  [2:0]                       I_SELECTED_MTS_IDX,
  input  I_SELECTED_DC_ONLY,
  input  I_SELECTED_ZERO_OUT_OK,

  output logic                             O_CU_META_VALID,
  input  I_CU_META_READY,
  output logic [PARA_CTU_ID_WD-1:0]        O_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]         O_CU_ID,
  output logic [15:0]                      O_CU_X,
  output logic [15:0]                      O_CU_Y,
  output logic [2:0]                       O_QT_DEPTH,
  output logic [2:0]                       O_MTT_DEPTH,
  output logic [2:0]                       O_COMPONENT_MASK,
  output logic [2:0]                       O_CBF_MASK,       // bit0 Y, bit1 Cb, bit2 Cr
  output logic [PARA_TU_ID_WD-1:0]         O_TU_ID_Y,
  output logic [PARA_TU_ID_WD-1:0]         O_TU_ID_CB,
  output logic [PARA_TU_ID_WD-1:0]         O_TU_ID_CR,
  output logic [1:0]                       O_Y_WIDTH_SIZE,
  output logic [1:0]                       O_Y_HEIGHT_SIZE,
  output logic [6:0]                       O_Y_QP_PRIME,
  output logic [2:0]                       O_Y_MTS_IDX,
  output logic                             O_Y_DC_ONLY,
  output logic                             O_Y_ZERO_OUT_OK,
  output logic                             O_BUSY,
  output logic                             O_ERROR
);
  typedef enum logic [1:0] {
    ST_IDLE,
    ST_COLLECT,
    ST_HOLD,
    ST_ERROR
  } state_t;

  state_t r_current_state, w_next_state;
  logic [PARA_CTU_ID_WD-1:0] r_ctu_id;
  logic [PARA_CU_ID_WD-1:0]  r_cu_id;
  logic [15:0]               r_cu_x, r_cu_y;
  logic [2:0]                r_qt_depth, r_mtt_depth;
  logic [2:0]                r_expected_mask, r_received_mask, r_cbf_mask;
  logic [PARA_TU_ID_WD-1:0]  r_tu_id_y, r_tu_id_cb, r_tu_id_cr;
  logic [1:0]                r_y_width_size, r_y_height_size;
  logic [6:0]                r_y_qp_prime;
  logic [2:0]                r_y_mts_idx;
  logic                      r_y_dc_only, r_y_zero_out_ok;
  logic [2:0]                w_component_onehot;
  logic                      w_open_fire, w_meta_fire, w_meta_invalid;

  always_comb begin
    w_component_onehot = 3'b000;
    unique casez (I_COMPONENT)
      2'd0: w_component_onehot = 3'b001;
      2'd1: w_component_onehot = 3'b010;
      2'd2: w_component_onehot = 3'b100;
      default: w_component_onehot = 3'b000;
    endcase
  end

  assign O_CU_OPEN_READY = (r_current_state == ST_IDLE) && !I_ABORT;
  assign O_TU_META_READY = (r_current_state == ST_COLLECT) && !I_ABORT;
  assign O_CU_META_VALID = (r_current_state == ST_HOLD) && !I_ABORT;
  assign O_BUSY          = (r_current_state != ST_IDLE);
  assign O_ERROR         = (r_current_state == ST_ERROR);
  assign w_open_fire     = I_CU_OPEN_VALID && O_CU_OPEN_READY;
  assign w_meta_fire     = I_TU_META_VALID && O_TU_META_READY;

  // Invalid metadata is consumed and enters sticky error state.
  assign w_meta_invalid = (w_component_onehot == 3'b000) ||
    ((w_component_onehot & r_expected_mask) == 3'b000) ||
    ((w_component_onehot & r_received_mask) != 3'b000) ||
    (I_SELECTED_MTS_IDX > 3'd4) ||
    ((I_COMPONENT != 2'd0) && (I_SELECTED_MTS_IDX != 3'd0));

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_open_fire) begin
          if (I_EXPECTED_COMPONENT_MASK == 3'b000)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_COLLECT;
        end
      end
      ST_COLLECT: begin
        if (w_meta_fire) begin
          if (w_meta_invalid)
            w_next_state = ST_ERROR;
          else if ((r_received_mask | w_component_onehot) == r_expected_mask)
            w_next_state = ST_HOLD;
        end
      end
      ST_HOLD: begin
        if (O_CU_META_VALID && I_CU_META_READY)
          w_next_state = ST_IDLE;
      end
      ST_ERROR: w_next_state = ST_ERROR;
      default:  w_next_state = ST_ERROR;
    endcase
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else if (I_ABORT)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_ctu_id <= '0;
      r_cu_id <= '0;
      r_cu_x <= '0;
      r_cu_y <= '0;
      r_qt_depth <= '0;
      r_mtt_depth <= '0;
      r_expected_mask <= '0;
      r_received_mask <= '0;
      r_cbf_mask <= '0;
      r_tu_id_y <= '0;
      r_tu_id_cb <= '0;
      r_tu_id_cr <= '0;
      r_y_width_size <= '0;
      r_y_height_size <= '0;
      r_y_qp_prime <= '0;
      r_y_mts_idx <= '0;
      r_y_dc_only <= 1'b1;
      r_y_zero_out_ok <= 1'b1;
    end else if (I_ABORT) begin
      r_expected_mask <= '0;
      r_received_mask <= '0;
      r_cbf_mask <= '0;
    end else if (w_open_fire && (I_EXPECTED_COMPONENT_MASK != 3'b000)) begin
      r_ctu_id <= I_CTU_ID;
      r_cu_id <= I_CU_ID;
      r_cu_x <= I_CU_X;
      r_cu_y <= I_CU_Y;
      r_qt_depth <= I_QT_DEPTH;
      r_mtt_depth <= I_MTT_DEPTH;
      r_expected_mask <= I_EXPECTED_COMPONENT_MASK;
      r_received_mask <= 3'b000;
      r_cbf_mask <= 3'b000;
      r_tu_id_y <= '0;
      r_tu_id_cb <= '0;
      r_tu_id_cr <= '0;
      r_y_width_size <= '0;
      r_y_height_size <= '0;
      r_y_qp_prime <= '0;
      r_y_mts_idx <= '0;
      r_y_dc_only <= 1'b1;
      r_y_zero_out_ok <= 1'b1;
    end else if (w_meta_fire && !w_meta_invalid) begin
      r_received_mask <= r_received_mask | w_component_onehot;
      if (I_ANY_NONZERO)
        r_cbf_mask <= r_cbf_mask | w_component_onehot;
      unique casez (I_COMPONENT)
        2'd0: begin
          r_tu_id_y <= I_TU_ID;
          r_y_width_size <= I_TU_WIDTH_SIZE;
          r_y_height_size <= I_TU_HEIGHT_SIZE;
          r_y_qp_prime <= I_QP_PRIME;
          r_y_mts_idx <= I_SELECTED_MTS_IDX;
          r_y_dc_only <= I_SELECTED_DC_ONLY;
          r_y_zero_out_ok <= I_SELECTED_ZERO_OUT_OK;
        end
        2'd1: r_tu_id_cb <= I_TU_ID;
        2'd2: r_tu_id_cr <= I_TU_ID;
        default: begin end
      endcase
    end
  end

  assign O_CTU_ID = r_ctu_id;
  assign O_CU_ID  = r_cu_id;
  assign O_CU_X  = r_cu_x;
  assign O_CU_Y  = r_cu_y;
  assign O_QT_DEPTH = r_qt_depth;
  assign O_MTT_DEPTH = r_mtt_depth;
  assign O_COMPONENT_MASK = r_expected_mask;
  assign O_CBF_MASK = r_cbf_mask;
  assign O_TU_ID_Y = r_tu_id_y;
  assign O_TU_ID_CB = r_tu_id_cb;
  assign O_TU_ID_CR = r_tu_id_cr;
  assign O_Y_WIDTH_SIZE = r_y_width_size;
  assign O_Y_HEIGHT_SIZE = r_y_height_size;
  assign O_Y_QP_PRIME = r_y_qp_prime;
  assign O_Y_MTS_IDX = r_y_mts_idx;
  assign O_Y_DC_ONLY = r_y_dc_only;
  assign O_Y_ZERO_OUT_OK = r_y_zero_out_ok;
endmodule: TQ_TRANSFORM_METADATA_COLLECTOR
