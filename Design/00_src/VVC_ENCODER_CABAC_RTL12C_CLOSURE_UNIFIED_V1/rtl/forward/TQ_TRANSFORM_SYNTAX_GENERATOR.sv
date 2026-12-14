//-----------------------------------------------------------
// Description: Generate conditional CBF and MTS syntax descriptors.
//-----------------------------------------------------------
//-----------------------------------------------------------
// TQ_TRANSFORM_SYNTAX_GENERATOR
// Input: one completed CU descriptor from the metadata collector.
// Output: conditional CBF and MTS syntax descriptors, separated
// into two scheduler-controlled phases so Residual Coding can
// occur BETWEEN CBF and MTS in the actual VVC syntax tree.
//
// CBF presence/inferred values and MTS presence are EXTERNAL
// normative decisions: this block does not guess these from
// encoder-only MTS search prechecks. No QP/LFNST/TS support.
//
// SE_ID: 0=tu_cb_coded_flag, 1=tu_cr_coded_flag,
//        2=tu_y_coded_flag, 3=mts_idx.
// SE_CTX_FAMILY: same encoding; actual ctxInc is not generated.
// CODING_CLASS: 0=single regular flag, 1=MTS structured syntax.
//-----------------------------------------------------------
`timescale 1ns/1ps
module TQ_TRANSFORM_SYNTAX_GENERATOR #(
  parameter integer PARA_CTU_ID_WD = 9,
  parameter integer PARA_CU_ID_WD  = 8,
  parameter integer PARA_TU_ID_WD  = 16
)(
  input  I_CLK,
  input  I_RESETN,
  input  I_ABORT,

  input  I_CU_META_VALID,
  output logic                             O_CU_META_READY,
  input  [PARA_CTU_ID_WD-1:0]        I_CTU_ID,
  input  [PARA_CU_ID_WD-1:0]         I_CU_ID,
  input  [15:0]                      I_CU_X,
  input  [15:0]                      I_CU_Y,
  input  [2:0]                       I_QT_DEPTH,
  input  [2:0]                       I_MTT_DEPTH,
  input  [2:0]                       I_COMPONENT_MASK, // bit0 Y, bit1 Cb, bit2 Cr
  input  [2:0]                       I_CBF_MASK,       // bit0 Y, bit1 Cb, bit2 Cr
  input  [PARA_TU_ID_WD-1:0]         I_TU_ID_Y,
  input  [PARA_TU_ID_WD-1:0]         I_TU_ID_CB,
  input  [PARA_TU_ID_WD-1:0]         I_TU_ID_CR,
  input  [1:0]                       I_Y_WIDTH_SIZE,
  input  [1:0]                       I_Y_HEIGHT_SIZE,
  input  [6:0]                       I_Y_QP_PRIME,
  input  [2:0]                       I_Y_MTS_IDX,
  input  I_Y_DC_ONLY,
  input  I_Y_ZERO_OUT_OK,

  // Trigger the CBF syntax phase. Masks are sampled on handshake.
  // Absence requires the caller to provide the DECODER-INFERRED value.
  input  I_CBF_PHASE_VALID,
  output logic                             O_CBF_PHASE_READY,
  input  [2:0]                       I_CBF_PRESENT_MASK,
  input  [2:0]                       I_CBF_INFERRED_VALUE,
  output logic                             O_CBF_PHASE_DONE_VALID,
  input  I_CBF_PHASE_DONE_READY,

  // The Scheduler must finish the applicable residual/other TU
  // syntax before asserting MTS_PHASE_VALID. The allowed flag
  // MUST be computed from decoder-visible VVC syntax conditions.
  // In this locked All-Intra single-tree profile: SPS explicit MTS
  // intra enable, CU geometry (NOT just TU geometry) <= 32x32,
  // LFNST=0, ISP/TS/SBT off, luma residual nonzero, MtsDcOnly=0
  // and MtsZeroOutSigCoeffFlag=1. The controller's search precheck
  // is NOT an independent substitute for this syntax decision.
  input  I_MTS_PHASE_VALID,
  output logic                             O_MTS_PHASE_READY,
  input  I_MTS_SYNTAX_ALLOWED,

  output logic                             O_SE_VALID,
  input  I_SE_READY,
  output logic [2:0]                       O_SE_ID,
  output logic [2:0]                       O_SE_VALUE,
  output logic [2:0]                       O_SE_CTX_FAMILY,
  output logic [1:0]                       O_SE_CODING_CLASS,
  output logic [PARA_CTU_ID_WD-1:0]        O_SE_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]         O_SE_CU_ID,
  output logic [PARA_TU_ID_WD-1:0]         O_SE_TU_ID,
  output logic [15:0]                      O_SE_CU_X,
  output logic [15:0]                      O_SE_CU_Y,
  output logic [2:0]                       O_SE_QT_DEPTH,
  output logic [2:0]                       O_SE_MTT_DEPTH,
  output logic [1:0]                       O_SE_Y_WIDTH_SIZE,
  output logic [1:0]                       O_SE_Y_HEIGHT_SIZE,
  output logic [2:0]                       O_SE_CBF_MASK,      // context derivation auxiliary metadata

  output logic                             O_CU_SYNTAX_DONE_VALID,
  input  I_CU_SYNTAX_DONE_READY,
  output logic [PARA_CTU_ID_WD-1:0]        O_DONE_CTU_ID,
  output logic [PARA_CU_ID_WD-1:0]         O_DONE_CU_ID,
  output logic                             O_BUSY,
  output logic                             O_ERROR
);
  typedef enum logic [3:0] {
    ST_IDLE,
    ST_CBF_WAIT,
    ST_CBF_CB,
    ST_CBF_CR,
    ST_CBF_Y,
    ST_CBF_DONE,
    ST_MTS_WAIT,
    ST_MTS_SE,
    ST_CU_DONE,
    ST_ERROR
  } state_t;

  state_t r_current_state, w_next_state;
  logic [PARA_CTU_ID_WD-1:0] r_ctu_id;
  logic [PARA_CU_ID_WD-1:0]  r_cu_id;
  logic [15:0]               r_cu_x, r_cu_y;
  logic [2:0]                r_qt_depth, r_mtt_depth;
  logic [2:0]                r_component_mask, r_cbf_mask, r_cbf_present_mask;
  logic [PARA_TU_ID_WD-1:0]  r_tu_id_y, r_tu_id_cb, r_tu_id_cr;
  logic [1:0]                r_y_width_size, r_y_height_size;
  logic [6:0]                r_y_qp_prime;
  logic [2:0]                r_y_mts_idx;
  logic                      r_y_dc_only, r_y_zero_out_ok;
  logic                      w_meta_fire, w_cbf_start_fire, w_mts_start_fire;
  logic                      w_cbf_contract_invalid, w_mts_contract_invalid;
  logic                      w_se_fire;

  assign O_CU_META_READY = (r_current_state == ST_IDLE) && !I_ABORT;
  assign O_CBF_PHASE_READY = (r_current_state == ST_CBF_WAIT) && !I_ABORT;
  assign O_MTS_PHASE_READY = (r_current_state == ST_MTS_WAIT) && !I_ABORT;
  assign O_CBF_PHASE_DONE_VALID = (r_current_state == ST_CBF_DONE) && !I_ABORT;
  assign O_CU_SYNTAX_DONE_VALID = (r_current_state == ST_CU_DONE) && !I_ABORT;
  assign O_BUSY = (r_current_state != ST_IDLE);
  assign O_ERROR = (r_current_state == ST_ERROR);
  assign w_meta_fire = I_CU_META_VALID && O_CU_META_READY;
  assign w_cbf_start_fire = I_CBF_PHASE_VALID && O_CBF_PHASE_READY;
  assign w_mts_start_fire = I_MTS_PHASE_VALID && O_MTS_PHASE_READY;
  assign w_se_fire = O_SE_VALID && I_SE_READY;

  // Presence is decided by the syntax scheduler / normative derivation,
  // NOT by the quantizer's search policy. Inferred values must agree.
  assign w_cbf_contract_invalid =
    ((I_CBF_PRESENT_MASK & ~r_component_mask) != 3'b000) ||
    (((r_cbf_mask ^ I_CBF_INFERRED_VALUE) &
      r_component_mask & ~I_CBF_PRESENT_MASK) != 3'b000);
  assign w_mts_contract_invalid =
    (r_y_mts_idx > 3'd4) ||
    // The scheduler may only request an MTS SE with a coded luma
    // block and decoder-visible coefficient conditions satisfied.
    (I_MTS_SYNTAX_ALLOWED &&
     (!r_component_mask[0] || !r_cbf_mask[0] ||
      r_y_dc_only || !r_y_zero_out_ok)) ||
    // A nonzero selected transform must NEVER be silently inferred
    // as DCT-II when the scheduler suppresses mts_idx.
    ((r_y_mts_idx != 3'd0) && !I_MTS_SYNTAX_ALLOWED) ||
    // Illegal coefficient metadata is never made legal by simply
    // disabling the syntax phase.
    ((r_y_mts_idx != 3'd0) &&
     (!r_component_mask[0] || !r_cbf_mask[0] ||
      r_y_dc_only || !r_y_zero_out_ok));

  always_comb begin
    O_SE_VALID        = 1'b0;
    O_SE_ID           = 3'd0;
    O_SE_VALUE        = 3'd0;
    O_SE_CTX_FAMILY   = 3'd0;
    O_SE_CODING_CLASS = 2'd0;
    O_SE_TU_ID        = '0;
    unique casez (r_current_state)
      ST_CBF_CB: if (r_cbf_present_mask[1]) begin
        O_SE_VALID = !I_ABORT;
        O_SE_ID = 3'd0;
        O_SE_VALUE = {2'b00, r_cbf_mask[1]};
        O_SE_CTX_FAMILY = 3'd0;
        O_SE_TU_ID = r_tu_id_cb;
      end
      ST_CBF_CR: if (r_cbf_present_mask[2]) begin
        O_SE_VALID = !I_ABORT;
        O_SE_ID = 3'd1;
        O_SE_VALUE = {2'b00, r_cbf_mask[2]};
        O_SE_CTX_FAMILY = 3'd1;
        O_SE_TU_ID = r_tu_id_cr;
      end
      ST_CBF_Y: if (r_cbf_present_mask[0]) begin
        O_SE_VALID = !I_ABORT;
        O_SE_ID = 3'd2;
        O_SE_VALUE = {2'b00, r_cbf_mask[0]};
        O_SE_CTX_FAMILY = 3'd2;
        O_SE_TU_ID = r_tu_id_y;
      end
      ST_MTS_SE: begin
        O_SE_VALID = !I_ABORT;
        O_SE_ID = 3'd3;
        O_SE_VALUE = r_y_mts_idx;
        O_SE_CTX_FAMILY = 3'd3;
        O_SE_CODING_CLASS = 2'd1;
        O_SE_TU_ID = r_tu_id_y;
      end
      default: begin end
    endcase
  end

  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: begin
        if (w_meta_fire) begin
          if ((I_COMPONENT_MASK == 3'b000) ||
              ((I_CBF_MASK & ~I_COMPONENT_MASK) != 3'b000) ||
              (I_Y_MTS_IDX > 3'd4) ||
              ((!I_COMPONENT_MASK[0]) && (I_Y_MTS_IDX != 3'd0)))
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_CBF_WAIT;
        end
      end
      ST_CBF_WAIT: begin
        if (w_cbf_start_fire) begin
          if (w_cbf_contract_invalid)
            w_next_state = ST_ERROR;
          else
            w_next_state = ST_CBF_CB;
        end
      end
      ST_CBF_CB: if (!r_cbf_present_mask[1] || w_se_fire)
        w_next_state = ST_CBF_CR;
      ST_CBF_CR: if (!r_cbf_present_mask[2] || w_se_fire)
        w_next_state = ST_CBF_Y;
      ST_CBF_Y: if (!r_cbf_present_mask[0] || w_se_fire)
        w_next_state = ST_CBF_DONE;
      ST_CBF_DONE: if (O_CBF_PHASE_DONE_VALID && I_CBF_PHASE_DONE_READY)
        w_next_state = ST_MTS_WAIT;
      ST_MTS_WAIT: begin
        if (w_mts_start_fire) begin
          if (w_mts_contract_invalid)
            w_next_state = ST_ERROR;
          else if (I_MTS_SYNTAX_ALLOWED)
            w_next_state = ST_MTS_SE;
          else
            w_next_state = ST_CU_DONE;
        end
      end
      ST_MTS_SE: if (w_se_fire)
        w_next_state = ST_CU_DONE;
      ST_CU_DONE: if (O_CU_SYNTAX_DONE_VALID && I_CU_SYNTAX_DONE_READY)
        w_next_state = ST_IDLE;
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
      r_component_mask <= '0;
      r_cbf_mask <= '0;
      r_cbf_present_mask <= '0;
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
      r_cbf_present_mask <= '0;
    end else begin
      if (w_meta_fire) begin
        r_ctu_id <= I_CTU_ID;
        r_cu_id <= I_CU_ID;
        r_cu_x <= I_CU_X;
        r_cu_y <= I_CU_Y;
        r_qt_depth <= I_QT_DEPTH;
        r_mtt_depth <= I_MTT_DEPTH;
        r_component_mask <= I_COMPONENT_MASK;
        r_cbf_mask <= I_CBF_MASK;
        r_tu_id_y <= I_TU_ID_Y;
        r_tu_id_cb <= I_TU_ID_CB;
        r_tu_id_cr <= I_TU_ID_CR;
        r_y_width_size <= I_Y_WIDTH_SIZE;
        r_y_height_size <= I_Y_HEIGHT_SIZE;
        r_y_qp_prime <= I_Y_QP_PRIME;
        r_y_mts_idx <= I_Y_MTS_IDX;
        r_y_dc_only <= I_Y_DC_ONLY;
        r_y_zero_out_ok <= I_Y_ZERO_OUT_OK;
      end
      if (w_cbf_start_fire && !w_cbf_contract_invalid)
        r_cbf_present_mask <= I_CBF_PRESENT_MASK;
    end
  end

  assign O_SE_CTU_ID = r_ctu_id;
  assign O_SE_CU_ID = r_cu_id;
  assign O_SE_CU_X = r_cu_x;
  assign O_SE_CU_Y = r_cu_y;
  assign O_SE_QT_DEPTH = r_qt_depth;
  assign O_SE_MTT_DEPTH = r_mtt_depth;
  assign O_SE_Y_WIDTH_SIZE = r_y_width_size;
  assign O_SE_Y_HEIGHT_SIZE = r_y_height_size;
  assign O_SE_CBF_MASK = r_cbf_mask;
  assign O_DONE_CTU_ID = r_ctu_id;
  assign O_DONE_CU_ID = r_cu_id;
endmodule: TQ_TRANSFORM_SYNTAX_GENERATOR
