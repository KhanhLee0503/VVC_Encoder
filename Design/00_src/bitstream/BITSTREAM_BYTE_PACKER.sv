`timescale 1ns/1ps

module BITSTREAM_BYTE_PACKER (
  input                I_CLK, I_RESETN,
  input                I_START,
  input        [3:0]   I_START_LANE,
  input                I_VALID,
  output logic         O_READY,
  input        [7:0]   I_DATA,
  input                I_LAST,
  output logic         O_VALID,
  input                I_READY,
  output logic [127:0] O_DATA,
  output logic [15:0]  O_STRB,
  output logic         O_EMPTY
);

  logic [127:0] r_data, w_data;
  logic [15:0]  r_strb, w_strb;
  logic [3:0]   r_lane;
  logic         r_valid, r_active;

  assign O_READY = r_active && !r_valid;
  assign O_VALID = r_valid;
  assign O_DATA  = r_data;
  assign O_STRB  = r_strb;
  assign O_EMPTY = !r_valid && (r_strb == 16'd0);

  always_comb begin
    w_data                = r_data;
    w_strb                = r_strb;
    w_data[8*r_lane +: 8] = I_DATA;
    w_strb[r_lane]        = 1'b1;
  end

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_data   <= '0;
      r_strb   <= '0;
      r_lane   <= '0;
      r_valid  <= 1'b0;
      r_active <= 1'b0;
    end else if (I_START) begin
      r_data   <= '0;
      r_strb   <= '0;
      r_lane   <= I_START_LANE;
      r_valid  <= 1'b0;
      r_active <= 1'b1;
    end else if (O_VALID && I_READY) begin
      r_valid <= 1'b0;
      r_data  <= '0;
      r_strb  <= '0;
      r_lane  <= '0;
    end else if (I_VALID && O_READY) begin
      r_data <= w_data;
      r_strb <= w_strb;
      if (I_LAST || (r_lane == 4'd15)) begin
        r_valid <= 1'b1;
        if (I_LAST) r_active <= 1'b0;
      end else begin
        r_lane <= r_lane + 4'd1;
      end
    end
  end
endmodule
