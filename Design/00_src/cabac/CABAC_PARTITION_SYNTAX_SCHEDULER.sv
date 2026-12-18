//-----------------------------------------------------------
// Description: This module emits ordered regular FLAG descriptors for one
// partition node and holds each descriptor through downstream retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_PARTITION_SYNTAX_SCHEDULER
  import CABAC_SYNTAX_CONTRACT_PKG::*;
(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_NODE_VALID,
  output logic         O_NODE_READY,
  input        [5:0]   I_SPLIT_MASK,
  input                I_MASK_VALID,
  input        [2:0]   I_SELECTED_SPLIT,
  input                I_MODE_CONS_VALID,
  input                I_MODE_CONS_SIGNAL,
  input                I_MODE_CONS_INTRA,
  input        [3:0]   I_NODE_X,
  input        [3:0]   I_NODE_Y,
  input        [2:0]   I_LOG2_W,
  input        [2:0]   I_LOG2_H,
  input        [2:0]   I_QT_DEPTH,
  input        [1:0]   I_MT_DEPTH,
  input        [15:0]  I_CTU_ID,
  input        [31:0]  I_ORDINAL_BASE,
  output logic         O_DESC_VALID,
  input                I_DESC_READY,
  output logic [223:0] O_DESC,
  input                I_DESC_DONE,
  input                I_DOWNSTREAM_ERROR,
  output logic         O_NODE_DONE,
  output logic [2:0]   O_DESC_COUNT,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [3:0]   O_ERROR_CODE
);

  typedef enum logic [2:0] {
    ST_IDLE, ST_ISSUE, ST_WAIT, ST_DONE, ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [4:0]   w_present, w_values, r_pending, r_values;
  logic [223:0] w_template, r_template;
  logic [2:0]   w_count, r_count, w_slot;
  logic [3:0]   w_error_code, r_error_code;
  logic [31:0]  r_ordinal;
  logic         w_accept, w_retire;
  logic [4:0]   w_after_retire;

  CABAC_PARTITION_SYNTAX_DATAPATH u_datapath (
    .I_SPLIT_MASK       (I_SPLIT_MASK),
    .I_MASK_VALID       (I_MASK_VALID),
    .I_SELECTED_SPLIT   (I_SELECTED_SPLIT),
    .I_MODE_CONS_VALID  (I_MODE_CONS_VALID),
    .I_MODE_CONS_SIGNAL (I_MODE_CONS_SIGNAL),
    .I_MODE_CONS_INTRA  (I_MODE_CONS_INTRA),
    .I_NODE_X           (I_NODE_X),
    .I_NODE_Y           (I_NODE_Y),
    .I_LOG2_W           (I_LOG2_W),
    .I_LOG2_H           (I_LOG2_H),
    .I_QT_DEPTH         (I_QT_DEPTH),
    .I_MT_DEPTH         (I_MT_DEPTH),
    .I_CTU_ID           (I_CTU_ID),
    .I_ORDINAL_BASE     (I_ORDINAL_BASE),
    .O_PRESENT          (w_present),
    .O_VALUES           (w_values),
    .O_TEMPLATE         (w_template),
    .O_COUNT            (w_count),
    .O_ERROR_CODE       (w_error_code)
  );

  assign w_accept       = I_NODE_VALID && O_NODE_READY;
  assign w_retire       = (r_current_state == ST_WAIT) && I_DESC_DONE && !I_ABORT && !I_DOWNSTREAM_ERROR;
  assign w_after_retire = r_pending & ~(5'd1 << w_slot);

  // The lowest pending slot always has the next normative syntax order.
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

  // All descriptor fields remain stable in both ISSUE and WAIT.
  always_comb begin
    O_DESC = '0;
    if ((r_current_state == ST_ISSUE) || (r_current_state == ST_WAIT)) begin
      O_DESC                                                              = r_template;
      O_DESC[PARA_DESC_VALUE_LSB +: PARA_DESC_VALUE_WD]                   = {31'd0,r_values[w_slot]};
      O_DESC[PARA_DESC_FAMILY_LSB +: PARA_DESC_FAMILY_WD]                 = {4'd0,w_slot};
      O_DESC[PARA_DESC_SYNTAX_ID_LSB +: PARA_DESC_SYNTAX_ID_WD]           = {5'd0,w_slot} + 8'd1;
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
    O_NODE_READY = 1'b0;
    O_DESC_VALID = 1'b0;
    O_NODE_DONE  = 1'b0;
    O_BUSY       = 1'b0;
    O_ERROR      = 1'b0;
    if (I_RESETN && !I_ABORT) begin
      if (I_DOWNSTREAM_ERROR)
        O_ERROR = 1'b1;
      else begin
        unique casez (r_current_state)
          ST_IDLE: O_NODE_READY = !I_DESC_DONE;
          ST_ISSUE: begin
            O_DESC_VALID = !I_DESC_DONE;
            O_BUSY       = 1'b1;
          end
          ST_WAIT: O_BUSY = 1'b1;
          ST_DONE: begin
            O_NODE_DONE = !I_DESC_DONE;
            O_BUSY      = 1'b1;
          end
          ST_ERROR: O_ERROR = 1'b1;
          default: O_ERROR = 1'b1;
        endcase
      end
    end
  end

  assign O_DESC_COUNT = O_NODE_DONE ? r_count : 3'd0;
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
      r_values   <= w_values;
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
endmodule: CABAC_PARTITION_SYNTAX_SCHEDULER
