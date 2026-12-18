// Description: CBF prefix, residual ownership barrier, and post-residual MTS.
`timescale 1ns/1ps

module CABAC_TRANSFORM_SYNTAX_SCHEDULER
  import CABAC_SYNTAX_CONTRACT_PKG::*;
  import CABAC_CONTEXT_DATA_PKG::*;
(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_CU_VALID,
  output logic         O_CU_READY,
  input                I_PROFILE_VALID,
  input                I_SLICE_IS_I,
  input                I_IS_INTRA,
  input                I_SKIP_SELECTED,
  input                I_MERGE_SELECTED,
  input                I_TU_EQ_CU,
  input                I_CBF_VALID,
  input                I_ROOT_CBF,
  input                I_CBF_Y,
  input                I_CBF_CB,
  input                I_CBF_CR,
  input                I_JOINT_ENABLED,
  input                I_JOINT_SELECTED,
  input                I_MTS_ALLOWED,
  input        [2:0]   I_MTS_IDX,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [7:0]   I_CU_ID,
  input        [31:0]  I_ORDINAL_BASE,
  output logic         O_DESC_VALID,
  input                I_DESC_READY,
  output logic [223:0] O_DESC,
  input                I_DESC_DONE,
  input                I_DOWNSTREAM_ERROR,
  output logic         O_RESIDUAL_VALID,
  input                I_RESIDUAL_READY,
  output logic [2:0]   O_RESIDUAL_MASK,
  output logic [31:0]  O_RESIDUAL_ORDINAL,
  input                I_RESIDUAL_DONE,
  input        [2:0]   I_RESIDUAL_DONE_MASK,
  input        [31:0]  I_RESIDUAL_DESC_COUNT,
  input                I_RESIDUAL_FLAGS_VALID,
  input                I_MTS_LAST_SCAN,
  input                I_MTS_COEFF_VIOLATION,
  output logic         O_CU_DONE,
  output logic [3:0]   O_DESC_COUNT,
  output logic [31:0]  O_NEXT_ORDINAL,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [3:0]   O_ERROR_CODE
);

  typedef enum logic [3:0] {
    ST_IDLE, ST_PRE_ISSUE, ST_PRE_WAIT, ST_RES_REQ, ST_RES_WAIT,
    ST_MTS_ISSUE, ST_MTS_WAIT, ST_DONE, ST_ERROR
  } state_t;
  state_t r_current_state, w_next_state;
  logic [4:0]   w_present, w_values, r_pending, r_values, w_after_retire;
  logic [2:0]   w_mask, r_mask, w_count, w_slot;
  logic [223:0] w_template, r_template;
  logic [3:0]   w_error_code, r_error_code, r_count, w_fault;
  logic [31:0]  r_ordinal;
  logic [32:0]  w_res_end;
  logic [2:0]   r_mts_idx;
  logic         r_mts_allowed, w_mts_present, w_accept, w_pre_retire, w_mts_retire;
  logic [6:0]   w_family;
  logic [7:0]   w_syntax;
  logic [1:0]   w_component;

  CABAC_TRANSFORM_SYNTAX_DATAPATH u_datapath (
    .I_PROFILE_VALID  (I_PROFILE_VALID),
    .I_SLICE_IS_I     (I_SLICE_IS_I),
    .I_IS_INTRA       (I_IS_INTRA),
    .I_SKIP_SELECTED  (I_SKIP_SELECTED),
    .I_MERGE_SELECTED (I_MERGE_SELECTED),
    .I_TU_EQ_CU       (I_TU_EQ_CU),
    .I_CBF_VALID      (I_CBF_VALID),
    .I_ROOT_CBF       (I_ROOT_CBF),
    .I_CBF_Y          (I_CBF_Y),
    .I_CBF_CB         (I_CBF_CB),
    .I_CBF_CR         (I_CBF_CR),
    .I_JOINT_ENABLED  (I_JOINT_ENABLED),
    .I_JOINT_SELECTED (I_JOINT_SELECTED),
    .I_MTS_ALLOWED    (I_MTS_ALLOWED),
    .I_MTS_IDX        (I_MTS_IDX),
    .I_NODE_X         (I_NODE_X),
    .I_NODE_Y         (I_NODE_Y),
    .I_LOG2_W         (I_LOG2_W),
    .I_LOG2_H         (I_LOG2_H),
    .I_QT_DEPTH       (I_QT_DEPTH),
    .I_MT_DEPTH       (I_MT_DEPTH),
    .I_CTU_ID         (I_CTU_ID),
    .I_CU_ID          (I_CU_ID),
    .I_ORDINAL_BASE   (I_ORDINAL_BASE),
    .O_PRESENT        (w_present),
    .O_VALUES         (w_values),
    .O_CBF_MASK       (w_mask),
    .O_COUNT          (w_count),
    .O_TEMPLATE       (w_template),
    .O_ERROR_CODE     (w_error_code)
  );

  assign w_accept       = I_CU_VALID && O_CU_READY;
  assign w_pre_retire   = (r_current_state == ST_PRE_WAIT) && I_DESC_DONE && (w_fault == 0) && !I_ABORT;
  assign w_mts_retire   = (r_current_state == ST_MTS_WAIT) && I_DESC_DONE && (w_fault == 0) && !I_ABORT;
  assign w_after_retire = r_pending & ~(5'd1 << w_slot);
  assign w_res_end      = {1'b0,r_ordinal} + {1'b0,I_RESIDUAL_DESC_COUNT};
  assign w_mts_present  = r_mts_allowed && r_mask[0] && I_MTS_LAST_SCAN && !I_MTS_COEFF_VIOLATION;

  always_comb begin
    w_slot = 3'd0;
    unique casez (r_pending)
      5'b????1: w_slot = 3'd0;
      5'b???10: w_slot = 3'd1;
      5'b??100: w_slot = 3'd2;
      5'b?1000: w_slot = 3'd3;
      5'b10000: w_slot = 3'd4;
      default: w_slot = 3'd0;
    endcase
  end
  always_comb begin
    w_family    = PARA_FAMILY_QTROOTCBF;
    w_syntax    = PARA_SYNTAX_CU_CBF_ROOT;
    w_component = 2'd3;
    unique casez (w_slot)
      3'd1: begin
        w_family    = PARA_FAMILY_QTCBF_1;
        w_syntax    = PARA_SYNTAX_TU_CBF_CB;
        w_component = 2'd1;
      end
      3'd2: begin
        w_family    = PARA_FAMILY_QTCBF_2;
        w_syntax    = PARA_SYNTAX_TU_CBF_CR;
        w_component = 2'd2;
      end
      3'd3: begin
        w_family    = PARA_FAMILY_QTCBF_0;
        w_syntax    = PARA_SYNTAX_TU_CBF_LUMA;
        w_component = 2'd0;
      end
      3'd4: begin
        w_family = PARA_FAMILY_JOINTCBCRFLAG;
        w_syntax = PARA_SYNTAX_JOINT_CBCR_FLAG;
      end
      default: begin end
    endcase
  end
  always_comb begin
    O_DESC = '0;
    if ((r_current_state == ST_PRE_ISSUE) || (r_current_state == ST_PRE_WAIT)) begin
      O_DESC                                                              = r_template;
      O_DESC[PARA_DESC_VALUE_LSB +: PARA_DESC_VALUE_WD]                   = 32'(r_values[w_slot]);
      O_DESC[PARA_DESC_FAMILY_LSB +: PARA_DESC_FAMILY_WD]                 = w_family;
      O_DESC[PARA_DESC_SYNTAX_ID_LSB +: PARA_DESC_SYNTAX_ID_WD]           = w_syntax;
      O_DESC[PARA_DESC_COMPONENT_LSB +: PARA_DESC_COMPONENT_WD]           = w_component;
      O_DESC[PARA_DESC_PREV_CBF_LSB]                                      = (w_slot == 3'd2) && r_mask[1];
      O_DESC[PARA_DESC_CBF_MASK_LSB +: PARA_DESC_CBF_MASK_WD]             = (w_slot == 3'd4) ? {r_mask[1],r_mask[2]} : 2'd0;
      O_DESC[PARA_DESC_SYNTAX_ORDINAL_LSB +: PARA_DESC_SYNTAX_ORDINAL_WD] = r_ordinal;
    end
    else if ((r_current_state == ST_MTS_ISSUE) || (r_current_state == ST_MTS_WAIT)) begin
      O_DESC                                                              = r_template;
      O_DESC[PARA_DESC_OPCODE_LSB +: PARA_DESC_OPCODE_WD]                 = 3'd2;
      O_DESC[PARA_DESC_VALUE_LSB +: PARA_DESC_VALUE_WD]                   = 32'(r_mts_idx);
      O_DESC[PARA_DESC_LIMIT_LSB +: PARA_DESC_LIMIT_WD]                   = 32'd4;
      O_DESC[PARA_DESC_FAMILY_LSB +: PARA_DESC_FAMILY_WD]                 = PARA_FAMILY_MTSIDX;
      O_DESC[PARA_DESC_SYNTAX_ID_LSB +: PARA_DESC_SYNTAX_ID_WD]           = PARA_SYNTAX_MTS_IDX;
      O_DESC[PARA_DESC_COMPONENT_LSB +: PARA_DESC_COMPONENT_WD]           = 2'd0;
      O_DESC[PARA_DESC_SYNTAX_ORDINAL_LSB +: PARA_DESC_SYNTAX_ORDINAL_WD] = r_ordinal;
    end
  end

  // Descriptor retirement is owned by this scheduler only in its WAIT states.
  // Residual descriptors must be routed separately by the parent arbiter.
  always_comb begin
    w_fault = 4'd0;
    if (I_DOWNSTREAM_ERROR)
      w_fault = 4'd5;
    else if ((I_DESC_DONE && (r_current_state != ST_PRE_WAIT) && (r_current_state != ST_MTS_WAIT)) ||
              (I_RESIDUAL_DONE && (r_current_state != ST_RES_WAIT)))
      w_fault = 4'd6;
    else if ((r_current_state == ST_RES_WAIT) && I_RESIDUAL_DONE) begin
      if ((I_RESIDUAL_DONE_MASK != r_mask) || !I_RESIDUAL_FLAGS_VALID ||
          (I_RESIDUAL_DESC_COUNT < (32'(r_mask[0])+32'(r_mask[1])+32'(r_mask[2]))) ||
          (!r_mask[0] && (I_MTS_LAST_SCAN || I_MTS_COEFF_VIOLATION)))
        w_fault = 4'd7;
      else if ((r_mts_idx != 0) && !w_mts_present)
        w_fault = 4'd8;
      else if (w_res_end[32] || (w_mts_present && (w_res_end[31:0] == 32'hFFFFFFFF)))
        w_fault = 4'd4;
    end
  end

  // Process 1: state register.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end
  // Process 2: transitions.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else if (w_fault != 0)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_accept) begin
          if (w_error_code != 0)
            w_next_state = ST_ERROR;
          else if (w_count != 0)
            w_next_state = ST_PRE_ISSUE;
          else
            w_next_state = (w_mask != 0) ? ST_RES_REQ : ST_DONE;
        end
        ST_PRE_ISSUE: if (I_DESC_READY) w_next_state = ST_PRE_WAIT;
        ST_PRE_WAIT: if (I_DESC_DONE) begin
          if (w_after_retire != 0)
            w_next_state = ST_PRE_ISSUE;
          else
            w_next_state = (r_mask != 0) ? ST_RES_REQ : ST_DONE;
        end
        ST_RES_REQ: if (I_RESIDUAL_READY) w_next_state = ST_RES_WAIT;
        ST_RES_WAIT: if (I_RESIDUAL_DONE) w_next_state = w_mts_present ? ST_MTS_ISSUE : ST_DONE;
        ST_MTS_ISSUE: if (I_DESC_READY) w_next_state = ST_MTS_WAIT;
        ST_MTS_WAIT: if (I_DESC_DONE) w_next_state = ST_DONE;
        ST_DONE: w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  // Process 3: output decoding. A legal completion must not mask errors.
  always_comb begin
    O_CU_READY       = 1'b0;
    O_DESC_VALID     = 1'b0;
    O_RESIDUAL_VALID = 1'b0;
    O_CU_DONE        = 1'b0;
    O_BUSY           = 1'b0;
    O_ERROR          = 1'b0;
    if (I_RESETN && !I_ABORT) begin
      O_ERROR = (r_current_state == ST_ERROR) || I_DOWNSTREAM_ERROR;
      if (!O_ERROR) begin
        O_CU_READY       = (r_current_state == ST_IDLE) && (w_fault == 0);
        O_DESC_VALID     = ((r_current_state == ST_PRE_ISSUE) || (r_current_state == ST_MTS_ISSUE)) && (w_fault == 0);
        O_RESIDUAL_VALID = (r_current_state == ST_RES_REQ) && (w_fault == 0);
        O_CU_DONE        = (r_current_state == ST_DONE) && (w_fault == 0);
        O_BUSY           = (r_current_state != ST_IDLE);
      end
    end
  end
  assign O_ERROR_CODE       = (I_DOWNSTREAM_ERROR && I_RESETN && !I_ABORT) ? 4'd5 : (O_ERROR ? r_error_code : 4'd0);
  assign O_DESC_COUNT       = O_CU_DONE ? r_count : 4'd0;
  assign O_NEXT_ORDINAL     = O_CU_DONE ? r_ordinal : 32'd0;
  assign O_RESIDUAL_MASK    = ((r_current_state == ST_RES_REQ) || (r_current_state == ST_RES_WAIT)) ? r_mask : 3'd0;
  assign O_RESIDUAL_ORDINAL = ((r_current_state == ST_RES_REQ) || (r_current_state == ST_RES_WAIT)) ? r_ordinal : 32'd0;

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_pending     <= '0;
      r_values      <= '0;
      r_mask        <= '0;
      r_template    <= '0;
      r_ordinal     <= '0;
      r_count       <= '0;
      r_mts_idx     <= '0;
      r_mts_allowed <= 1'b0;
      r_error_code  <= '0;
    end
    else if (I_ABORT) begin
      r_pending    <= '0;
      r_count      <= '0;
      r_error_code <= '0;
    end
    else if (w_fault != 0) begin
      if (r_current_state != ST_ERROR)
        r_error_code <= w_fault;
    end
    else if (w_accept) begin
      r_error_code <= w_error_code;
      if (w_error_code == 0) begin
        r_pending     <= w_present;
        r_values      <= w_values;
        r_mask        <= w_mask;
        r_template    <= w_template;
        r_ordinal     <= I_ORDINAL_BASE;
        r_count       <= '0;
        r_mts_idx     <= I_MTS_IDX;
        r_mts_allowed <= I_MTS_ALLOWED;
      end
    end
    else if (w_pre_retire || w_mts_retire) begin
      r_pending <= w_after_retire;
      r_ordinal <= r_ordinal + 32'd1;
      r_count   <= r_count + 4'd1;
    end
    else if ((r_current_state == ST_RES_WAIT) && I_RESIDUAL_DONE)
      r_ordinal <= w_res_end[31:0];
  end
endmodule: CABAC_TRANSFORM_SYNTAX_SCHEDULER
