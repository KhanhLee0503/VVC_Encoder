//-----------------------------------------------------------
// Description: This module accepts one primitive descriptor and serializes
// its bins. Only retirement advances the registered bin position.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_BINARIZATION_ENGINE
(
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_DESC_VALID,
  output logic         O_DESC_READY,
  input        [2:0]   I_OPCODE,
  input        [31:0]  I_VALUE,
  input        [31:0]  I_LIMIT,
  input        [5:0]   I_PARAM,
  input        [5:0]   I_CUTOFF,
  input        [5:0]   I_DYNAMIC_RANGE,
  input        [1:0]   I_FIRST_MODE,
  input        [1:0]   I_REST_MODE,
  output logic         O_DESC_DONE,
  output logic         O_BIN_VALID,
  input                I_BIN_READY,
  output logic         O_BIN_VALUE,
  output logic [1:0]   O_BIN_MODE,
  output logic [32:0]  O_BIN_INDEX,
  output logic         O_BIN_LAST,
  input                I_BIN_DONE,
  input                I_CORE_ERROR,
  output logic         O_BUSY,
  output logic         O_ERROR,
  output logic [1:0]   O_ERROR_CODE
);

  localparam logic [1:0] PARA_ERROR_DESCRIPTOR = 2'd1;
  localparam logic [1:0] PARA_ERROR_CORE       = 2'd2;

  typedef enum logic [2:0] {
    ST_IDLE,
    ST_ISSUE,
    ST_WAIT,
    ST_DONE,
    ST_ERROR
  } state_t;

  state_t r_current_state;
  state_t w_next_state;
  logic [31:0] w_prefix_count;
  logic        w_separator;
  logic [31:0] w_suffix;
  logic [5:0]  w_suffix_count;
  logic [32:0] w_bin_count;
  logic        w_plan_error;
  logic        w_desc_accept;
  logic        w_bin_accept;
  logic        w_retire;
  logic [31:0] r_prefix_count;
  logic        r_separator;
  logic [31:0] r_suffix;
  logic [5:0]  r_suffix_count;
  logic [32:0] r_remaining;
  logic [32:0] r_bin_index;
  logic [1:0]  r_first_mode;
  logic [1:0]  r_rest_mode;
  logic [1:0]  r_error_code;
  logic [4:0]  w_suffix_index;

  CABAC_BINARIZATION_PRIMITIVES u_primitives (
    .I_OPCODE        (I_OPCODE),
    .I_VALUE         (I_VALUE),
    .I_LIMIT         (I_LIMIT),
    .I_PARAM         (I_PARAM),
    .I_CUTOFF        (I_CUTOFF),
    .I_DYNAMIC_RANGE (I_DYNAMIC_RANGE),
    .I_FIRST_MODE    (I_FIRST_MODE),
    .I_REST_MODE     (I_REST_MODE),
    .O_PREFIX_COUNT  (w_prefix_count),
    .O_SEPARATOR     (w_separator),
    .O_SUFFIX        (w_suffix),
    .O_SUFFIX_COUNT  (w_suffix_count),
    .O_BIN_COUNT     (w_bin_count),
    .O_ERROR         (w_plan_error)
  );

  assign w_desc_accept = I_DESC_VALID && O_DESC_READY;
  assign w_bin_accept  = O_BIN_VALID && I_BIN_READY;
  // The RTL-07 core has a distinct retirement pulse, after the accepting edge.
  assign w_retire = (r_current_state == ST_WAIT) && I_BIN_DONE && !I_ABORT && !I_CORE_ERROR;
  // The 32-bit suffix starts at bit 31 without relying on a wrapped counter.
  assign w_suffix_index = (r_suffix_count == 6'd32) ? 5'd31 :
                          ((r_suffix_count == 6'd0) ? 5'd0 : (r_suffix_count[4:0] - 5'd1));

  // Process 1 stores only the FSM state.
  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end

  // Process 2 computes transitions without modifying the datapath.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT)
      w_next_state = ST_IDLE;
    else if (I_CORE_ERROR)
      w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (w_desc_accept) begin
            if (w_plan_error)
              w_next_state = ST_ERROR;
            else if (w_bin_count == 33'd0)
              w_next_state = ST_DONE;
            else
              w_next_state = ST_ISSUE;
          end
        end
        ST_ISSUE: begin
          if (w_bin_accept)
            w_next_state = ST_WAIT;
        end
        ST_WAIT: begin
          if (w_retire) begin
            if (r_remaining == 33'd1)
              w_next_state = ST_DONE;
            else
              w_next_state = ST_ISSUE;
          end
        end
        ST_DONE:  w_next_state = ST_IDLE;
        ST_ERROR: w_next_state = ST_ERROR;
        default:  w_next_state = ST_IDLE;
      endcase
    end
  end

  // Process 3 qualifies the outputs with the control state.
  always_comb begin
    O_DESC_READY = 1'b0;
    O_DESC_DONE  = 1'b0;
    O_BIN_VALID  = 1'b0;
    O_BUSY       = 1'b0;
    O_ERROR      = 1'b0;
    if (I_RESETN && !I_ABORT) begin
      if (I_CORE_ERROR)
        O_ERROR = 1'b1;
      else begin
        unique casez (r_current_state)
          ST_IDLE:  O_DESC_READY = 1'b1;
          ST_ISSUE: begin
            O_BIN_VALID = 1'b1;
            O_BUSY      = 1'b1;
          end
          ST_WAIT: O_BUSY = 1'b1;
          ST_DONE: begin
            O_DESC_DONE = 1'b1;
            O_BUSY      = 1'b1;
          end
          ST_ERROR: O_ERROR = 1'b1;
          default:  O_ERROR = 1'b1;
        endcase
      end
    end
  end

  // The registered fields remain unchanged from issue through retirement.
  assign O_BIN_INDEX = r_bin_index;
  assign O_BIN_LAST  = r_remaining == 33'd1;
  assign O_BIN_MODE  = (r_bin_index == 33'd0) ? r_first_mode : r_rest_mode;
  assign O_BIN_VALUE = (r_prefix_count != 32'd0) ? 1'b1 :
                        (r_separator ? 1'b0 : ((r_suffix_count != 6'd0) ? r_suffix[w_suffix_index] : 1'b0));
  assign O_ERROR_CODE = O_ERROR ? (I_CORE_ERROR ? PARA_ERROR_CORE : r_error_code) : 2'd0;

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_prefix_count <= '0;
      r_separator    <= 1'b0;
      r_suffix_count <= '0;
      r_remaining    <= '0;
      r_bin_index    <= '0;
      r_first_mode   <= 2'b01;
      r_rest_mode    <= 2'b01;
    end
    else if (I_ABORT) begin
      r_prefix_count <= '0;
      r_separator    <= 1'b0;
      r_suffix_count <= '0;
      r_remaining    <= '0;
      r_bin_index    <= '0;
      r_first_mode   <= 2'b01;
      r_rest_mode    <= 2'b01;
    end
    else if (w_desc_accept && !w_plan_error) begin
      r_prefix_count <= w_prefix_count;
      r_separator    <= w_separator;
      r_suffix_count <= w_suffix_count;
      r_remaining    <= w_bin_count;
      r_bin_index    <= '0;
      r_first_mode   <= I_FIRST_MODE;
      r_rest_mode    <= I_REST_MODE;
    end
    else if (w_retire) begin
      r_remaining <= r_remaining - 33'd1;
      if (r_remaining > 33'd1)
        r_bin_index <= r_bin_index + 33'd1;
      if (r_prefix_count != 32'd0)
        r_prefix_count <= r_prefix_count - 32'd1;
      else if (r_separator)
        r_separator <= 1'b0;
      else if (r_suffix_count != 6'd0)
        r_suffix_count <= r_suffix_count - 6'd1;
    end
  end

  // The suffix register is only observed after a legal descriptor has loaded it.
  always_ff @ (posedge I_CLK) begin
    if (w_desc_accept && !w_plan_error)
      r_suffix <= w_suffix;
  end

  always_ff @ (posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN)
      r_error_code <= 2'd0;
    else if (I_ABORT)
      r_error_code <= 2'd0;
    else if (I_CORE_ERROR)
      r_error_code <= PARA_ERROR_CORE;
    else if (w_desc_accept && w_plan_error)
      r_error_code <= PARA_ERROR_DESCRIPTOR;
  end

endmodule: CABAC_BINARIZATION_ENGINE
