//-----------------------------------------------------------
// Description: This module resolves one bin context, holds the resulting
// core request during backpressure, and returns only actual core retirement.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_CONTEXT_DERIVATION_ENGINE
(
  input               I_CLK,
  input               I_RESETN,
  input               I_ABORT,
  input               I_BIN_VALID,
  output logic        O_BIN_READY,
  input               I_BIN_VALUE,
  input        [1:0]  I_BIN_MODE,
  input        [32:0] I_BIN_INDEX,
  input        [6:0]  I_FAMILY,
  input        [3:0]  I_NODE_X,
  input        [3:0]  I_NODE_Y,
  input        [2:0]  I_LOG2_W,
  input        [2:0]  I_LOG2_H,
  input        [2:0]  I_QT_DEPTH,
  input        [1:0]  I_MT_DEPTH,
  input        [5:0]  I_SPLIT_MASK,
  input               I_MASK_VALID,
  input               I_VERTICAL,
  input               I_PREV_CBF,
  input               I_ISP,
  input               I_MVD_GT1,
  input        [1:0]  I_CBF_MASK,
  input               I_RESIDUAL_VALID,
  input        [15:0] I_RESIDUAL_INC,
  output logic        O_BIN_DONE,
  output logic        O_CORE_VALID,
  input               I_CORE_READY,
  output logic        O_CORE_VALUE,
  output logic [1:0]  O_CORE_MODE,
  output logic [8:0]  O_CORE_CTX_IDX,
  input               I_CORE_DONE,
  input               I_CORE_ERROR,
  input               I_EVENT_VALID,
  output logic        O_EVENT_READY,
  input        [1:0]  I_EVENT,
  input        [3:0]  I_EVENT_CTU_X,
  input        [3:0]  I_EVENT_CTU_Y,
  input        [3:0]  I_EVENT_CU_X,
  input        [3:0]  I_EVENT_CU_Y,
  input        [2:0]  I_EVENT_LOG2_W,
  input        [2:0]  I_EVENT_LOG2_H,
  input        [2:0]  I_EVENT_QT_DEPTH,
  input        [4:0]  I_EVENT_FLAGS,
  output logic        O_EVENT_DONE,
  output logic        O_BUSY,
  output logic        O_ERROR,
  output logic [2:0]  O_ERROR_CODE
);

  localparam logic [1:0] PARA_REGULAR       = 2'd0;
  localparam logic [1:0] PARA_BYPASS        = 2'd1;
  localparam logic [2:0] PARA_ERROR_CONTEXT = 3'd1;
  localparam logic [2:0] PARA_ERROR_CORE    = 3'd2;
  localparam logic [2:0] PARA_ERROR_SPATIAL = 3'd3;
  localparam logic [2:0] PARA_ERROR_MODE    = 3'd4;

  typedef enum logic [1:0] {
    ST_IDLE, ST_ISSUE, ST_WAIT, ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic        w_map_ready, w_map_busy, w_map_error, w_map_event;
  logic        w_query_valid, w_left_valid, w_above_valid;
  logic [13:0] w_left_meta, w_above_meta;
  logic [15:0] w_ctx_inc;
  logic        w_inc_valid, w_registry_valid;
  logic [8:0]  w_ctx_idx;
  logic        w_accept, w_mode_ok, w_context_ok, w_fault;
  logic        r_value;
  logic [1:0]  r_mode;
  logic [8:0]  r_ctx_idx;
  logic [2:0]  r_error_code;

  assign w_fault       = I_CORE_ERROR || w_map_error;
  assign w_map_event   = I_EVENT_VALID && (r_current_state == ST_IDLE) && !I_CORE_ERROR && !I_ABORT;
  assign O_EVENT_READY = (r_current_state == ST_IDLE) && !w_fault && !I_ABORT && w_map_ready;
  assign w_accept      = I_BIN_VALID && O_BIN_READY;
  assign w_mode_ok     = (I_BIN_MODE == PARA_REGULAR) || (I_BIN_MODE == PARA_BYPASS);
  assign w_context_ok  = (I_BIN_MODE == PARA_BYPASS) || (w_inc_valid && w_registry_valid);

  CABAC_SPATIAL_CONTEXT_MEMORY u_spatial (
    .I_CLK         (I_CLK),
    .I_RESETN      (I_RESETN),
    .I_ABORT       (I_ABORT),
    .I_EVENT_VALID (w_map_event),
    .O_EVENT_READY (w_map_ready),
    .I_EVENT       (I_EVENT),
    .I_CTU_X       (I_EVENT_CTU_X),
    .I_CTU_Y       (I_EVENT_CTU_Y),
    .I_CU_X        (I_EVENT_CU_X),
    .I_CU_Y        (I_EVENT_CU_Y),
    .I_LOG2_W      (I_EVENT_LOG2_W),
    .I_LOG2_H      (I_EVENT_LOG2_H),
    .I_QT_DEPTH    (I_EVENT_QT_DEPTH),
    .I_FLAGS       (I_EVENT_FLAGS),
    .O_EVENT_DONE  (O_EVENT_DONE),
    .I_QUERY_X     (I_NODE_X),
    .I_QUERY_Y     (I_NODE_Y),
    .O_QUERY_VALID (w_query_valid),
    .O_LEFT_VALID  (w_left_valid),
    .O_LEFT_META   (w_left_meta),
    .O_ABOVE_VALID (w_above_valid),
    .O_ABOVE_META  (w_above_meta),
    .O_BUSY        (w_map_busy),
    .O_ERROR       (w_map_error)
  );

  CABAC_CONTEXT_INCREMENT u_increment (
    .I_FAMILY         (I_FAMILY),
    .I_BIN_INDEX      (I_BIN_INDEX),
    .I_LOG2_W         (I_LOG2_W),
    .I_LOG2_H         (I_LOG2_H),
    .I_QT_DEPTH       (I_QT_DEPTH),
    .I_MT_DEPTH       (I_MT_DEPTH),
    .I_SPLIT_MASK     (I_SPLIT_MASK),
    .I_MASK_VALID     (I_MASK_VALID),
    .I_VERTICAL       (I_VERTICAL),
    .I_SPATIAL_VALID  (w_query_valid),
    .I_LEFT_VALID     (w_left_valid),
    .I_LEFT_META      (w_left_meta),
    .I_ABOVE_VALID    (w_above_valid),
    .I_ABOVE_META     (w_above_meta),
    .I_PREV_CBF       (I_PREV_CBF),
    .I_ISP            (I_ISP),
    .I_MVD_GT1        (I_MVD_GT1),
    .I_CBF_MASK       (I_CBF_MASK),
    .I_RESIDUAL_VALID (I_RESIDUAL_VALID),
    .I_RESIDUAL_INC   (I_RESIDUAL_INC),
    .O_CTX_INC        (w_ctx_inc),
    .O_VALID          (w_inc_valid)
  );

  CABAC_CONTEXT_REGISTRY u_registry (
    .I_FAMILY  (I_FAMILY),
    .I_CTX_INC (w_ctx_inc),
    .O_CTX_IDX (w_ctx_idx),
    .O_VALID   (w_registry_valid)
  );

  // Process 1 stores only the current state.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 never advances a transaction before the core retires it.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else if (w_fault)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_accept) begin
            if (w_mode_ok && w_context_ok)
              w_next_state = ST_ISSUE;
            else
              w_next_state = ST_ERROR;
          end
        end
        ST_ISSUE: begin
          if (I_CORE_READY)
            w_next_state = ST_WAIT;
        end
        ST_WAIT: begin
          if (I_CORE_DONE)
            w_next_state = ST_IDLE;
        end
        ST_ERROR: w_next_state = ST_ERROR;
        default: w_next_state = ST_ERROR;
      endcase
    end
  end

  // Process 3 decodes the handshakes; events have priority in idle.
  always_comb begin
    O_BIN_READY  = 1'b0;
    O_CORE_VALID = 1'b0;
    O_BIN_DONE   = 1'b0;
    O_BUSY       = w_map_busy;
    O_ERROR      = 1'b0;
    if (!I_ABORT) begin
      if (w_fault)
        O_ERROR = 1'b1;
      else begin
        unique casez (r_current_state)
          ST_IDLE: O_BIN_READY = w_map_ready && !I_EVENT_VALID;
          ST_ISSUE: begin
            O_CORE_VALID = 1'b1;
            O_BUSY       = 1'b1;
          end
          ST_WAIT: begin
            O_BIN_DONE = I_CORE_DONE;
            O_BUSY     = 1'b1;
          end
          ST_ERROR: O_ERROR = 1'b1;
          default: O_ERROR = 1'b1;
        endcase
      end
    end
  end

  // Payload registers hold the captured context during all core stalls.
  always_ff @ (posedge I_CLK) begin
    if (w_accept && w_mode_ok && w_context_ok) begin
      r_value   <= I_BIN_VALUE;
      r_mode    <= I_BIN_MODE;
      r_ctx_idx <= (I_BIN_MODE == PARA_BYPASS) ? 9'd0 : w_ctx_idx;
    end
  end

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_error_code <= '0;
    else if (I_ABORT)
      r_error_code <= '0;
    else if (I_CORE_ERROR)
      r_error_code <= PARA_ERROR_CORE;
    else if (w_map_error)
      r_error_code <= PARA_ERROR_SPATIAL;
    else if (w_accept && !w_mode_ok)
      r_error_code <= PARA_ERROR_MODE;
    else if (w_accept && !w_context_ok)
      r_error_code <= PARA_ERROR_CONTEXT;
  end

  assign O_CORE_VALUE   = r_value;
  assign O_CORE_MODE    = r_mode;
  assign O_CORE_CTX_IDX = r_ctx_idx;
  assign O_ERROR_CODE   = !O_ERROR ? 3'd0 : (I_CORE_ERROR ? PARA_ERROR_CORE :
                          (w_map_error ? PARA_ERROR_SPATIAL : r_error_code));
endmodule: CABAC_CONTEXT_DERIVATION_ENGINE
