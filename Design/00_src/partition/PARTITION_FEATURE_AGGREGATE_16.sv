`timescale 1ns/1ps
module PARTITION_FEATURE_AGGREGATE_16 (
  input I_CLK, I_RESETN, I_CLEAR, I_VALID,
  input [2:0] I_X,
  input [3:0] I_Y,
  input [101:0] I_LEFT, I_RIGHT,
  output logic O_VALID,
  output logic [5:0] O_ADDR,
  output logic [113:0] O_DATA
);
logic [107:0] r_horizontal, r_line [0:7];
logic [2:0] r_x;
logic [3:0] r_y;
logic r_valid;
logic [107:0] w_horizontal;
logic [113:0] w_vertical;
assign w_horizontal[91 +: 17] = {1'b0,I_LEFT[86 +: 16]} + {1'b0,I_RIGHT[86 +: 16]};
assign w_vertical[96 +: 18] = {1'b0,r_horizontal[91 +: 17]} + {1'b0,r_line[r_x][91 +: 17]};
assign w_horizontal[64 +: 27] = {1'b0,I_LEFT[60 +: 26]} + {1'b0,I_RIGHT[60 +: 26]};
assign w_vertical[68 +: 28] = {1'b0,r_horizontal[64 +: 27]} + {1'b0,r_line[r_x][64 +: 27]};
assign w_horizontal[48 +: 16] = {1'b0,I_LEFT[45 +: 15]} + {1'b0,I_RIGHT[45 +: 15]};
assign w_vertical[51 +: 17] = {1'b0,r_horizontal[48 +: 16]} + {1'b0,r_line[r_x][48 +: 16]};
assign w_horizontal[32 +: 16] = {1'b0,I_LEFT[30 +: 15]} + {1'b0,I_RIGHT[30 +: 15]};
assign w_vertical[34 +: 17] = {1'b0,r_horizontal[32 +: 16]} + {1'b0,r_line[r_x][32 +: 16]};
assign w_horizontal[16 +: 16] = {1'b0,I_LEFT[15 +: 15]} + {1'b0,I_RIGHT[15 +: 15]};
assign w_vertical[17 +: 17] = {1'b0,r_horizontal[16 +: 16]} + {1'b0,r_line[r_x][16 +: 16]};
assign w_horizontal[0 +: 16] = {1'b0,I_LEFT[0 +: 15]} + {1'b0,I_RIGHT[0 +: 15]};
assign w_vertical[0 +: 17] = {1'b0,r_horizontal[0 +: 16]} + {1'b0,r_line[r_x][0 +: 16]};
always_ff @(posedge I_CLK) begin
  if (I_VALID) begin
    r_horizontal <= w_horizontal;
    r_x <= I_X;
    r_y <= I_Y;
  end
  if (r_valid && !r_y[0]) r_line[r_x] <= r_horizontal;
  if (r_valid && r_y[0]) begin
    O_DATA <= w_vertical;
    O_ADDR <= {r_y[$bits(r_y)-1:1],r_x};
  end
end
always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin r_valid <= 0; O_VALID <= 0; end
  else if (I_CLEAR) begin r_valid <= 0; O_VALID <= 0; end
  else begin r_valid <= I_VALID; O_VALID <= r_valid && r_y[0]; end
end
endmodule
