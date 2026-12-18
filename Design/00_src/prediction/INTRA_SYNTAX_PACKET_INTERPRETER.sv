//-----------------------------------------------------------
// Description:
//   Converts each 31-bit unbinarized Intra CU packet into
//   syntax-element transactions and exactly one CU_SE_DONE token.
//   Decoder-visible syntax fields are sequenced in VVC order;
//   absent fields are never emitted.
//
//   Input packet [30:0] = {
//     CTU_ID[8:0], CU_ID[7:0], mpm_flag,
//     not_planar_flag, mpm_idx[2:0], mpm_remainder[5:0],
//     chroma_pred_mode[2:0]
//   }.
//
//   SE IDs: 0 intra_luma_mpm_flag
//           1 intra_luma_not_planar_flag
//           2 intra_luma_mpm_idx
//           3 intra_luma_mpm_remainder
//           4 intra_chroma_pred_mode
//
//   Context-family IDs are LOCAL selectors, not ctxInc or CABAC
//   context-memory addresses:
//     0 IntraLumaMpmFlag, 1 IntraLumaPlanarFlag,
//     2 IntraChromaPredMode, 7 no-context (bypass).
//
//   Coding class hints: 0 regular; 1 bypass; 2 mixed.
//   The binarizer determines the actual bins and bin contexts.
//
//   The CU_SE_DONE token is for the syntax scheduler ONLY;
//   it is never sent to CABAC Binarizer or Arithmetic Encoder.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTRA_SYNTAX_PACKET_INTERPRETER
(
  input               I_CLK,
  input               I_RESETN,
  input               I_PACKET_VALID,
  output logic        O_PACKET_READY,
  input        [30:0] I_PACKET_DATA,
  output logic        O_SE_VALID,
  input               I_SE_READY,
  output logic [2:0]  O_SE_ID,
  output logic [5:0]  O_SE_VALUE,
  output logic [2:0]  O_SE_CTX_FAMILY,
  output logic [1:0]  O_SE_CODING_CLASS,
  output logic        O_CU_SE_DONE_VALID,
  input               I_CU_SE_DONE_READY,
  output logic [8:0]  O_TOKEN_CTU_ID,
  output logic [7:0]  O_TOKEN_CU_ID,
  output logic        O_BUSY,
  output logic        O_ERROR
);

localparam [2:0] PARA_SE_LUMA_MPM_FLAG      = 3'd0;
localparam [2:0] PARA_SE_LUMA_NOT_PLANAR    = 3'd1;
localparam [2:0] PARA_SE_LUMA_MPM_IDX       = 3'd2;
localparam [2:0] PARA_SE_LUMA_MPM_REMAINDER = 3'd3;
localparam [2:0] PARA_SE_CHROMA_PRED_MODE   = 3'd4;

localparam [2:0] PARA_CTX_LUMA_MPM_FLAG     = 3'd0;
localparam [2:0] PARA_CTX_LUMA_PLANAR_FLAG  = 3'd1;
localparam [2:0] PARA_CTX_CHROMA_PRED_MODE  = 3'd2;
localparam [2:0] PARA_CTX_NONE              = 3'd7;

localparam [1:0] PARA_CODING_REGULAR        = 2'd0;
localparam [1:0] PARA_CODING_BYPASS         = 2'd1;
localparam [1:0] PARA_CODING_MIXED          = 2'd2;

typedef enum logic [2:0] {
  ST_PACKET_WAIT,
  ST_MPM_FLAG,
  ST_NOT_PLANAR,
  ST_MPM_IDX,
  ST_MPM_REMAINDER,
  ST_CHROMA,
  ST_CU_DONE,
  ST_ERROR
} state_t;

state_t r_current_state;
state_t w_next_state;
logic [30:0] r_packet;
logic        r_error;
logic        w_packet_fire;
logic        w_se_fire;
logic        w_done_fire;
logic        w_packet_bad;

// Packet fields are only interpreted after successful input handshake.
logic [8:0]  w_packet_ctu_id;
logic [7:0]  w_packet_cu_id;
logic        w_mpm_flag;
logic        w_not_planar;
logic [2:0]  w_mpm_idx;
logic [5:0]  w_mpm_remainder;
logic [2:0]  w_chroma_mode;

assign w_packet_ctu_id = r_packet[30:22];
assign w_packet_cu_id  = r_packet[21:14];
assign w_mpm_flag      = r_packet[13];
assign w_not_planar    = r_packet[12];
assign w_mpm_idx       = r_packet[11:9];
assign w_mpm_remainder = r_packet[8:3];
assign w_chroma_mode   = r_packet[2:0];

// Check only fields that will actually be coded. Non-present fields
// may contain don't-care values in existing producer implementations.
assign w_packet_bad    = (I_PACKET_DATA[2:0] > 3'd4) ||
  (I_PACKET_DATA[13] && I_PACKET_DATA[12] && (I_PACKET_DATA[11:9] > 3'd4)) ||
  (!I_PACKET_DATA[13] && (I_PACKET_DATA[8:3] > 6'd60));

assign O_PACKET_READY  = (r_current_state == ST_PACKET_WAIT) && !r_error;
assign w_packet_fire   = I_PACKET_VALID && O_PACKET_READY;
assign w_se_fire       = O_SE_VALID && I_SE_READY;
assign w_done_fire     = O_CU_SE_DONE_VALID && I_CU_SE_DONE_READY;
assign O_TOKEN_CTU_ID  = w_packet_ctu_id;
assign O_TOKEN_CU_ID   = w_packet_cu_id;
assign O_BUSY          = (r_current_state != ST_PACKET_WAIT);
assign O_ERROR         = r_error || (r_current_state == ST_ERROR);

// Process 1: Current state.
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN)
    r_current_state <= ST_PACKET_WAIT;
  else
    r_current_state <= w_next_state;
end

// Process 2: Next-state logic. Every emitted item uses ready/valid.
always_comb begin
  w_next_state = r_current_state;
  unique casez (r_current_state)
    ST_PACKET_WAIT: begin
      if (w_packet_fire)
        w_next_state = w_packet_bad ? ST_ERROR : ST_MPM_FLAG;
    end
    ST_MPM_FLAG: begin
      if (w_se_fire)
        w_next_state = w_mpm_flag ? ST_NOT_PLANAR : ST_MPM_REMAINDER;
    end
    ST_NOT_PLANAR: begin
      if (w_se_fire)
        w_next_state = w_not_planar ? ST_MPM_IDX : ST_CHROMA;
    end
    ST_MPM_IDX: begin
      if (w_se_fire)
        w_next_state = ST_CHROMA;
    end
    ST_MPM_REMAINDER: begin
      if (w_se_fire)
        w_next_state = ST_CHROMA;
    end
    ST_CHROMA: begin
      if (w_se_fire)
        w_next_state = ST_CU_DONE;
    end
    ST_CU_DONE: begin
      if (w_done_fire)
        w_next_state = ST_PACKET_WAIT;
    end
    ST_ERROR: w_next_state = ST_ERROR;
    default: w_next_state = ST_ERROR;
  endcase
end

// Process 3: Stable output payload while a state is stalled.
always_comb begin
  O_SE_VALID         = 1'b0;
  O_SE_ID            = '0;
  O_SE_VALUE         = '0;
  O_SE_CTX_FAMILY    = PARA_CTX_NONE;
  O_SE_CODING_CLASS  = PARA_CODING_BYPASS;
  O_CU_SE_DONE_VALID = 1'b0;

  unique casez (r_current_state)
    ST_MPM_FLAG: begin
      O_SE_VALID        = 1'b1;
      O_SE_ID           = PARA_SE_LUMA_MPM_FLAG;
      O_SE_VALUE        = {5'd0, w_mpm_flag};
      O_SE_CTX_FAMILY   = PARA_CTX_LUMA_MPM_FLAG;
      O_SE_CODING_CLASS = PARA_CODING_REGULAR;
    end
    ST_NOT_PLANAR: begin
      O_SE_VALID        = 1'b1;
      O_SE_ID           = PARA_SE_LUMA_NOT_PLANAR;
      O_SE_VALUE        = {5'd0, w_not_planar};
      O_SE_CTX_FAMILY   = PARA_CTX_LUMA_PLANAR_FLAG;
      O_SE_CODING_CLASS = PARA_CODING_REGULAR;
    end
    ST_MPM_IDX: begin
      O_SE_VALID = 1'b1;
      O_SE_ID    = PARA_SE_LUMA_MPM_IDX;
      O_SE_VALUE = {3'd0, w_mpm_idx};
    end
    ST_MPM_REMAINDER: begin
      O_SE_VALID = 1'b1;
      O_SE_ID    = PARA_SE_LUMA_MPM_REMAINDER;
      O_SE_VALUE = w_mpm_remainder;
    end
    ST_CHROMA: begin
      O_SE_VALID        = 1'b1;
      O_SE_ID           = PARA_SE_CHROMA_PRED_MODE;
      O_SE_VALUE        = {3'd0, w_chroma_mode};
      O_SE_CTX_FAMILY   = PARA_CTX_CHROMA_PRED_MODE;
      O_SE_CODING_CLASS = PARA_CODING_MIXED;
    end
    ST_CU_DONE: O_CU_SE_DONE_VALID = 1'b1;
    default: begin
    end
  endcase
end

// Input packet is captured once. It never changes during SE or
// CU_DONE backpressure, including when new packets wait in the FIFO.
always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_packet <= '0;
    r_error  <= 1'b0;
  end
  else begin
    if (w_packet_fire)
      r_packet <= I_PACKET_DATA;

    if (w_packet_fire && w_packet_bad)
      r_error <= 1'b1;
  end
end

endmodule: INTRA_SYNTAX_PACKET_INTERPRETER
