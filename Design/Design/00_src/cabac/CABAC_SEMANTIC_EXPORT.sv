//-----------------------------------------------------------
// Description: Semantic replay of the audited DP05 sealed metadata bank.
// The bank stays owned by the caller until O_CTU_RELEASE. No coefficient
// storage or old syntax-element stream is duplicated by this module.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_SEMANTIC_EXPORT (
  input                I_CLK,
  input                I_RESETN,
  input                I_ABORT,
  input                I_SLICE_START,
  input                I_CTU_VALID,
  output logic         O_CTU_READY,
  input        [15:0]  I_CTU_ID,
  input        [11:0]  I_TOKEN_COUNT,
  input                I_OWNER_VALID,
  input        [40:0]  I_OWNER_TAG,
  output logic         O_TOKEN_REQ_VALID,
  input                I_TOKEN_REQ_READY,
  output logic [11:0]  O_TOKEN_INDEX,
  input                I_TOKEN_RSP_VALID,
  output logic         O_TOKEN_RSP_READY,
  input        [11:0]  I_TOKEN_RSP_INDEX,
  input        [40:0]  I_TOKEN_RSP_TAG,
  input        [63:0]  I_TOKEN_RSP_DATA,
  output logic         O_CU_REQ_VALID,
  input                I_CU_REQ_READY,
  output logic [7:0]   O_CU_INDEX,
  input                I_CU_RSP_VALID,
  output logic         O_CU_RSP_READY,
  input        [7:0]   I_CU_RSP_INDEX,
  input        [40:0]  I_CU_RSP_TAG,
  input        [438:0] I_CU_RSP_DATA,
  input                I_CU_RSP_INTRA_VALID,
  output logic         O_CACHE_VALID,
  output logic [255:0] O_CACHE_HEADER,
  output logic [127:0] O_CACHE_TRANSFORM,
  output logic         O_METADATA_IDLE,
  input                I_COEFF_DRAINED,
  output logic         O_CTU_RELEASE,
  input                I_CTU_RELEASE_READY,
  output logic [15:0]  O_CTU_RELEASE_ID,
  input                I_END_SLICE,
  output logic         O_END_READY,
  output logic         O_SLICE_RECORD_DONE,
  output logic         O_RECORD_VALID,
  input                I_RECORD_READY,
  output logic         O_RECORD_IS_EVENT,
  output logic [1:0]   O_RECORD_CLASS,
  output logic [255:0] O_RECORD_DATA,
  output logic [15:0]  O_RECORD_CTU_ID,
  output logic [7:0]   O_RECORD_CU_ID,
  output logic [127:0] O_RECORD_TRANSFORM,
  input                I_RECORD_DONE,
  input                I_ADAPTER_ERROR,
  output logic         O_ERROR,
  output logic         O_BUSY
);

  typedef enum logic [3:0] {ST_IDLE,ST_CTU_BEGIN,ST_SCAN,ST_NODE,ST_INTRA,
    ST_CU_BEGIN,ST_CU_END,ST_CTU_END,ST_DRAIN,ST_RELEASE,ST_SLICE_END,
    ST_SLICE_DONE,ST_ERROR,ST_TOKEN_WAIT,ST_CU_REQ,ST_CU_WAIT} state_t;
  state_t r_current_state,w_next_state;
  logic        r_slice,r_wait;
  logic [15:0] r_ctu;
  logic [11:0] r_count,r_pos;
  logic [7:0]  r_cu;
  logic [63:0] r_token;
  logic [438:0] r_cache_payload;
  logic [40:0] r_cache_tag;
  logic r_cache_valid, r_cache_intra;
  logic w_emit,w_fire,w_done,w_fault;
  logic w_token_fire,w_cu_fire,w_owner_needed;
  assign w_owner_needed = r_current_state != ST_IDLE &&
    r_current_state != ST_SLICE_END && r_current_state != ST_SLICE_DONE &&
    r_current_state != ST_ERROR;
  assign O_TOKEN_REQ_VALID = I_RESETN && !I_ABORT && !w_fault &&
                             r_current_state == ST_SCAN && r_pos < r_count;
  assign O_TOKEN_RSP_READY = I_RESETN && !I_ABORT && !w_fault &&
                             r_current_state == ST_TOKEN_WAIT;
  assign O_CU_REQ_VALID = I_RESETN && !I_ABORT && !w_fault &&
                          r_current_state == ST_CU_REQ;
  assign O_CU_RSP_READY = I_RESETN && !I_ABORT && !w_fault &&
                          r_current_state == ST_CU_WAIT;
  assign w_token_fire = I_TOKEN_RSP_VALID && O_TOKEN_RSP_READY;
  assign w_cu_fire = I_CU_RSP_VALID && O_CU_RSP_READY;
  assign O_CACHE_VALID = r_cache_valid && I_OWNER_VALID &&
                         r_cache_tag == I_OWNER_TAG && !I_ABORT && !w_fault;
  assign O_CACHE_HEADER = r_cache_payload[438:183];
  assign O_CACHE_TRANSFORM = r_cache_payload[182:55];
  assign O_METADATA_IDLE = !r_cache_valid &&
    r_current_state != ST_SCAN && r_current_state != ST_TOKEN_WAIT && r_current_state != ST_CU_WAIT &&
    r_current_state != ST_CU_REQ && !I_TOKEN_RSP_VALID && !I_CU_RSP_VALID;
  assign O_TOKEN_INDEX = r_pos;
  assign O_CU_INDEX    = r_cu;
  assign O_CTU_READY   = I_RESETN && !I_ABORT && !I_ADAPTER_ERROR && r_slice &&
                       r_current_state == ST_IDLE && r_ctu < 135 && !I_SLICE_START;
  assign O_END_READY   = I_RESETN && !I_ABORT && !I_ADAPTER_ERROR && r_slice &&
                         r_current_state == ST_IDLE && r_ctu == 135;
  assign w_emit        = r_current_state == ST_CTU_BEGIN || r_current_state == ST_NODE ||
                         r_current_state == ST_INTRA || r_current_state == ST_CU_BEGIN ||
                         r_current_state == ST_CU_END || r_current_state == ST_CTU_END ||
                         r_current_state == ST_SLICE_END;
  assign w_fault       = I_ADAPTER_ERROR || (I_SLICE_START && (r_slice || r_current_state != ST_IDLE)) ||
                         (I_RECORD_DONE && (!w_emit || !r_wait)) ||
                         (I_CTU_VALID && O_CTU_READY && (I_CTU_ID != r_ctu || I_TOKEN_COUNT == 0 || I_TOKEN_COUNT > 2555)) ||
                         (w_owner_needed && (!I_OWNER_VALID || I_OWNER_TAG[39:24] != r_ctu)) ||
                         (I_TOKEN_RSP_VALID && (r_current_state != ST_TOKEN_WAIT ||
                          I_TOKEN_RSP_TAG != I_OWNER_TAG || I_TOKEN_RSP_INDEX != r_pos)) ||
                         (I_CU_RSP_VALID && (r_current_state != ST_CU_WAIT ||
                          I_CU_RSP_TAG != I_OWNER_TAG || I_CU_RSP_INDEX != r_cu ||
                          {7'd0,I_CU_RSP_DATA[268:260]} != r_ctu ||
                          I_CU_RSP_DATA[259:252] != r_cu ||
                          I_CU_RSP_DATA[276:269] != I_OWNER_TAG[7:0] ||
                          I_CU_RSP_INTRA_VALID == I_CU_RSP_DATA[208])) ||
                         ((r_current_state == ST_INTRA || r_current_state == ST_CU_BEGIN ||
                           r_current_state == ST_CU_END) &&
                          (!r_cache_valid || r_cache_tag != I_OWNER_TAG)) ||
                         (r_current_state == ST_INTRA && !r_cache_intra);
  assign w_fire        = O_RECORD_VALID && I_RECORD_READY;
  assign w_done        = w_emit && r_wait && I_RECORD_DONE && !w_fault && !I_ABORT;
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
          else if (O_TOKEN_REQ_VALID && I_TOKEN_REQ_READY) w_next_state = ST_TOKEN_WAIT;
        end
        ST_TOKEN_WAIT: if (w_token_fire)
          w_next_state = I_TOKEN_RSP_DATA[41] ? ST_NODE : ST_SCAN;
        ST_NODE: if (w_done) begin
          if (!r_token[40]) w_next_state = ST_SCAN;
          else w_next_state = ST_CU_REQ;
        end
        ST_CU_REQ: if (O_CU_REQ_VALID && I_CU_REQ_READY) w_next_state = ST_CU_WAIT;
        ST_CU_WAIT: if (w_cu_fire)
          w_next_state = I_CU_RSP_DATA[208] ? ST_CU_BEGIN : ST_INTRA;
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
    O_RECORD_VALID     = I_RESETN && !I_ABORT && !w_fault && w_emit && !r_wait;
    O_RECORD_IS_EVENT  = 1'b1;
    O_RECORD_CLASS     = 2'd0;
    O_RECORD_DATA      = '0;
    O_RECORD_CTU_ID    = r_ctu;
    O_RECORD_CU_ID     = 8'd0;
    O_RECORD_TRANSFORM = '0;
    unique casez (r_current_state)
      ST_CTU_BEGIN: O_RECORD_DATA[2:0] = 3'd0;
      ST_NODE: begin
        O_RECORD_DATA[2:0]   = 3'd1;
        O_RECORD_DATA[66:3]  = {15'd0,r_token[48:0]};
        O_RECORD_DATA[69:67] = r_token[51:49];
        O_RECORD_CU_ID       = r_token[39:32];
      end
      ST_INTRA: begin
        O_RECORD_IS_EVENT    = 1'b0;
        O_RECORD_CLASS       = 2'd2;
        O_RECORD_DATA[47:45] = 3'b101;
        O_RECORD_DATA[44:0]  = r_cache_payload[54:10];
        O_RECORD_CU_ID       = r_cu;
      end
      ST_CU_BEGIN: begin
        O_RECORD_DATA[255:19] = r_cache_payload[438:202];
        O_RECORD_DATA[12:3]   = r_cache_payload[9:0];
        O_RECORD_DATA[2:0]    = 3'd2;
        O_RECORD_CU_ID        = r_cu;
        O_RECORD_TRANSFORM    = O_CACHE_TRANSFORM;
      end
      ST_CU_END: begin O_RECORD_DATA[2:0] = 3'd3; O_RECORD_CU_ID = r_cu; end
      ST_CTU_END: O_RECORD_DATA[2:0] = 3'd4;
      ST_SLICE_END: O_RECORD_DATA[2:0] = 3'd5;
      default: begin end
    endcase
    O_CTU_RELEASE       = I_RESETN && !I_ABORT && !w_fault && r_current_state == ST_RELEASE;
    O_CTU_RELEASE_ID    = r_ctu;
    O_SLICE_RECORD_DONE = I_RESETN && !I_ABORT && !w_fault && r_current_state == ST_SLICE_DONE;
    O_ERROR             = r_current_state == ST_ERROR;
    O_BUSY              = r_slice || r_current_state != ST_IDLE;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice <= 0;
      r_wait  <= 0;
      r_ctu   <= 0;
      r_count <= 0;
      r_pos   <= 0;
      r_cu    <= 0;
      r_token <= 0;
    end
    else if (I_ABORT) begin
      r_slice <= 0;
      r_wait  <= 0;
      r_ctu   <= 0;
      r_count <= 0;
      r_pos   <= 0;
      r_cu    <= 0;
    end
    else if (!w_fault && r_current_state != ST_ERROR) begin
      if (I_SLICE_START) begin r_slice <= 1; r_ctu <= 0; end
      if (I_CTU_VALID && O_CTU_READY) begin r_count <= I_TOKEN_COUNT; r_pos <= 0; end
      if (w_fire) r_wait <= 1;
      else if (w_done) r_wait <= 0;
      if (w_token_fire) begin
        if (I_TOKEN_RSP_DATA[41]) begin r_token <= I_TOKEN_RSP_DATA; r_cu <= I_TOKEN_RSP_DATA[39:32]; end
        else r_pos <= r_pos + 12'd1;
      end
      if ((r_current_state == ST_NODE && w_done && !r_token[40]) ||
          (r_current_state == ST_CU_END && w_done)) r_pos <= r_pos + 12'd1;
      if (O_CTU_RELEASE && I_CTU_RELEASE_READY) r_ctu <= r_ctu + 16'd1;
      if (O_SLICE_RECORD_DONE) r_slice <= 0;
    end
  end
  // Payload retained across reset; only the cache authorization is reset.
  always_ff @(posedge I_CLK) begin
    if (w_cu_fire) r_cache_payload <= I_CU_RSP_DATA;
  end
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_cache_valid <= 1'b0;
      r_cache_intra <= 1'b0;
      r_cache_tag <= '0;
    end else if (I_ABORT || w_fault) begin
      r_cache_valid <= 1'b0;
      r_cache_intra <= 1'b0;
    end else if (w_cu_fire) begin
      r_cache_valid <= 1'b1;
      r_cache_intra <= I_CU_RSP_INTRA_VALID;
      r_cache_tag <= I_CU_RSP_TAG;
    end else if (r_current_state == ST_CU_END && w_done) begin
      r_cache_valid <= 1'b0;
      r_cache_intra <= 1'b0;
    end
  end
endmodule: CABAC_SEMANTIC_EXPORT
