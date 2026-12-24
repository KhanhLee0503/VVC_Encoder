`timescale 1ns/1ps
module PARTITION_FEATURE_AGGREGATE_8 (
  input I_CLK, I_RESETN, I_CLEAR, I_VALID,
  input [3:0] I_X,
  input [4:0] I_Y,
  input [89:0] I_LEFT, I_RIGHT,
  output logic O_VALID,
  output logic [7:0] O_ADDR,
  output logic [101:0] O_DATA
);
logic [95:0] r_horizontal, r_line [0:15];
logic [3:0] r_x;
logic [4:0] r_y;
logic r_valid;
logic [95:0] w_horizontal;
logic [101:0] w_vertical;
assign w_horizontal[81 +: 15] = {1'b0,I_LEFT[76 +: 14]} + {1'b0,I_RIGHT[76 +: 14]};
assign w_vertical[86 +: 16] = {1'b0,r_horizontal[81 +: 15]} + {1'b0,r_line[r_x][81 +: 15]};
assign w_horizontal[56 +: 25] = {1'b0,I_LEFT[52 +: 24]} + {1'b0,I_RIGHT[52 +: 24]};
assign w_vertical[60 +: 26] = {1'b0,r_horizontal[56 +: 25]} + {1'b0,r_line[r_x][56 +: 25]};
assign w_horizontal[42 +: 14] = {1'b0,I_LEFT[39 +: 13]} + {1'b0,I_RIGHT[39 +: 13]};
assign w_vertical[45 +: 15] = {1'b0,r_horizontal[42 +: 14]} + {1'b0,r_line[r_x][42 +: 14]};
assign w_horizontal[28 +: 14] = {1'b0,I_LEFT[26 +: 13]} + {1'b0,I_RIGHT[26 +: 13]};
assign w_vertical[30 +: 15] = {1'b0,r_horizontal[28 +: 14]} + {1'b0,r_line[r_x][28 +: 14]};
assign w_horizontal[14 +: 14] = {1'b0,I_LEFT[13 +: 13]} + {1'b0,I_RIGHT[13 +: 13]};
assign w_vertical[15 +: 15] = {1'b0,r_horizontal[14 +: 14]} + {1'b0,r_line[r_x][14 +: 14]};
assign w_horizontal[0 +: 14] = {1'b0,I_LEFT[0 +: 13]} + {1'b0,I_RIGHT[0 +: 13]};
assign w_vertical[0 +: 15] = {1'b0,r_horizontal[0 +: 14]} + {1'b0,r_line[r_x][0 +: 14]};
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
