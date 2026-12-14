//-----------------------------------------------------------
// Description: Direct HFE to VFE streaming integration, external session and metadata services.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_VFE_TOP
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_VFE_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_HFE_ROW_VALID,
  output logic O_HFE_ROW_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_HFE_ROW_CONTEXT,
  input I_HFE_ROW_RESTORE,
  input I_HFE_ROW_TAIL,
  input [PARA_HFE_CP_WD-1:0] I_HFE_ROW_CHECKPOINT,
  input [PARA_BLOCK_CTX_WD-1:0] I_HFE_ROW_CP_CONTEXT,
  input I_HFE_BLOCK_VALID,
  output logic O_HFE_BLOCK_READY,
  input [PARA_HFE_INPUT_WD-1:0] I_HFE_BLOCK_PACKET,
  output logic O_HFE_CP_VALID,
  input I_HFE_CP_READY,
  output logic [PARA_HFE_CP_WD-1:0] O_HFE_CP_PAYLOAD,
  output logic [PARA_BLOCK_CTX_WD-1:0] O_HFE_CP_CONTEXT,
  output logic O_HFE_ROW_DONE_VALID,
  input I_HFE_ROW_DONE_READY,
  output logic O_HFE_ERROR,
  output logic O_HFE_ISSUE,
  output logic O_HFE_RETIRE,
  output logic O_HFE_CREDIT_STALL,
  output logic [4:0] O_HFE_RESERVED,
  output logic [4:0] O_HFE_FWD_COUNT,
  input I_VFE_SESSION_VALID,
  output logic O_VFE_SESSION_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_VFE_SESSION_CONTEXT,
  output logic O_VFE_PREPARED,
  input I_VFE_RESTORE_VALID,
  output logic O_VFE_RESTORE_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_VFE_RESTORE_CONTEXT,
  input [4:0] I_VFE_RESTORE_COL,
  input [PARA_VFE_CP_WD-1:0] I_VFE_RESTORE_PAYLOAD,
  input I_VFE_EDGE_VALID,
  output logic O_VFE_EDGE_READY,
  input [PARA_FD_EDGE_WD-1:0] I_VFE_EDGE,
  output logic O_VFE_CP_VALID,
  input I_VFE_CP_READY,
  output logic [PARA_BLOCK_CTX_WD-1:0] O_VFE_CP_CONTEXT,
  output logic [4:0] O_VFE_CP_COL,
  output logic [PARA_VFE_CP_WD-1:0] O_VFE_CP_PAYLOAD,
  output logic O_VFE_DONE_VALID,
  input I_VFE_DONE_READY,
  output logic O_VFE_FINAL_VALID,
  input I_VFE_FINAL_READY,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_VFE_FINAL_PACKET,
  output logic O_VFE_ERROR,
  output logic O_VFE_ISSUE,
  output logic O_VFE_COMMIT,
  output logic O_VFE_HAZARD_STALL,
  output logic O_VFE_CREDIT_STALL,
  output logic [31:0] O_VFE_PENDING,
  output logic [4:0] O_VFE_RESERVED,
  output logic [4:0] O_VFE_FINAL_COUNT,
  output logic O_ERROR,
  output logic O_FWD_TRANSFER,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_FWD_MONITOR
);
  logic fwd_valid, fwd_ready;
  logic [PARA_BLOCK_PACKET_WD-1:0] fwd_packet;
  logic hfe_row_ready, hfe_idle_safe, vfe_session_ready, vfe_done_valid;
  assign O_ERROR = O_HFE_ERROR || O_VFE_ERROR;
  assign hfe_idle_safe = hfe_row_ready && (O_HFE_RESERVED == 0) && (O_HFE_FWD_COUNT == 0);
  assign O_VFE_SESSION_READY = vfe_session_ready && hfe_idle_safe && !O_ERROR;
  assign O_VFE_DONE_VALID = vfe_done_valid && hfe_idle_safe && !O_ERROR;
  assign O_HFE_ROW_READY = hfe_row_ready && O_VFE_PREPARED && !O_ERROR;
  assign O_FWD_TRANSFER = fwd_valid && fwd_ready;
  assign O_FWD_MONITOR = fwd_packet;
  DBF_HFE_TOP U_HFE (
    .I_CLK(I_CLK),
    .I_RST_N(I_RST_N),
    .I_ROW_VALID(I_HFE_ROW_VALID && O_VFE_PREPARED && !O_ERROR),
    .O_ROW_READY(hfe_row_ready),
    .I_ROW_CONTEXT(I_HFE_ROW_CONTEXT),
    .I_ROW_RESTORE(I_HFE_ROW_RESTORE),
    .I_ROW_TAIL(I_HFE_ROW_TAIL),
    .I_ROW_CHECKPOINT(I_HFE_ROW_CHECKPOINT),
    .I_ROW_CP_CONTEXT(I_HFE_ROW_CP_CONTEXT),
    .I_BLOCK_VALID(I_HFE_BLOCK_VALID),
    .O_BLOCK_READY(O_HFE_BLOCK_READY),
    .I_BLOCK_PACKET(I_HFE_BLOCK_PACKET),
    .O_CP_VALID(O_HFE_CP_VALID),
    .I_CP_READY(I_HFE_CP_READY),
    .O_CP_PAYLOAD(O_HFE_CP_PAYLOAD),
    .O_CP_CONTEXT(O_HFE_CP_CONTEXT),
    .O_ROW_DONE_VALID(O_HFE_ROW_DONE_VALID),
    .I_ROW_DONE_READY(I_HFE_ROW_DONE_READY),
    .O_FWD_VALID(fwd_valid),
    .I_FWD_READY(fwd_ready),
    .O_FWD_PACKET(fwd_packet),
    .O_ERROR(O_HFE_ERROR),
    .O_ISSUE(O_HFE_ISSUE),
    .O_RETIRE(O_HFE_RETIRE),
    .O_CREDIT_STALL(O_HFE_CREDIT_STALL),
    .O_RESERVED(O_HFE_RESERVED),
    .O_FWD_COUNT(O_HFE_FWD_COUNT)
  );
  DBF_VFE_TOP U_VFE (
    .I_CLK(I_CLK),
    .I_RST_N(I_RST_N),
    .I_ABORT(O_HFE_ERROR),
    .I_SESSION_VALID(I_VFE_SESSION_VALID && hfe_idle_safe && !O_ERROR),
    .O_SESSION_READY(vfe_session_ready),
    .I_SESSION_CONTEXT(I_VFE_SESSION_CONTEXT),
    .O_PREPARED(O_VFE_PREPARED),
    .I_RESTORE_VALID(I_VFE_RESTORE_VALID),
    .O_RESTORE_READY(O_VFE_RESTORE_READY),
    .I_RESTORE_CONTEXT(I_VFE_RESTORE_CONTEXT),
    .I_RESTORE_COL(I_VFE_RESTORE_COL),
    .I_RESTORE_PAYLOAD(I_VFE_RESTORE_PAYLOAD),
    .I_FWD_VALID(fwd_valid),
    .O_FWD_READY(fwd_ready),
    .I_FWD_PACKET(fwd_packet),
    .I_EDGE_VALID(I_VFE_EDGE_VALID),
    .O_EDGE_READY(O_VFE_EDGE_READY),
    .I_EDGE(I_VFE_EDGE),
    .O_CP_VALID(O_VFE_CP_VALID),
    .I_CP_READY(I_VFE_CP_READY),
    .O_CP_CONTEXT(O_VFE_CP_CONTEXT),
    .O_CP_COL(O_VFE_CP_COL),
    .O_CP_PAYLOAD(O_VFE_CP_PAYLOAD),
    .O_DONE_VALID(vfe_done_valid),
    .I_DONE_READY(I_VFE_DONE_READY && hfe_idle_safe && !O_ERROR),
    .O_FINAL_VALID(O_VFE_FINAL_VALID),
    .I_FINAL_READY(I_VFE_FINAL_READY),
    .O_FINAL_PACKET(O_VFE_FINAL_PACKET),
    .O_ERROR(O_VFE_ERROR),
    .O_ISSUE(O_VFE_ISSUE),
    .O_COMMIT(O_VFE_COMMIT),
    .O_HAZARD_STALL(O_VFE_HAZARD_STALL),
    .O_CREDIT_STALL(O_VFE_CREDIT_STALL),
    .O_PENDING(O_VFE_PENDING),
    .O_RESERVED(O_VFE_RESERVED),
    .O_FINAL_COUNT(O_VFE_FINAL_COUNT)
  );
endmodule: DBF_HFE_VFE_TOP
