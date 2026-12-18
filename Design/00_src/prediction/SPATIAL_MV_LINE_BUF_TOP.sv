//-----------------------------------------------------------
// Description: Two line banks with independent cross-bank
// read/write and an atomic row transition. One response slot.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LINE_BUF_TOP
  import AMVP_PKG::*;
(
  input                                       I_CLK,
  input                                       I_RESETN,
  input                                       I_PIC_START_VALID,
  output logic                                O_PIC_START_READY,
  input                                       I_SWAP_VALID,
  output logic                                O_SWAP_READY,
  input                                       I_WR_ALLOW,
  input                                       I_WR_VALID,
  output logic                                O_WR_READY,
  input               [PARA_LINE_ADDR_WD-1:0] I_WR_ADDR,
  input                                       I_ENTRY_VALID,
  input                                       I_ENTRY_IS_INTER,
  input        signed [PARA_MV_WD-1:0]        I_WR_MV_X,
  input        signed [PARA_MV_WD-1:0]        I_WR_MV_Y,
  input                                       I_RD_ALLOW,
  input                                       I_RD_VALID,
  output logic                                O_RD_READY,
  input               [PARA_LINE_ADDR_WD-1:0] I_RD_ADDR,
  output logic                                O_RSP_VALID,
  input                                       I_RSP_READY,
  output logic                                O_ENTRY_VALID,
  output logic                                O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]        O_MV_X,
  output logic signed [PARA_MV_WD-1:0]        O_MV_Y,
  output logic                                O_RD_EMPTY,
  output logic                                O_WR_BANK,
  output logic                                O_RD_BANK_VALID,
  output logic        [PARA_LINE_ADDR_WD-1:0] O_WR_COUNT
);

  logic        [1:0]            w_bank_clear, w_bank_wr_en, w_bank_rd_en;
  logic        [1:0]            w_entry_valid, w_entry_inter;
  logic signed [PARA_MV_WD-1:0] w_mv_x [0:1];
  logic signed [PARA_MV_WD-1:0] w_mv_y [0:1];
  logic                         w_rd_bank;

  SPATIAL_MV_LINE_BANK_CTRL U_BANK_CTRL (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_PIC_START_VALID (I_PIC_START_VALID),
    .O_PIC_START_READY (O_PIC_START_READY),
    .I_SWAP_VALID      (I_SWAP_VALID),
    .O_SWAP_READY      (O_SWAP_READY),
    .I_WR_ALLOW        (I_WR_ALLOW),
    .I_WR_VALID        (I_WR_VALID),
    .I_WR_ADDR         (I_WR_ADDR),
    .O_WR_READY        (O_WR_READY),
    .I_RD_ALLOW        (I_RD_ALLOW),
    .I_RD_VALID        (I_RD_VALID),
    .O_RD_READY        (O_RD_READY),
    .I_RSP_READY       (I_RSP_READY),
    .O_RSP_VALID       (O_RSP_VALID),
    .O_RD_EMPTY        (O_RD_EMPTY),
    .O_WR_BANK         (O_WR_BANK),
    .O_RD_BANK_VALID   (O_RD_BANK_VALID),
    .O_WR_COUNT        (O_WR_COUNT),
    .O_BANK_CLEAR      (w_bank_clear),
    .O_BANK_WR_EN      (w_bank_wr_en),
    .O_BANK_RD_EN      (w_bank_rd_en)
  );

  SPATIAL_MV_LINE_BANK U_BANK_A (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_INVALIDATE     (w_bank_clear[0]),
    .I_WR_EN          (w_bank_wr_en[0]),
    .I_WR_ADDR        (I_WR_ADDR),
    .I_WR_VALID       (I_ENTRY_VALID),
    .I_WR_IS_INTER    (I_ENTRY_IS_INTER),
    .I_WR_MV_X        (I_WR_MV_X),
    .I_WR_MV_Y        (I_WR_MV_Y),
    .I_RD_EN          (w_bank_rd_en[0]),
    .I_RD_ADDR        (I_RD_ADDR),
    .O_ENTRY_VALID    (w_entry_valid[0]),
    .O_ENTRY_IS_INTER (w_entry_inter[0]),
    .O_MV_X           (w_mv_x[0]),
    .O_MV_Y           (w_mv_y[0])
  );

  SPATIAL_MV_LINE_BANK U_BANK_B (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_INVALIDATE     (w_bank_clear[1]),
    .I_WR_EN          (w_bank_wr_en[1]),
    .I_WR_ADDR        (I_WR_ADDR),
    .I_WR_VALID       (I_ENTRY_VALID),
    .I_WR_IS_INTER    (I_ENTRY_IS_INTER),
    .I_WR_MV_X        (I_WR_MV_X),
    .I_WR_MV_Y        (I_WR_MV_Y),
    .I_RD_EN          (w_bank_rd_en[1]),
    .I_RD_ADDR        (I_RD_ADDR),
    .O_ENTRY_VALID    (w_entry_valid[1]),
    .O_ENTRY_IS_INTER (w_entry_inter[1]),
    .O_MV_X           (w_mv_x[1]),
    .O_MV_Y           (w_mv_y[1])
  );

  assign w_rd_bank        = !O_WR_BANK;
  assign O_ENTRY_VALID    = O_RSP_VALID && O_RD_BANK_VALID && w_entry_valid[w_rd_bank];
  assign O_ENTRY_IS_INTER = O_ENTRY_VALID && w_entry_inter[w_rd_bank];
  assign O_MV_X           = O_ENTRY_IS_INTER ? w_mv_x[w_rd_bank] : '0;
  assign O_MV_Y           = O_ENTRY_IS_INTER ? w_mv_y[w_rd_bank] : '0;
endmodule: SPATIAL_MV_LINE_BUF_TOP
