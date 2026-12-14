//-----------------------------------------------------------
// Description: Frame-lifetime banked checkpoint store with elastic synchronous restore.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FRAME_CP_STORE #(
  parameter int PARA_HFE = 1,
  parameter int PARA_DEPTH = PARA_HFE ? 8100 : 7680,
  parameter int PARA_WIDTH = PARA_HFE ? 1680 : 528,
  parameter int PARA_BANKS = PARA_HFE ? 9 : 3
)(
  input I_CLK,
  input I_RST_N,
  input I_CLEAR,
  input I_WR_VALID,
  output logic O_WR_READY,
  input [12:0] I_WR_ADDR,
  input [PARA_WIDTH-1:0] I_WR_DATA,
  input I_RD_VALID,
  output logic O_RD_READY,
  input [12:0] I_RD_ADDR,
  output logic O_RSP_VALID,
  input I_RSP_READY,
  output logic [PARA_WIDTH-1:0] O_RSP_DATA,
  output logic O_ERROR
);
  logic [PARA_DEPTH-1:0] r_valid, r_consumed;
  logic r_rsp_valid, r_error;
  logic [12:0] r_rsp_addr;
  logic wr_fire, rd_fire, rsp_fire, wr_ok, rd_ok;
  assign O_WR_READY = I_RST_N && !I_CLEAR && !r_error;
  assign O_RD_READY = I_RST_N && !I_CLEAR && !r_error && (!r_rsp_valid || I_RSP_READY);
  assign O_RSP_VALID = I_RST_N && r_rsp_valid && !r_error && !I_CLEAR;
  assign O_ERROR = r_error;
  assign wr_fire = I_WR_VALID && O_WR_READY;
  assign rd_fire = I_RD_VALID && O_RD_READY;
  assign rsp_fire = O_RSP_VALID && I_RSP_READY;
  always_comb begin
    wr_ok = 1'b0;
    rd_ok = 1'b0;
    if (int'(I_WR_ADDR) < PARA_DEPTH)
      wr_ok = !r_valid[I_WR_ADDR];
    if (int'(I_RD_ADDR) < PARA_DEPTH)
      rd_ok = r_valid[I_RD_ADDR] && !r_consumed[I_RD_ADDR] && !(r_rsp_valid && r_rsp_addr == I_RD_ADDR);
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N || I_CLEAR) begin
      r_valid <= '0;
      r_consumed <= '0;
      r_rsp_valid <= 1'b0;
      r_error <= 1'b0;
    end else begin
      if (wr_fire && wr_ok)
        r_valid[I_WR_ADDR] <= 1'b1;
      if (rsp_fire)
        r_consumed[r_rsp_addr] <= 1'b1;
      if (rd_fire)
        r_rsp_valid <= rd_ok;
      else if (rsp_fire)
        r_rsp_valid <= 1'b0;
      if ((wr_fire && !wr_ok) || (rd_fire && !rd_ok))
        r_error <= 1'b1;
    end
  end
  always_ff @(posedge I_CLK) begin
    if (rd_fire && rd_ok)
      r_rsp_addr <= I_RD_ADDR;
  end
  // Low six HFE slices are the SEL candidates; high three are SHF history.
  for (genvar b = 0; b < PARA_BANKS; b++) begin: GEN_BANK
    localparam int PARA_BW = (PARA_HFE && b < 6) ? 192 : 176;
    localparam int PARA_LO = PARA_HFE ? (b < 6 ? b*192 : 1152+(b-6)*176) : b*176;
    (* ram_style = "block" *) logic [PARA_BW-1:0] r_mem [0:PARA_DEPTH-1];
    logic [PARA_BW-1:0] r_rd;
    assign O_RSP_DATA[PARA_LO+:PARA_BW] = r_rd;
    always_ff @(posedge I_CLK) begin
      if (wr_fire && wr_ok)
        r_mem[I_WR_ADDR] <= I_WR_DATA[PARA_LO+:PARA_BW];
      if (rd_fire && rd_ok)
        r_rd <= r_mem[I_RD_ADDR];
    end
  end
endmodule: DBF_FRAME_CP_STORE
