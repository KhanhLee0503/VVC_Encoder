//-----------------------------------------------------------
// Description: One 240-entry motion line bank. Payload RAM
// has synchronous read and no reset. Status maps clear in one
// edge. All strobes are owned by the line bank controller.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LINE_BANK
  import AMVP_PKG::*;
(
  input                                       I_CLK,
  input                                       I_RESETN,
  input                                       I_INVALIDATE,
  input                                       I_WR_EN,
  input               [PARA_LINE_ADDR_WD-1:0] I_WR_ADDR,
  input                                       I_WR_VALID,
  input                                       I_WR_IS_INTER,
  input        signed [PARA_MV_WD-1:0]        I_WR_MV_X,
  input        signed [PARA_MV_WD-1:0]        I_WR_MV_Y,
  input                                       I_RD_EN,
  input               [PARA_LINE_ADDR_WD-1:0] I_RD_ADDR,
  output logic                                O_ENTRY_VALID,
  output logic                                O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]        O_MV_X,
  output logic signed [PARA_MV_WD-1:0]        O_MV_Y
);
  (* ram_style = "block" *) logic [PARA_MV_PAYLOAD_WD-1:0] r_memory [0:PARA_LINE_DEPTH-1];
  logic [PARA_LINE_DEPTH-1:0]    r_valid_map, r_inter_map;
  logic [PARA_MV_PAYLOAD_WD-1:0] r_rd_payload;
  logic                          r_rd_valid, r_rd_inter;
  logic                          w_wr_fire, w_rd_fire, w_rd_in_range;

  assign w_wr_fire     = I_RESETN && I_WR_EN && !I_INVALIDATE && !I_RD_EN &&
                         (int'(I_WR_ADDR) < PARA_LINE_DEPTH);
  assign w_rd_fire     = I_RESETN && I_RD_EN && !I_INVALIDATE && !I_WR_EN;
  assign w_rd_in_range = (int'(I_RD_ADDR) < PARA_LINE_DEPTH);

  // No reset on either the RAM contents or its registered read payload.
  always_ff @ (posedge I_CLK) begin
    if (w_wr_fire)
      r_memory[I_WR_ADDR] <= {I_WR_MV_X, I_WR_MV_Y};
  end

  always_ff @ (posedge I_CLK) begin
    if (w_rd_fire && w_rd_in_range)
      r_rd_payload <= r_memory[I_RD_ADDR];
  end

  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (I_INVALIDATE) begin
      r_valid_map <= '0;
      r_inter_map <= '0;
    end
    else if (w_wr_fire) begin
      r_valid_map[I_WR_ADDR] <= I_WR_VALID;
      r_inter_map[I_WR_ADDR] <= I_WR_VALID && I_WR_IS_INTER;
    end
  end

  // Status is registered at the same edge as the RAM read.
  // Out-of-range reads return an invalid entry without accessing RAM.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_rd_valid <= 1'b0;
      r_rd_inter <= 1'b0;
    end
    else if (I_INVALIDATE) begin
      r_rd_valid <= 1'b0;
      r_rd_inter <= 1'b0;
    end
    else if (w_rd_fire) begin
      if (w_rd_in_range) begin
        r_rd_valid <= r_valid_map[I_RD_ADDR];
        r_rd_inter <= r_valid_map[I_RD_ADDR] && r_inter_map[I_RD_ADDR];
      end
      else begin
        r_rd_valid <= 1'b0;
        r_rd_inter <= 1'b0;
      end
    end
  end

  assign O_ENTRY_VALID    = r_rd_valid;
  assign O_ENTRY_IS_INTER = r_rd_valid && r_rd_inter;
  assign O_MV_X           = O_ENTRY_IS_INTER ? $signed(r_rd_payload[PARA_MV_PAYLOAD_WD-1:PARA_MV_WD]) : '0;
  assign O_MV_Y           = O_ENTRY_IS_INTER ? $signed(r_rd_payload[PARA_MV_WD-1:0]) : '0;

`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      assert (!(I_RD_EN && I_WR_EN)) else $fatal(1, "LINE_BANK: simultaneous read/write");
      assert (!(I_INVALIDATE && (I_RD_EN || I_WR_EN))) else $fatal(1, "LINE_BANK: clear/access overlap");
      if (I_WR_EN) begin
        assert (int'(I_WR_ADDR) < PARA_LINE_DEPTH) else $fatal(1, "LINE_BANK: invalid write address");
        if (I_WR_VALID && I_WR_IS_INTER) begin
          assert ((I_WR_MV_X[PARA_MV_ALIGN_BITS-1:0] == '0) &&
                  (I_WR_MV_Y[PARA_MV_ALIGN_BITS-1:0] == '0))
            else $fatal(1, "LINE_BANK: non-quarter-pel inter MV");
        end
      end
    end
  end
`endif
endmodule: SPATIAL_MV_LINE_BANK
