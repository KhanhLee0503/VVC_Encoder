//-----------------------------------------------------------
// Description: One two-port frame metadata view; map and coding lookup in two stages.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_SYS_META_VIEW
  import DBF_COMMON_PKG::*;
  import DBF_SYS_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_WR_EN,
  input [15:0] I_MAP_ADDR,
  input [7:0] I_CU_ID,
  input [15:0] I_META_ADDR,
  input [PARA_META_WD-1:0] I_META_DATA,
  input [134:0] I_SEALED,
  input I_REQ_VALID,
  input [PARA_SYS_EDGE_REQ_WD-1:0] I_REQ,
  output logic O_VALID,
  output logic [PARA_FD_EDGE_WD-1:0] O_EDGE
);
  (* ram_style = "block" *) logic [7:0] r_map [0:34559];
  (* ram_style = "block" *) logic [PARA_META_WD-1:0] r_meta [0:34559];
  SYS_EDGE_REQ_T req, r_req1, r_req2;
  META_LOC_T ploc, qloc, r_p1, r_q1;
  logic r_valid1, r_valid2, r_pv1, r_qv1, r_pv2, r_qv2;
  logic [7:0] r_pid, r_qid;
  logic [15:0] r_pid2, r_qid2;
  CU_META_T r_pmeta, r_qmeta;
  FD_EDGE_T edge_data;
  logic [15:0] paddr, qaddr, pmaddr, qmaddr;
  assign req = I_REQ;
  assign ploc = meta_loc(req.COMP,req.X-(req.HOR ? 12'sd0 : 12'sd1),req.Y-(req.HOR ? 12'sd1 : 12'sd0));
  assign qloc = meta_loc(req.COMP,req.X,req.Y);
  assign paddr = {ploc.CTU,ploc.CELL};
  assign qaddr = {qloc.CTU,qloc.CELL};
  assign pmaddr = {r_p1.CTU,r_pid};
  assign qmaddr = {r_q1.CTU,r_qid};
  assign O_VALID = r_valid2;
  assign O_EDGE = edge_data;
  always_comb begin
    edge_data = '0;
    edge_data.COMP = r_req2.COMP;
    edge_data.HOR_EDGE = r_req2.HOR;
    edge_data.X = r_req2.X;
    edge_data.Y = r_req2.Y;
    edge_data.ENABLE = r_req2.ENABLE;
    edge_data.BETA_OFF = r_req2.BETA_OFF;
    edge_data.TC_OFF = r_req2.TC_OFF;
    edge_data.P_VALID = r_pv2;
    edge_data.Q_VALID = r_qv2;
    if (r_pv2) begin
      edge_data.P_ID = r_pid2;
      edge_data.P = r_pmeta;
    end
    if (r_qv2) begin
      edge_data.Q_ID = r_qid2;
      edge_data.Q = r_qmeta;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_valid1 <= 1'b0;
      r_valid2 <= 1'b0;
    end else begin
      r_valid1 <= I_REQ_VALID;
      r_valid2 <= r_valid1;
    end
  end
  // Writes occur only in CTU load; no read/write collision is required.
  // Port A multiplexes load writes with P reads. Port B supplies Q reads.
  always_ff @(posedge I_CLK) begin
    if (I_WR_EN)
      r_map[I_MAP_ADDR] <= I_CU_ID;
    else if (I_REQ_VALID && ploc.VALID)
      r_pid <= r_map[paddr];
    if (I_REQ_VALID && qloc.VALID)
      r_qid <= r_map[qaddr];
    if (I_WR_EN)
      r_meta[I_META_ADDR] <= I_META_DATA;
    else if (r_valid1 && r_pv1)
      r_pmeta <= r_meta[pmaddr];
    if (r_valid1 && r_qv1)
      r_qmeta <= r_meta[qmaddr];
    if (I_REQ_VALID) begin
      r_req1 <= req;
      r_p1 <= ploc;
      r_q1 <= qloc;
      r_pv1 <= ploc.VALID && I_SEALED[ploc.CTU];
      r_qv1 <= qloc.VALID && I_SEALED[qloc.CTU];
    end
    if (r_valid1) begin
      r_req2 <= r_req1;
      r_pv2 <= r_pv1;
      r_qv2 <= r_qv1;
      r_pid2 <= pmaddr;
      r_qid2 <= qmaddr;
    end
  end
endmodule: DBF_SYS_META_VIEW
