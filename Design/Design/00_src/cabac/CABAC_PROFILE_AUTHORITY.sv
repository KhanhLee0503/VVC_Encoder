//-----------------------------------------------------------
// Description: Fixed-scope profile authority for pixel-driven integration.
// This checks a candidate configuration, not emitted SPS/PPS bytes.
// Single tree, conventional intra, P/AMVP L0, explicit intra MTS.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_PROFILE_AUTHORITY #(
  parameter logic [6:0] PARA_QP_Y_PRIME  = 7'd34,
  parameter logic [6:0] PARA_QP_CB_PRIME = 7'd35,
  parameter logic [6:0] PARA_QP_CR_PRIME = 7'd36,
  parameter int         PARA_MTS_MODE    = 1
)(
  input                I_CLK,
  input                I_RESETN,
  input                I_PICTURE_START,
  input                I_PICTURE_IS_I,
  input                I_PICTURE_DONE,
  input                I_NODE_QUERY_VALID,
  input        [63:0]  I_NODE_TOKEN,
  input        [15:0]  I_NODE_CTU_ID,
  input                I_CU_QUERY_VALID,
  input        [255:0] I_CU_HEADER,
  input        [127:0] I_CU_TRANSFORM,
  output logic         O_PROFILE_VERIFIED,
  output logic         O_INIT_SEL,
  output logic [2:0]   O_NODE_MODE,
  output logic [9:0]   O_CU_PROFILE,
  output logic         O_ERROR
);

  logic       r_active, r_is_i, r_error;
  logic [7:0] w_node_w, w_node_h, w_child_w, w_child_h;
  logic [8:0] w_node_end_x, w_node_end_y;
  logic [8:0] w_cu_end_x, w_cu_end_y;
  logic [2:0] w_split;
  logic [7:0] w_cu_w, w_cu_h;
  logic       w_node_ok, w_cu_ok, w_mts_allowed;
  // Only the audited default QP tuple is supported by this candidate.
  assign O_PROFILE_VERIFIED = I_RESETN && !r_error &&
    (PARA_QP_Y_PRIME == 7'd34) && (PARA_QP_CB_PRIME == 7'd35) &&
    (PARA_QP_CR_PRIME == 7'd36) &&
    (PARA_MTS_MODE == 0 || PARA_MTS_MODE == 1);
  assign O_INIT_SEL         = 1'b0;
  assign O_ERROR            = r_error;
  assign w_split            = I_NODE_TOKEN[7:5];
  assign w_node_w           = 8'd4 << I_NODE_TOKEN[21:19];
  assign w_node_h           = 8'd4 << I_NODE_TOKEN[18:16];
  assign w_node_end_x       = {2'b0,I_NODE_TOKEN[31:27],2'b0} + {1'b0,w_node_w};
  assign w_node_end_y       = {2'b0,I_NODE_TOKEN[26:22],2'b0} + {1'b0,w_node_h};
  always_comb begin
    w_child_w = w_node_w;
    w_child_h = w_node_h;
    unique casez (w_split)
      3'd1: begin w_child_w = w_node_w >> 1; w_child_h = w_node_h >> 1; end
      3'd2: w_child_h = w_node_h >> 1;
      3'd3: w_child_w = w_node_w >> 1;
      3'd4: w_child_h = w_node_h >> 2;
      3'd5: w_child_w = w_node_w >> 2;
      default: begin end
    endcase
  end
  // Every selected child is at least 8x8. For the candidate 4:2:0
  // single-tree mode, this excludes local chroma-tree mode constraints.
  // The incoming mask is NOT independently proven normative here.
  assign w_node_ok     = r_active && I_NODE_CTU_ID < 16'd135 &&
    I_NODE_TOKEN[63:49] == 0 && I_NODE_TOKEN[48] && I_NODE_TOKEN[41] &&
    I_NODE_TOKEN[4:0] == 0 && w_split <= 5 &&
    I_NODE_TOKEN[42+w_split] && (I_NODE_TOKEN[40] == (w_split == 0)) &&
    I_NODE_TOKEN[21:19] >= 1 && I_NODE_TOKEN[21:19] <= 5 &&
    I_NODE_TOKEN[18:16] >= 1 && I_NODE_TOKEN[18:16] <= 5 &&
    !I_NODE_TOKEN[27] && !I_NODE_TOKEN[22] &&
    I_NODE_TOKEN[15:13] <= 4 && I_NODE_TOKEN[12:10] <= 3 &&
    w_node_end_x <= 128 && w_node_end_y <= 128 &&
    (I_NODE_CTU_ID < 120 || I_NODE_TOKEN[26:22] < 14) &&
    w_child_w >= 8 && w_child_h >= 8 &&
    (w_split != 1 || w_node_w == w_node_h) &&
    (w_split != 0 || (w_node_w <= 32 && w_node_h <= 32 &&
      (I_NODE_CTU_ID < 120 || w_node_end_y <= 56)));
  assign w_cu_w        = {2'b0,I_CU_HEADER[54:49]};
  assign w_cu_h        = {2'b0,I_CU_HEADER[48:43]};
  assign w_cu_end_x    = {2'b0,I_CU_HEADER[68:62]} + {1'b0,w_cu_w};
  assign w_cu_end_y    = {2'b0,I_CU_HEADER[61:55]} + {1'b0,w_cu_h};
  // Explicit intra MTS eligibility is independent of the chosen index.
  // RTL-10F supplies the last-scan/zero-out restrictions later.
  assign w_mts_allowed = (PARA_MTS_MODE == 1) && !I_CU_HEADER[25];
  assign w_cu_ok       = r_active && (I_CU_HEADER[26] == r_is_i) &&
    (!r_is_i || !I_CU_HEADER[25]) && I_CU_HEADER[85:77] < 135 &&
    (w_cu_w == 8 || w_cu_w == 16 || w_cu_w == 32) &&
    (w_cu_h == 8 || w_cu_h == 16 || w_cu_h == 32) &&
    I_CU_HEADER[42:35] == w_cu_w && I_CU_HEADER[34:27] == w_cu_h &&
    I_CU_HEADER[64:62] == 0 && I_CU_HEADER[57:55] == 0 &&
    w_cu_end_x <= 128 && w_cu_end_y <= 128 &&
    (I_CU_HEADER[85:77] < 120 || w_cu_end_y <= 56) &&
    I_CU_TRANSFORM[14:8] == PARA_QP_Y_PRIME &&
    I_CU_TRANSFORM[53:47] == PARA_QP_CB_PRIME &&
    I_CU_TRANSFORM[92:86] == PARA_QP_CR_PRIME &&
    I_CU_TRANSFORM[18:16] <= 4 && I_CU_TRANSFORM[57:55] == 0 &&
    I_CU_TRANSFORM[96:94] == 0 &&
    (I_CU_TRANSFORM[18:16] == 0 || (w_mts_allowed && I_CU_HEADER[22] &&
      w_cu_w != 32 && w_cu_h != 32));
  always_comb begin
    O_NODE_MODE  = '0;
    O_CU_PROFILE = '0;
    if (O_PROFILE_VERIFIED && I_NODE_QUERY_VALID && w_node_ok)
      O_NODE_MODE = 3'b001;
    if (O_PROFILE_VERIFIED && I_CU_QUERY_VALID && w_cu_ok) begin
      // ALL mode type; MIP, CCLM, joint CbCr disabled; single L0; TU=CU.
      O_CU_PROFILE    = 10'b1110000001;
      O_CU_PROFILE[6] = w_mts_allowed;
    end
  end
  // Register faults to avoid a combinational query-valid/error feedback loop.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_active <= 1'b0;
      r_is_i   <= 1'b0;
      r_error  <= 1'b0;
    end else begin
      if (I_PICTURE_START) begin
        r_active <= 1'b1;
        r_is_i   <= I_PICTURE_IS_I;
      end
      if (I_PICTURE_DONE) r_active <= 1'b0;
      if ((I_PICTURE_START && (r_active || !O_PROFILE_VERIFIED)) ||
          (I_NODE_QUERY_VALID && !w_node_ok) ||
          (I_CU_QUERY_VALID && !w_cu_ok)) r_error <= 1'b1;
    end
  end
endmodule: CABAC_PROFILE_AUTHORITY
