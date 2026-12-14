//-----------------------------------------------------------
// Description: Coordinate-addressed final writes with tagged completion and CTU readiness.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FINAL_WRITE_ROUTER
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_SYS_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_CLEAR,
  input I_ABORT,
  input [15:0] I_PICTURE_ID,
  input I_VALID,
  output logic O_READY,
  input [PARA_BLOCK_PACKET_WD-1:0] I_PACKET,
  output logic O_WR_VALID,
  input I_WR_READY,
  output logic [3:0] O_WR_TAG,
  output logic [15:0] O_WR_PICTURE_ID,
  output logic [17:0] O_WR_ADDR,
  output logic [159:0] O_WR_DATA,
  input I_ACK_VALID,
  output logic O_ACK_READY,
  input [3:0] I_ACK_TAG,
  input [15:0] I_ACK_PICTURE_ID,
  input I_ACK_OK,
  output logic [17:0] O_COMPLETED,
  output logic [134:0] O_CTU_FINAL_DONE,
  output logic O_EMPTY,
  output logic O_ERROR,
  input [17:0] I_QUERY_ADDR,
  output logic O_QUERY_VALID
);
  BLOCK_PACKET_T packet_data;
  META_LOC_T loc;
  logic [PARA_FINAL_BLOCK_COUNT-1:0] r_final_valid;
  logic [134:0] r_ctu_done;
  logic [10:0] r_ctu_count [0:134];
  logic [15:0] r_pending;
  logic [17:0] r_addr [0:15];
  logic [7:0] r_ctu [0:15];
  logic [3:0] r_alloc;
  logic [17:0] r_completed;
  logic r_error;
  logic source_ok, duplicate_pending, wr_fire, ack_fire, ack_match, ack_commit;
  logic [17:0] addr;
  logic [10:0] expected_count;
  assign packet_data = I_PACKET;
  assign loc = meta_loc(packet_data.CTX.COMPONENT,packet_data.CTX.BLOCK_X,packet_data.CTX.BLOCK_Y);
  assign addr = final_addr(packet_data.CTX);
  assign O_WR_TAG = r_alloc;
  assign O_WR_PICTURE_ID = I_PICTURE_ID;
  assign O_WR_ADDR = addr;
  assign O_WR_DATA = packet_data.SAMPLES;
  assign O_COMPLETED = r_completed;
  assign O_CTU_FINAL_DONE = r_ctu_done;
  assign O_EMPTY = (r_pending == 0);
  assign O_ERROR = r_error;
  assign O_QUERY_VALID = int'(I_QUERY_ADDR) < PARA_FINAL_BLOCK_COUNT ? r_final_valid[I_QUERY_ADDR] : 1'b0;
  always_comb begin
    duplicate_pending = 1'b0;
    for (int i = 0; i < 16; i++) begin
      if (r_pending[i] && r_addr[i] == addr)
        duplicate_pending = 1'b1;
    end
    source_ok = 1'b0;
    if (loc.VALID && int'(addr) < PARA_FINAL_BLOCK_COUNT) begin
      source_ok = (packet_data.CTX.PICTURE_ID == I_PICTURE_ID) && (packet_data.PEL_VALID == 16'hffff) &&
        (packet_data.CTX.BLOCK_X[1:0] == 0) && (packet_data.CTX.BLOCK_Y[1:0] == 0) &&
        !r_final_valid[addr] && !duplicate_pending;
    end
  end
  assign O_WR_VALID = I_RST_N && !I_CLEAR && !I_ABORT && !r_error && I_VALID && source_ok && !r_pending[r_alloc];
  assign O_READY = O_WR_VALID && I_WR_READY;
  assign wr_fire = O_WR_VALID && I_WR_READY;
  assign O_ACK_READY = I_RST_N && !I_CLEAR;
  assign ack_fire = I_ACK_VALID && O_ACK_READY;
  assign ack_match = r_pending[I_ACK_TAG] && (I_ACK_PICTURE_ID == I_PICTURE_ID);
  assign ack_commit = ack_fire && ack_match && I_ACK_OK;
  assign expected_count = (r_ctu[I_ACK_TAG] >= 8'd120) ? 11'd672 : 11'd1536;
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N || I_CLEAR) begin
      r_final_valid <= '0;
      r_ctu_done <= '0;
      r_pending <= '0;
      r_alloc <= '0;
      r_completed <= '0;
      r_error <= 1'b0;
      for (int i = 0; i < 135; i++)
        r_ctu_count[i] <= '0;
    end else begin
      if (wr_fire) begin
        r_pending[r_alloc] <= 1'b1;
        r_alloc <= r_alloc + 4'd1;
      end
      if (ack_fire && ack_match)
        r_pending[I_ACK_TAG] <= 1'b0;
      if (ack_commit) begin
        r_final_valid[r_addr[I_ACK_TAG]] <= 1'b1;
        r_completed <= r_completed + 18'd1;
        r_ctu_count[r_ctu[I_ACK_TAG]] <= r_ctu_count[r_ctu[I_ACK_TAG]] + 11'd1;
        if (r_ctu_count[r_ctu[I_ACK_TAG]] + 11'd1 == expected_count)
          r_ctu_done[r_ctu[I_ACK_TAG]] <= 1'b1;
      end
      if ((I_VALID && !I_ABORT && !source_ok) || (ack_fire && (!ack_match || !I_ACK_OK)))
        r_error <= 1'b1;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (wr_fire) begin
      r_addr[r_alloc] <= addr;
      r_ctu[r_alloc] <= loc.CTU;
    end
  end
endmodule: DBF_FINAL_WRITE_ROUTER
