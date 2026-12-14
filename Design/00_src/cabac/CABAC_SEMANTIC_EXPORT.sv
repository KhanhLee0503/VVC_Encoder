//-----------------------------------------------------------
// Description: Semantic replay of the audited DP05 sealed metadata bank.
// The bank stays owned by the caller until O_CTU_RELEASE. No coefficient
// storage or old syntax-element stream is duplicated by this module.
//-----------------------------------------------------------
`timescale 1ns/1ps
module CABAC_SEMANTIC_EXPORT (
  input I_CLK,
  input I_RESETN,
  input I_ABORT,
  input I_SLICE_START,
  input I_CTU_VALID,
  output logic O_CTU_READY,
  input [15:0] I_CTU_ID,
  input [11:0] I_TOKEN_COUNT,
  output logic [11:0] O_TOKEN_INDEX,
  // Existing r_token_mem, extended with mask/valid and resolved mode constraint.
  input [63:0] I_TOKEN_DATA,
  output logic [7:0] O_CU_INDEX,
  input [255:0] I_CU_HEADER,
  input [127:0] I_CU_TRANSFORM,
  input I_CU_INTRA_VALID,
  input [44:0] I_CU_INTRA_DATA,
  input [9:0] I_CU_PROFILE,
  input I_COEFF_DRAINED,
  output logic O_CTU_RELEASE,
  input I_CTU_RELEASE_READY,
  output logic [15:0] O_CTU_RELEASE_ID,
  input I_END_SLICE,
  output logic O_END_READY,
  output logic O_SLICE_RECORD_DONE,
  output logic O_RECORD_VALID,
  input I_RECORD_READY,
  output logic O_RECORD_IS_EVENT,
  output logic [1:0] O_RECORD_CLASS,
  output logic [255:0] O_RECORD_DATA,
  output logic [15:0] O_RECORD_CTU_ID,
  output logic [7:0] O_RECORD_CU_ID,
  output logic [127:0] O_RECORD_TRANSFORM,
  input I_RECORD_DONE,
  input I_ADAPTER_ERROR,
  output logic O_ERROR,
  output logic O_BUSY
);
  typedef enum logic [3:0] {ST_IDLE,ST_CTU_BEGIN,ST_SCAN,ST_NODE,ST_INTRA,
    ST_CU_BEGIN,ST_CU_END,ST_CTU_END,ST_DRAIN,ST_RELEASE,ST_SLICE_END,
    ST_SLICE_DONE,ST_ERROR} state_t;
  state_t r_current_state,w_next_state;
  logic r_slice,r_wait;
  logic [15:0] r_ctu;
  logic [11:0] r_count,r_pos;
  logic [7:0] r_cu;
  logic [63:0] r_token;
  logic w_emit,w_fire,w_done,w_fault;
  assign O_TOKEN_INDEX = r_pos;
  assign O_CU_INDEX = r_cu;
  assign O_CTU_READY = I_RESETN && !I_ABORT && !I_ADAPTER_ERROR && r_slice &&
                       r_current_state == ST_IDLE && r_ctu < 135 && !I_SLICE_START;
  assign O_END_READY = I_RESETN && !I_ABORT && !I_ADAPTER_ERROR && r_slice &&
                       r_current_state == ST_IDLE && r_ctu == 135;
  assign w_emit = r_current_state == ST_CTU_BEGIN || r_current_state == ST_NODE ||
                  r_current_state == ST_INTRA || r_current_state == ST_CU_BEGIN ||
                  r_current_state == ST_CU_END || r_current_state == ST_CTU_END ||
                  r_current_state == ST_SLICE_END;
  assign w_fault = I_ADAPTER_ERROR || (I_SLICE_START && (r_slice || r_current_state != ST_IDLE)) ||
                   (I_RECORD_DONE && (!w_emit || !r_wait)) ||
                   (I_CTU_VALID && O_CTU_READY && (I_CTU_ID != r_ctu || I_TOKEN_COUNT == 0 || I_TOKEN_COUNT > 2555)) ||
                   (r_current_state == ST_INTRA && !I_CU_INTRA_VALID);
  assign w_fire = O_RECORD_VALID && I_RECORD_READY;
  assign w_done = w_emit && r_wait && I_RECORD_DONE && !w_fault && !I_ABORT;
  // Process 1: state register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  // Process 2: semantic replay order. Old SE tokens are skipped, never encoded twice.
  always_comb begin
    w_next_state = r_current_state;
    if (I_ABORT) w_next_state = ST_IDLE;
    else if (w_fault) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: begin
          if (I_CTU_VALID && O_CTU_READY) w_next_state = ST_CTU_BEGIN;
          else if (I_END_SLICE && O_END_READY) w_next_state = ST_SLICE_END;
        end
        ST_CTU_BEGIN: if (w_done) w_next_state = ST_SCAN;
        ST_SCAN: begin
          if (r_pos == r_count) w_next_state = ST_CTU_END;
          else if (I_TOKEN_DATA[41]) w_next_state = ST_NODE;
        end
        ST_NODE: if (w_done) begin
          if (!r_token[40]) w_next_state = ST_SCAN;
          else w_next_state = I_CU_HEADER[25] ? ST_CU_BEGIN : ST_INTRA;
        end
        ST_INTRA: if (w_done) w_next_state = ST_CU_BEGIN;
        ST_CU_BEGIN: if (w_done) w_next_state = ST_CU_END;
        ST_CU_END: if (w_done) w_next_state = ST_SCAN;
        ST_CTU_END: if (w_done) w_next_state = ST_DRAIN;
        ST_DRAIN: if (I_COEFF_DRAINED) w_next_state = ST_RELEASE;
        ST_RELEASE: if (I_CTU_RELEASE_READY) w_next_state = ST_IDLE;
        ST_SLICE_END: if (w_done) w_next_state = ST_SLICE_DONE;
        ST_SLICE_DONE: w_next_state = ST_IDLE;
        ST_ERROR: begin end
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  // Process 3: records use the original data layout where available.
  // Metadata and bank owner must remain stable until release (see contract).
  always_comb begin
    O_RECORD_VALID = I_RESETN && !I_ABORT && !w_fault && w_emit && !r_wait;
    O_RECORD_IS_EVENT = 1'b1;
    O_RECORD_CLASS = 2'd0;
    O_RECORD_DATA = '0;
    O_RECORD_CTU_ID = r_ctu;
    O_RECORD_CU_ID = 8'd0;
    O_RECORD_TRANSFORM = '0;
    unique casez (r_current_state)
      ST_CTU_BEGIN: O_RECORD_DATA[2:0] = 3'd0;
      ST_NODE: begin
        O_RECORD_DATA[2:0] = 3'd1;
        O_RECORD_DATA[66:3] = {15'd0,r_token[48:0]};
        O_RECORD_DATA[69:67] = r_token[51:49];
        O_RECORD_CU_ID = r_token[39:32];
      end
      ST_INTRA: begin
        O_RECORD_IS_EVENT = 1'b0;
        O_RECORD_CLASS = 2'd2;
        O_RECORD_DATA[47:45] = 3'b101;
        O_RECORD_DATA[44:0] = I_CU_INTRA_DATA;
        O_RECORD_CU_ID = r_cu;
      end
      ST_CU_BEGIN: begin
        O_RECORD_DATA[255:19] = I_CU_HEADER[255:19];
        O_RECORD_DATA[12:3] = I_CU_PROFILE;
        O_RECORD_DATA[2:0] = 3'd2;
        O_RECORD_CU_ID = r_cu;
        O_RECORD_TRANSFORM = I_CU_TRANSFORM;
      end
      ST_CU_END: begin O_RECORD_DATA[2:0] = 3'd3; O_RECORD_CU_ID = r_cu; end
      ST_CTU_END: O_RECORD_DATA[2:0] = 3'd4;
      ST_SLICE_END: O_RECORD_DATA[2:0] = 3'd5;
      default: begin end
    endcase
    O_CTU_RELEASE = I_RESETN && !I_ABORT && !w_fault && r_current_state == ST_RELEASE;
    O_CTU_RELEASE_ID = r_ctu;
    O_SLICE_RECORD_DONE = I_RESETN && !I_ABORT && !w_fault && r_current_state == ST_SLICE_DONE;
    O_ERROR = r_current_state == ST_ERROR;
    O_BUSY = r_slice || r_current_state != ST_IDLE;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice <= 0; r_wait <= 0; r_ctu <= 0; r_count <= 0; r_pos <= 0; r_cu <= 0; r_token <= 0;
    end
    else if (I_ABORT) begin
      r_slice <= 0; r_wait <= 0; r_ctu <= 0; r_count <= 0; r_pos <= 0; r_cu <= 0;
    end
    else if (!w_fault && r_current_state != ST_ERROR) begin
      if (I_SLICE_START) begin r_slice <= 1; r_ctu <= 0; end
      if (I_CTU_VALID && O_CTU_READY) begin r_count <= I_TOKEN_COUNT; r_pos <= 0; end
      if (w_fire) r_wait <= 1;
      else if (w_done) r_wait <= 0;
      if (r_current_state == ST_SCAN && r_pos < r_count) begin
        if (I_TOKEN_DATA[41]) begin r_token <= I_TOKEN_DATA; r_cu <= I_TOKEN_DATA[39:32]; end
        else r_pos <= r_pos + 12'd1;
      end
      if ((r_current_state == ST_NODE && w_done && !r_token[40]) ||
          (r_current_state == ST_CU_END && w_done)) r_pos <= r_pos + 12'd1;
      if (O_CTU_RELEASE && I_CTU_RELEASE_READY) r_ctu <= r_ctu + 16'd1;
      if (O_SLICE_RECORD_DONE) r_slice <= 0;
    end
  end
endmodule: CABAC_SEMANTIC_EXPORT
