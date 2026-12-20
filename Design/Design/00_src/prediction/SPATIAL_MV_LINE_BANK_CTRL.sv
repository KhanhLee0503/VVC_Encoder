//-----------------------------------------------------------
// Description: Ping-pong bank roles, ordered row writes and
// elastic read response. Bank role changes require a drained
// response slot. No separate FSM is needed.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LINE_BANK_CTRL
  import AMVP_PKG::*;
(
  input                                I_CLK,
  input                                I_RESETN,
  input                                I_PIC_START_VALID,
  output logic                         O_PIC_START_READY,
  input                                I_SWAP_VALID,
  output logic                         O_SWAP_READY,
  input                                I_WR_ALLOW,
  input                                I_WR_VALID,
  input        [PARA_LINE_ADDR_WD-1:0] I_WR_ADDR,
  output logic                         O_WR_READY,
  input                                I_RD_ALLOW,
  input                                I_RD_VALID,
  output logic                         O_RD_READY,
  input                                I_RSP_READY,
  output logic                         O_RSP_VALID,
  output logic                         O_RD_EMPTY,
  output logic                         O_WR_BANK,
  output logic                         O_RD_BANK_VALID,
  output logic [PARA_LINE_ADDR_WD-1:0] O_WR_COUNT,
  output logic [1:0]                   O_BANK_CLEAR,
  output logic [1:0]                   O_BANK_WR_EN,
  output logic [1:0]                   O_BANK_RD_EN
);

  localparam logic [PARA_LINE_ADDR_WD-1:0] PARA_ROW_COUNT = PARA_LINE_ADDR_WD'(PARA_LINE_DEPTH);
  logic                         r_wr_bank, r_rd_bank_valid, r_rsp_valid;
  logic [PARA_LINE_ADDR_WD-1:0] r_wr_count;
  logic                         w_full, w_slot_available, w_lifecycle_block;
  logic                         w_pic_fire, w_swap_fire, w_wr_fire, w_rd_fire;

  assign O_WR_BANK         = r_wr_bank;
  assign O_RD_BANK_VALID   = r_rd_bank_valid;
  assign O_WR_COUNT        = r_wr_count;
  assign O_RSP_VALID       = r_rsp_valid;
  assign O_RD_EMPTY        = !r_rsp_valid;
  assign w_full            = (r_wr_count == PARA_ROW_COUNT);
  assign w_slot_available  = !r_rsp_valid || I_RSP_READY;

  // Ready does not wait for its own valid. Early swap requests do not
  // prevent the remaining row writes, otherwise a deadlock could occur.
  assign O_PIC_START_READY = I_RESETN && O_RD_EMPTY;
  assign O_SWAP_READY      = I_RESETN && !I_PIC_START_VALID && w_full && O_RD_EMPTY;
  assign w_pic_fire        = I_PIC_START_VALID && O_PIC_START_READY;
  assign w_swap_fire       = I_SWAP_VALID && O_SWAP_READY;
  assign w_lifecycle_block = I_PIC_START_VALID || (I_SWAP_VALID && w_full);

  // The write address is the next sequential position (0..239).
  // A bad address is not accepted; producer must obey the contract.
  assign O_WR_READY        = I_RESETN && I_WR_ALLOW && !w_lifecycle_block &&
                      !w_full && (I_WR_ADDR == r_wr_count);
  assign O_RD_READY        = I_RESETN && I_RD_ALLOW && !w_lifecycle_block && w_slot_available;
  assign w_wr_fire         = I_WR_VALID && O_WR_READY;
  assign w_rd_fire         = I_RD_VALID && O_RD_READY;

  always_comb begin
    O_BANK_CLEAR = 2'b00;
    O_BANK_WR_EN = 2'b00;
    O_BANK_RD_EN = 2'b00;
    if (w_pic_fire) begin
      O_BANK_CLEAR = 2'b11;
    end
    else if (w_swap_fire) begin
      // The old read bank becomes the next write bank.
      O_BANK_CLEAR[!r_wr_bank] = 1'b1;
    end
    else begin
      O_BANK_WR_EN[r_wr_bank]  = w_wr_fire;
      O_BANK_RD_EN[!r_wr_bank] = w_rd_fire;
    end
  end

  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_wr_bank       <= 1'b0;
      r_rd_bank_valid <= 1'b0;
      r_wr_count      <= '0;
    end
    else if (w_pic_fire) begin
      r_wr_bank       <= 1'b0;
      r_rd_bank_valid <= 1'b0;
      r_wr_count      <= '0;
    end
    else if (w_swap_fire) begin
      r_wr_bank       <= !r_wr_bank;
      r_rd_bank_valid <= 1'b1;
      r_wr_count      <= '0;
    end
    else if (w_wr_fire) begin
      r_wr_count <= r_wr_count + 1'b1;
    end
  end

  // Role is stable while any response remains pending. Consequently no
  // second bank-tag register or additional data pipeline is needed.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_rsp_valid <= 1'b0;
    else if (w_pic_fire || w_swap_fire)
      r_rsp_valid <= 1'b0;
    else if (w_slot_available)
      r_rsp_valid <= w_rd_fire;
  end

`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      assert (r_wr_count <= PARA_ROW_COUNT) else $fatal(1, "LINE_CTRL: count overflow");
      assert ((O_BANK_WR_EN & O_BANK_RD_EN) == 2'b00) else $fatal(1, "LINE_CTRL: bank conflict");
      assert (!(w_swap_fire && (!w_full || !O_RD_EMPTY))) else $fatal(1, "LINE_CTRL: premature swap");
      if (I_WR_VALID && I_WR_ALLOW && !w_lifecycle_block && !w_full) begin
        assert (I_WR_ADDR == r_wr_count) else $fatal(1, "LINE_CTRL: non-sequential row write");
      end
    end
  end
`endif
endmodule: SPATIAL_MV_LINE_BANK_CTRL
