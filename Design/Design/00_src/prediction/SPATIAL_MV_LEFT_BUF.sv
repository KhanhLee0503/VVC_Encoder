//-----------------------------------------------------------
// Description: Stores the right boundary of the previous CTU
// as 16 motion entries. Boundary controller owns lifecycle.
// One-cycle registered read with an elastic response slot.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LEFT_BUF
  import AMVP_PKG::*;
(
  input                                      I_CLK,
  input                                      I_RESETN,
  input                                      I_INVALIDATE,
  input                                      I_WR_EN,
  input               [PARA_GRID_IDX_WD-1:0] I_WR_ADDR,
  input                                      I_WR_VALID,
  input                                      I_WR_IS_INTER,
  input        signed [PARA_MV_WD-1:0]       I_WR_MV_X,
  input        signed [PARA_MV_WD-1:0]       I_WR_MV_Y,
  input                                      I_RD_ALLOW,
  input                                      I_RD_VALID,
  output logic                               O_RD_READY,
  input               [PARA_GRID_IDX_WD-1:0] I_RD_ADDR,
  output logic                               O_RSP_VALID,
  input                                      I_RSP_READY,
  output logic                               O_ENTRY_VALID,
  output logic                               O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]       O_MV_X,
  output logic signed [PARA_MV_WD-1:0]       O_MV_Y,
  output logic                               O_RD_EMPTY
);
  (* ram_style = "registers" *) logic signed [PARA_MV_WD-1:0] r_mv_x_array [0:PARA_CTU_GRID-1];
  (* ram_style = "registers" *) logic signed [PARA_MV_WD-1:0] r_mv_y_array [0:PARA_CTU_GRID-1];
  logic        [PARA_CTU_GRID-1:0] r_valid_map;
  logic        [PARA_CTU_GRID-1:0] r_inter_map;

  logic                            r_rsp_valid;
  logic                            r_entry_valid;
  logic                            r_entry_is_inter;
  logic signed [PARA_MV_WD-1:0]    r_rsp_mv_x;
  logic signed [PARA_MV_WD-1:0]    r_rsp_mv_y;

  logic                            w_slot_available;
  logic                            w_rd_fire;
  logic                            w_invalidate_fire;
  logic                            w_wr_fire;
  logic                            w_mv_available;

  // Invalidate/write are strobes, not ready/valid requests.
  // The owner must drain O_RD_EMPTY before issuing either.
  // Guard against modification of state while a response is pending.
  assign O_RD_EMPTY        = !r_rsp_valid;
  assign w_invalidate_fire = I_RESETN && I_INVALIDATE && O_RD_EMPTY;
  assign w_wr_fire         = I_RESETN && I_WR_EN && !I_INVALIDATE && O_RD_EMPTY;

  // Invalidate > write > read. Read disable never blocks a pending response.
  assign w_slot_available  = !r_rsp_valid || I_RSP_READY;
  assign O_RD_READY        = I_RESETN && I_RD_ALLOW && !I_INVALIDATE
                    && !I_WR_EN && w_slot_available;
  assign w_rd_fire         = I_RD_VALID && O_RD_READY;

  // Payload has no reset or invalidate. Invalid/intra payload is don't care
  // internally and is masked on read. This array is a small register file.
  always_ff @ (posedge I_CLK) begin
    if (w_wr_fire) begin
      r_mv_x_array[I_WR_ADDR] <= I_WR_MV_X;
      r_mv_y_array[I_WR_ADDR] <= I_WR_MV_Y;
    end
  end

  // VALID means a committed entry, independent of the write strobe.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (w_invalidate_fire) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (w_wr_fire) begin
      r_valid_map[I_WR_ADDR] <= I_WR_VALID;
      r_inter_map[I_WR_ADDR] <= I_WR_VALID && I_WR_IS_INTER;
    end
  end

  // One elastic response slot. Consume-and-replace is supported.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rsp_valid      <= 1'b0;
      r_entry_valid    <= 1'b0;
      r_entry_is_inter <= 1'b0;
    end
    else begin
      if (w_slot_available)
        r_rsp_valid <= w_rd_fire;

      if (w_invalidate_fire) begin
        r_entry_valid    <= 1'b0;
        r_entry_is_inter <= 1'b0;
      end
      else if (w_rd_fire) begin
        r_entry_valid    <= r_valid_map[I_RD_ADDR];
        r_entry_is_inter <= r_valid_map[I_RD_ADDR] && r_inter_map[I_RD_ADDR];
      end
    end
  end

  // Register the selected payload in the same cycle as its status bits.
  always_ff @ (posedge I_CLK) begin
    if (w_rd_fire) begin
      r_rsp_mv_x <= r_mv_x_array[I_RD_ADDR];
      r_rsp_mv_y <= r_mv_y_array[I_RD_ADDR];
    end
  end

  assign O_RSP_VALID      = r_rsp_valid;
  assign O_ENTRY_VALID    = r_rsp_valid && r_entry_valid;
  assign O_ENTRY_IS_INTER = O_ENTRY_VALID && r_entry_is_inter;
  assign w_mv_available   = O_ENTRY_IS_INTER;
  assign O_MV_X           = w_mv_available ? r_rsp_mv_x : '0;
  assign O_MV_Y           = w_mv_available ? r_rsp_mv_y : '0;

  // Illegal lifecycle strobes must never silently lose a boundary entry.
  // These checks are simulation-only; upstream owns protocol recovery.
`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      assert (!(I_INVALIDATE && I_WR_EN))
        else $fatal(1, "LEFT_BUF: invalidate and write overlap");
      assert (!((I_INVALIDATE || I_WR_EN) && !O_RD_EMPTY))
        else $fatal(1, "LEFT_BUF: lifecycle strobe before response drain");
      if (w_wr_fire && I_WR_VALID && I_WR_IS_INTER) begin
        assert ((I_WR_MV_X[PARA_MV_ALIGN_BITS-1:0] == '0) &&
                (I_WR_MV_Y[PARA_MV_ALIGN_BITS-1:0] == '0))
          else $fatal(1, "LEFT_BUF: non-quarter-pel inter MV");
      end
    end
  end
`endif
endmodule: SPATIAL_MV_LEFT_BUF
