`timescale 1ns/1ps
module PARTITION_FEATURE_AGGREGATE_32 (
  input I_CLK, I_RESETN, I_CLEAR, I_VALID,
  input [1:0] I_X,
  input [2:0] I_Y,
  input [113:0] I_LEFT, I_RIGHT,
  output logic O_VALID,
  output logic [3:0] O_ADDR,
  output logic [125:0] O_DATA
);
logic [119:0] r_horizontal, r_line [0:3];
logic [1:0] r_x;
logic [2:0] r_y;
logic r_valid;
logic [119:0] w_horizontal;
logic [125:0] w_vertical;
assign w_horizontal[101 +: 19] = {1'b0,I_LEFT[96 +: 18]} + {1'b0,I_RIGHT[96 +: 18]};
assign w_vertical[106 +: 20] = {1'b0,r_horizontal[101 +: 19]} + {1'b0,r_line[r_x][101 +: 19]};
assign w_horizontal[72 +: 29] = {1'b0,I_LEFT[68 +: 28]} + {1'b0,I_RIGHT[68 +: 28]};
assign w_vertical[76 +: 30] = {1'b0,r_horizontal[72 +: 29]} + {1'b0,r_line[r_x][72 +: 29]};
assign w_horizontal[54 +: 18] = {1'b0,I_LEFT[51 +: 17]} + {1'b0,I_RIGHT[51 +: 17]};
assign w_vertical[57 +: 19] = {1'b0,r_horizontal[54 +: 18]} + {1'b0,r_line[r_x][54 +: 18]};
assign w_horizontal[36 +: 18] = {1'b0,I_LEFT[34 +: 17]} + {1'b0,I_RIGHT[34 +: 17]};
assign w_vertical[38 +: 19] = {1'b0,r_horizontal[36 +: 18]} + {1'b0,r_line[r_x][36 +: 18]};
assign w_horizontal[18 +: 18] = {1'b0,I_LEFT[17 +: 17]} + {1'b0,I_RIGHT[17 +: 17]};
assign w_vertical[19 +: 19] = {1'b0,r_horizontal[18 +: 18]} + {1'b0,r_line[r_x][18 +: 18]};
assign w_horizontal[0 +: 18] = {1'b0,I_LEFT[0 +: 17]} + {1'b0,I_RIGHT[0 +: 17]};
assign w_vertical[0 +: 19] = {1'b0,r_horizontal[0 +: 18]} + {1'b0,r_line[r_x][0 +: 18]};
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
