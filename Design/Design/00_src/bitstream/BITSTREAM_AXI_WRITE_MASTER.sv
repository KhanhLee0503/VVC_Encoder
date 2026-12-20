`timescale 1ns/1ps

module BITSTREAM_AXI_WRITE_MASTER (
  input                I_CLK, I_RESETN,
  input                I_REQ_VALID,
  output logic         O_REQ_READY,
  input        [63:0]  I_REQ_ADDR,
  input        [4:0]   I_REQ_BEATS,
  input                I_FIFO_VALID,
  output logic         O_FIFO_READY,
  input        [127:0] I_FIFO_DATA,
  input        [15:0]  I_FIFO_STRB,
  output logic         O_BUSY, O_DONE, O_ERROR,
  output logic [4:0]   O_DONE_BEATS,
  output logic         O_AXI_AWVALID,
  input                I_AXI_AWREADY,
  output logic [63:0]  O_AXI_AWADDR,
  output logic [7:0]   O_AXI_AWLEN,
  output logic [2:0]   O_AXI_AWSIZE,
  output logic [1:0]   O_AXI_AWBURST,
  output logic         O_AXI_AWID,
  output logic         O_AXI_AWLOCK,
  output logic [3:0]   O_AXI_AWCACHE,
  output logic [2:0]   O_AXI_AWPROT,
  output logic [3:0]   O_AXI_AWQOS,
  output logic         O_AXI_WVALID,
  input                I_AXI_WREADY,
  output logic [127:0] O_AXI_WDATA,
  output logic [15:0]  O_AXI_WSTRB,
  output logic         O_AXI_WLAST,
  input                I_AXI_BVALID,
  output logic         O_AXI_BREADY,
  input        [1:0]   I_AXI_BRESP,
  input                I_AXI_BID
);

  logic        r_busy, r_aw_pending;
  logic [4:0]  r_total, r_remaining;
  logic [63:0] r_addr;

  assign O_REQ_READY   = !r_busy && !O_DONE && !O_ERROR;
  assign O_BUSY        = r_busy;
  assign O_AXI_AWVALID = r_busy && r_aw_pending;
  assign O_AXI_AWADDR  = r_addr;
  assign O_AXI_AWLEN   = {3'b0,r_total} - 8'd1;
  assign O_AXI_AWSIZE  = 3'd4;
  assign O_AXI_AWBURST = 2'b01;
  assign O_AXI_AWID    = 1'b0;
  assign O_AXI_AWLOCK  = 1'b0;
  assign O_AXI_AWCACHE = 4'b0010;
  assign O_AXI_AWPROT  = 3'b000;
  assign O_AXI_AWQOS   = 4'd0;
  // W must not wait for AWREADY. The complete burst is reserved in FIFO.
  assign O_AXI_WVALID  = r_busy && (r_remaining != 5'd0) && I_FIFO_VALID;
  assign O_AXI_WDATA   = I_FIFO_DATA;
  assign O_AXI_WSTRB   = I_FIFO_STRB;
  assign O_AXI_WLAST   = O_AXI_WVALID && (r_remaining == 5'd1);
  assign O_FIFO_READY  = O_AXI_WVALID && I_AXI_WREADY;
  assign O_AXI_BREADY  = r_busy && !r_aw_pending && (r_remaining == 5'd0);

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_busy       <= 1'b0;
      r_aw_pending <= 1'b0;
      r_total      <= '0;
      r_remaining  <= '0;
      r_addr       <= '0;
      O_DONE       <= 1'b0;
      O_ERROR      <= 1'b0;
      O_DONE_BEATS <= '0;
    end else begin
      O_DONE <= 1'b0;
      if (I_REQ_VALID && O_REQ_READY) begin
        if ((I_REQ_BEATS == 5'd0) || (I_REQ_BEATS > 5'd16) ||
            (I_REQ_ADDR[3:0] != 4'd0) ||
            ({1'b0,I_REQ_ADDR[11:0]} + {4'b0,I_REQ_BEATS,4'b0} > 13'd4096)) begin
          O_ERROR <= 1'b1;
        end else begin
          r_busy       <= 1'b1;
          r_aw_pending <= 1'b1;
          r_addr       <= I_REQ_ADDR;
          r_total      <= I_REQ_BEATS;
          r_remaining  <= I_REQ_BEATS;
        end
      end
      if (O_AXI_AWVALID && I_AXI_AWREADY) r_aw_pending <= 1'b0;
      if (O_FIFO_READY) r_remaining <= r_remaining - 5'd1;
      if (I_AXI_BVALID && O_AXI_BREADY) begin
        r_busy <= 1'b0;
        if ((I_AXI_BRESP != 2'b00) || I_AXI_BID) begin
          O_ERROR <= 1'b1;
        end else begin
          O_DONE       <= 1'b1;
          O_DONE_BEATS <= r_total;
        end
      end
    end
  end
endmodule
