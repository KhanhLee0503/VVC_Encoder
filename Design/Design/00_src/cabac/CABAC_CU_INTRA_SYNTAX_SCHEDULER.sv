//-----------------------------------------------------------
// Description: This module serializes CU and intra descriptors through actual retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CU_INTRA_SYNTAX_SCHEDULER
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_CU_VALID,
  output logic         O_CU_READY,
  input                I_PROFILE_VALID,
  input                I_SLICE_IS_I,
  input        [1:0]   I_MODE_TYPE,
  input                I_IS_INTRA,
  input                I_SKIP_SELECTED,
  input                I_MIP_PRESENT,
  input                I_MIP_SELECTED,
  input                I_CCLM_PRESENT,
  input                I_CCLM_SELECTED,
  input                I_MPM_VALID,
  input        [6:0]   I_LUMA_MODE,
  input        [41:0]  I_MPM_LIST,
  input                I_CHROMA_VALID,
  input        [2:0]   I_CHROMA_IDX,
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
  output logic         O_CU_DONE,
  output logic [3:0]   O_DESC_COUNT,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [3:0]   O_ERROR_CODE
);

  typedef enum logic [2:0] {
    ST_IDLE, ST_ISSUE, ST_WAIT, ST_DONE, ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [9:0]   w_present, r_pending, w_after_retire;
  logic [223:0] w_template, r_template;
  logic [3:0]   w_count, r_count, w_slot;
  logic [3:0]   w_error_code, r_error_code;
  logic [31:0]  r_ordinal;
  logic         w_accept, w_retire;
  logic         w_mpm_hit, r_mpm_hit, r_intra;
  logic [2:0]   w_mpm_index, r_mpm_index, r_chroma;
  logic [6:0]   w_rank, r_rank;
  logic [2:0]   w_opcode;
  logic [31:0]  w_value, w_limit;
  logic [5:0]   w_param;
  logic [1:0]   w_mode, w_component;
  logic [6:0]   w_family;
  logic [7:0]   w_syntax;

  CABAC_CU_INTRA_SYNTAX_DATAPATH u_datapath (
    .I_PROFILE_VALID (I_PROFILE_VALID),
    .I_SLICE_IS_I    (I_SLICE_IS_I),
    .I_MODE_TYPE     (I_MODE_TYPE),
    .I_IS_INTRA      (I_IS_INTRA),
    .I_SKIP_SELECTED (I_SKIP_SELECTED),
    .I_MIP_PRESENT   (I_MIP_PRESENT),
    .I_MIP_SELECTED  (I_MIP_SELECTED),
    .I_CCLM_PRESENT  (I_CCLM_PRESENT),
    .I_CCLM_SELECTED (I_CCLM_SELECTED),
    .I_MPM_VALID     (I_MPM_VALID),
    .I_LUMA_MODE     (I_LUMA_MODE),
    .I_MPM_LIST      (I_MPM_LIST),
    .I_CHROMA_VALID  (I_CHROMA_VALID),
    .I_CHROMA_IDX    (I_CHROMA_IDX),
    .I_NODE_X        (I_NODE_X),
    .I_NODE_Y        (I_NODE_Y),
    .I_LOG2_W        (I_LOG2_W),
    .I_LOG2_H        (I_LOG2_H),
    .I_QT_DEPTH      (I_QT_DEPTH),
    .I_MT_DEPTH      (I_MT_DEPTH),
    .I_CTU_ID        (I_CTU_ID),
    .I_CU_ID         (I_CU_ID),
    .I_ORDINAL_BASE  (I_ORDINAL_BASE),
    .O_PRESENT       (w_present),
    .O_TEMPLATE      (w_template),
    .O_MPM_INDEX     (w_mpm_index),
    .O_NON_MPM_RANK  (w_rank),
    .O_MPM_HIT       (w_mpm_hit),
    .O_COUNT         (w_count),
    .O_ERROR_CODE    (w_error_code)
  );

  assign w_accept       = I_CU_VALID && O_CU_READY;
  assign w_retire       = (r_current_state == ST_WAIT) && I_DESC_DONE && !I_ABORT && !I_DOWNSTREAM_ERROR;
  assign w_after_retire = r_pending & ~(10'd1 << w_slot);

  always_comb begin
    w_slot = 4'd0;
    unique casez (r_pending)
      10'b?????????1: w_slot = 4'd0;
      10'b????????10: w_slot = 4'd1;
      10'b???????100: w_slot = 4'd2;
      10'b??????1000: w_slot = 4'd3;
      10'b?????10000: w_slot = 4'd4;
      10'b????100000: w_slot = 4'd5;
      10'b???1000000: w_slot = 4'd6;
      10'b??10000000: w_slot = 4'd7;
      10'b?100000000: w_slot = 4'd8;
      10'b1000000000: w_slot = 4'd9;
      default: w_slot = 4'd0;
    endcase
  end

  // Only one slot is assembled; no wide per-syntax descriptor array is stored.
  always_comb begin
    w_opcode    = 3'd0;
    w_value     = '0;
    w_limit     = '0;
    w_param     = '0;
    w_mode      = 2'd0;
    w_component = 2'd3;
    w_family    = 7'd0;
    w_syntax    = 8'd0;
    unique casez (w_slot)
      4'd0: begin
        w_syntax = PARA_SYNTAX_CU_SKIP_FLAG;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_SKIPFLAG;
      end
      4'd1: begin
        w_syntax = PARA_SYNTAX_PRED_MODE_FLAG;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_PREDMODE;
        w_value  = 32'(r_intra);
      end
      4'd2: begin
        w_syntax    = PARA_SYNTAX_INTRA_MIP_FLAG;
        w_family    = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_MIPFLAG;
        w_component = 2'd0;
      end
      4'd3: begin
        w_syntax    = PARA_SYNTAX_INTRA_LUMA_MPM_FLAG;
        w_family    = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_INTRALUMAMPMFLAG;
        w_value     = 32'(r_mpm_hit);
        w_component = 2'd0;
      end
      4'd4: begin
        w_syntax    = PARA_SYNTAX_INTRA_LUMA_NOT_PLANAR_FLAG;
        w_family    = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_INTRALUMAPLANARFLAG;
        w_value     = 32'(r_mpm_index != 3'd0);
        w_component = 2'd0;
      end
      4'd5: begin
        w_syntax    = PARA_SYNTAX_INTRA_LUMA_MPM_IDX_TAIL;
        w_value     = 32'(r_mpm_index) - 32'd1;
        w_component = 2'd0;
        w_mode      = 2'd1;
        w_opcode    = 3'd2;
        w_limit     = 32'd4;
      end
      4'd6: begin
        w_syntax    = PARA_SYNTAX_INTRA_LUMA_MPM_REMAINDER;
        w_value     = 32'(r_rank);
        w_component = 2'd0;
        w_mode      = 2'd1;
        w_opcode    = 3'd3;
        w_limit     = 32'd61;
      end
      4'd7: begin
        w_syntax = PARA_SYNTAX_CCLM_MODE_FLAG;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_CCLMMODEFLAG;
      end
      4'd8: begin
        w_syntax = PARA_SYNTAX_INTRA_CHROMA_PRED_MODE;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_INTRACHROMAPREDMODE;
        w_value  = 32'(r_chroma != 3'd4);
      end
      4'd9: begin
        w_syntax = PARA_SYNTAX_INTRA_CHROMA_IDX_TAIL;
        w_value  = 32'(r_chroma);
        w_mode   = 2'd1;
        w_opcode = 3'd1;
        w_param  = 6'd2;
      end
      default: begin
        w_opcode = 3'd7;
      end
    endcase
  end

  // Sideband remains stable even after descriptor acceptance, until retirement.
  always_comb begin
    O_DESC = '0;
    if ((r_current_state == ST_ISSUE) || (r_current_state == ST_WAIT)) begin
      O_DESC                                                              = r_template;
      O_DESC[PARA_DESC_OPCODE_LSB +: PARA_DESC_OPCODE_WD]                 = w_opcode;
      O_DESC[PARA_DESC_VALUE_LSB +: PARA_DESC_VALUE_WD]                   = w_value;
      O_DESC[PARA_DESC_LIMIT_LSB +: PARA_DESC_LIMIT_WD]                   = w_limit;
      O_DESC[PARA_DESC_PARAM_LSB +: PARA_DESC_PARAM_WD]                   = w_param;
      O_DESC[PARA_DESC_FIRST_MODE_LSB +: PARA_DESC_FIRST_MODE_WD]         = w_mode;
      O_DESC[PARA_DESC_REST_MODE_LSB +: PARA_DESC_REST_MODE_WD]           = w_mode;
      O_DESC[PARA_DESC_FAMILY_LSB +: PARA_DESC_FAMILY_WD]                 = w_family;
      O_DESC[PARA_DESC_SYNTAX_ID_LSB +: PARA_DESC_SYNTAX_ID_WD]           = w_syntax;
      O_DESC[PARA_DESC_COMPONENT_LSB +: PARA_DESC_COMPONENT_WD]           = w_component;
      O_DESC[PARA_DESC_SYNTAX_ORDINAL_LSB +: PARA_DESC_SYNTAX_ORDINAL_WD] = r_ordinal;
    end
  end

  // Process 1 stores only the current state.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 calculates state transitions and gives faults priority.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else if (I_DOWNSTREAM_ERROR)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_DESC_DONE)
            w_next_state = ST_ERROR;
          else if (w_accept) begin
            if (w_error_code != 0)
              w_next_state = ST_ERROR;
            else if (w_count == 0)
              w_next_state = ST_DONE;
            else
              w_next_state = ST_ISSUE;
          end
        end
        ST_ISSUE: begin
          if (I_DESC_DONE)
            w_next_state = ST_ERROR;
          else if (I_DESC_READY)
            w_next_state = ST_WAIT;
        end
        ST_WAIT: begin
          if (I_DESC_DONE)
            w_next_state = (w_after_retire == 0) ? ST_DONE : ST_ISSUE;
        end
        ST_DONE: w_next_state = I_DESC_DONE ? ST_ERROR : ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end

  // Process 3 decodes the transaction status independently of state storage.
  always_comb begin
    O_CU_READY   = 1'b0;
    O_DESC_VALID = 1'b0;
    O_CU_DONE    = 1'b0;
    O_BUSY       = 1'b0;
    O_ERROR      = 1'b0;
    if (I_RESETN && !I_ABORT) begin
      if (I_DOWNSTREAM_ERROR)
        O_ERROR = 1'b1;
      else begin
        unique casez (r_current_state)
          ST_IDLE: O_CU_READY = !I_DESC_DONE;
          ST_ISSUE: begin
            O_DESC_VALID = !I_DESC_DONE;
            O_BUSY       = 1'b1;
          end
          ST_WAIT: O_BUSY = 1'b1;
          ST_DONE: begin
            O_CU_DONE = !I_DESC_DONE;
            O_BUSY    = 1'b1;
          end
          ST_ERROR: O_ERROR = 1'b1;
          default: O_ERROR = 1'b1;
        endcase
      end
    end
  end

  assign O_DESC_COUNT = O_CU_DONE ? r_count : 4'd0;
  assign O_ERROR_CODE = I_DOWNSTREAM_ERROR && !I_ABORT && I_RESETN ? 4'd5 :
                        (O_ERROR ? r_error_code : 4'd0);

  // The ownership mask changes only on acceptance or actual retirement.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_pending <= '0;
      r_count   <= '0;
    end
    else if (I_ABORT) begin
      r_pending <= '0;
      r_count   <= '0;
    end
    else if (w_accept && (w_error_code == 0)) begin
      r_pending <= w_present;
      r_count   <= w_count;
    end
    else if (w_retire)
      r_pending <= w_after_retire;
  end

  always_ff @ (posedge I_CLK) begin
    if (w_accept && (w_error_code == 0)) begin
      r_template  <= w_template;
      r_intra     <= I_IS_INTRA;
      r_mpm_hit   <= w_mpm_hit;
      r_mpm_index <= w_mpm_index;
      r_rank      <= w_rank;
      r_chroma    <= I_CHROMA_IDX;
      r_ordinal   <= I_ORDINAL_BASE;
    end
    else if (w_retire)
      r_ordinal <= r_ordinal + 32'd1;
  end

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_error_code <= '0;
    else if (I_ABORT)
      r_error_code <= '0;
    else if (r_current_state != ST_ERROR && w_next_state == ST_ERROR) begin
      if (I_DOWNSTREAM_ERROR)
        r_error_code <= 4'd5;
      else if (I_DESC_DONE)
        r_error_code <= 4'd6;
      else if (w_accept)
        r_error_code <= w_error_code;
      else
        r_error_code <= 4'd6;
    end
  end
endmodule: CABAC_CU_INTRA_SYNTAX_SCHEDULER
