//-----------------------------------------------------------
// Description: This module serializes Inter AMVP descriptors through actual retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_INTER_SYNTAX_SCHEDULER
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_ABORT,
  input                       I_CU_VALID,
  output logic                O_CU_READY,
  input                       I_PROFILE_VALID,
  input                       I_SLICE_IS_I,
  input                       I_IS_INTRA,
  input                       I_SKIP_SELECTED,
  input                       I_MERGE_SELECTED,
  input                       I_L0_ONLY,
  input                       I_SINGLE_L0,
  input               [3:0]   I_REF_IDX,
  input                       I_AMVR_ENABLED,
  input                       I_AFFINE_ENABLED,
  input                       I_MVD_VALID,
  input                       I_MVD_INTERNAL,
  input        signed [19:0]  I_MVD_X,
  input        signed [19:0]  I_MVD_Y,
  input               [1:0]   I_MVP_IDX,
  input               [3:0]   I_NODE_X,
  input               [3:0]   I_NODE_Y,
  input               [2:0]   I_LOG2_W,
  input               [2:0]   I_LOG2_H,
  input               [2:0]   I_QT_DEPTH,
  input               [1:0]   I_MT_DEPTH,
  input               [15:0]  I_CTU_ID,
  input               [7:0]   I_CU_ID,
  input               [31:0]  I_ORDINAL_BASE,
  output logic                O_DESC_VALID,
  input                       I_DESC_READY,
  output logic        [223:0] O_DESC,
  input                       I_DESC_DONE,
  input                       I_DOWNSTREAM_ERROR,
  output logic                O_CU_DONE,
  output logic        [3:0]   O_DESC_COUNT,
  output logic                O_BUSY,
  output logic                O_ERROR,
  output logic        [3:0]   O_ERROR_CODE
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
  logic [17:0]  w_abs_x, w_abs_y, r_abs_x, r_abs_y;
  logic         w_sign_x, w_sign_y, r_sign_x, r_sign_y, r_mvp;
  logic [2:0]   w_opcode;
  logic [31:0]  w_value, w_remainder;
  logic [5:0]   w_param;
  logic [1:0]   w_mode;
  logic [6:0]   w_family;
  logic [7:0]   w_syntax;
  logic         w_gt1, w_rem_slot;

  CABAC_INTER_SYNTAX_DATAPATH u_datapath (
    .I_PROFILE_VALID  (I_PROFILE_VALID),
    .I_SLICE_IS_I     (I_SLICE_IS_I),
    .I_IS_INTRA       (I_IS_INTRA),
    .I_SKIP_SELECTED  (I_SKIP_SELECTED),
    .I_MERGE_SELECTED (I_MERGE_SELECTED),
    .I_L0_ONLY        (I_L0_ONLY),
    .I_SINGLE_L0      (I_SINGLE_L0),
    .I_REF_IDX        (I_REF_IDX),
    .I_AMVR_ENABLED   (I_AMVR_ENABLED),
    .I_AFFINE_ENABLED (I_AFFINE_ENABLED),
    .I_MVD_VALID      (I_MVD_VALID),
    .I_MVD_INTERNAL   (I_MVD_INTERNAL),
    .I_MVD_X          (I_MVD_X),
    .I_MVD_Y          (I_MVD_Y),
    .I_MVP_IDX        (I_MVP_IDX),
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
    .O_TEMPLATE       (w_template),
    .O_ABS_X          (w_abs_x),
    .O_ABS_Y          (w_abs_y),
    .O_SIGN_X         (w_sign_x),
    .O_SIGN_Y         (w_sign_y),
    .O_COUNT          (w_count),
    .O_ERROR_CODE     (w_error_code)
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

  // Shared remainder mapper: cutoff-zero REM is equivalent to EG1
  // below the cap, otherwise a single 32-bit fixed-length escape.
  assign w_remainder = ((w_slot == 4'd5) ? {14'd0,r_abs_x} : {14'd0,r_abs_y}) - 32'd2;
  always_comb begin
    w_opcode   = 3'd0;
    w_value    = '0;
    w_param    = '0;
    w_mode     = 2'd0;
    w_family   = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_MVD;
    w_syntax   = '0;
    w_gt1      = 1'b0;
    w_rem_slot = 1'b0;
    unique casez (w_slot)
      4'd0: begin
        w_syntax = PARA_SYNTAX_MERGE_FLAG;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_MERGEFLAG;
      end
      4'd1: begin
        w_syntax = PARA_SYNTAX_ABS_MVD_GREATER0_X;
        w_value  = 32'(r_abs_x != 0);
      end
      4'd2: begin
        w_syntax = PARA_SYNTAX_ABS_MVD_GREATER0_Y;
        w_value  = 32'(r_abs_y != 0);
      end
      4'd3: begin
        w_syntax = PARA_SYNTAX_ABS_MVD_GREATER1_X;
        w_value  = 32'(r_abs_x > 18'd1);
        w_gt1    = 1'b1;
      end
      4'd4: begin
        w_syntax = PARA_SYNTAX_ABS_MVD_GREATER1_Y;
        w_value  = 32'(r_abs_y > 18'd1);
        w_gt1    = 1'b1;
      end
      4'd5: begin
        w_syntax   = PARA_SYNTAX_ABS_MVD_MINUS2_X;
        w_rem_slot = 1'b1;
      end
      4'd6: begin
        w_syntax = PARA_SYNTAX_MVD_SIGN_X;
        w_value  = 32'(r_sign_x);
        w_mode   = 2'd1;
      end
      4'd7: begin
        w_syntax   = PARA_SYNTAX_ABS_MVD_MINUS2_Y;
        w_rem_slot = 1'b1;
      end
      4'd8: begin
        w_syntax = PARA_SYNTAX_MVD_SIGN_Y;
        w_value  = 32'(r_sign_y);
        w_mode   = 2'd1;
      end
      4'd9: begin
        w_syntax = PARA_SYNTAX_MVP_L0_FLAG;
        w_family = CABAC_CONTEXT_DATA_PKG::PARA_FAMILY_MVPIDX;
        w_value  = 32'(r_mvp);
      end
      default: w_opcode = 3'd7;
    endcase
    if (w_rem_slot) begin
      w_mode = 2'd1;
      if (w_remainder < 32'd65534) begin
        w_opcode = 3'd4;
        w_value  = w_remainder;
        w_param  = 6'd1;
      end
      else begin
        w_opcode = 3'd1;
        w_value  = 32'hFFFE0000 | (w_remainder - 32'd65534);
        w_param  = 6'd32;
      end
    end
    if (w_mode == 2'd1)
      w_family = 7'd0;
  end

  // Sideband remains stable even after descriptor acceptance, until retirement.
  always_comb begin
    O_DESC = '0;
    if ((r_current_state == ST_ISSUE) || (r_current_state == ST_WAIT)) begin
      O_DESC                                                              = r_template;
      O_DESC[PARA_DESC_OPCODE_LSB +: PARA_DESC_OPCODE_WD]                 = w_opcode;
      O_DESC[PARA_DESC_VALUE_LSB +: PARA_DESC_VALUE_WD]                   = w_value;
      O_DESC[PARA_DESC_PARAM_LSB +: PARA_DESC_PARAM_WD]                   = w_param;
      O_DESC[PARA_DESC_FIRST_MODE_LSB +: PARA_DESC_FIRST_MODE_WD]         = w_mode;
      O_DESC[PARA_DESC_REST_MODE_LSB +: PARA_DESC_REST_MODE_WD]           = w_mode;
      O_DESC[PARA_DESC_FAMILY_LSB +: PARA_DESC_FAMILY_WD]                 = w_family;
      O_DESC[PARA_DESC_SYNTAX_ID_LSB +: PARA_DESC_SYNTAX_ID_WD]           = w_syntax;
      O_DESC[PARA_DESC_MVD_GT1_LSB]                                       = w_gt1;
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
      r_template <= w_template;
      r_abs_x    <= w_abs_x;
      r_abs_y    <= w_abs_y;
      r_sign_x   <= w_sign_x;
      r_sign_y   <= w_sign_y;
      r_mvp      <= I_MVP_IDX[0];
      r_ordinal  <= I_ORDINAL_BASE;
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
endmodule: CABAC_INTER_SYNTAX_SCHEDULER
