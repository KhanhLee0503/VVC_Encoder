//------------------------------------------------------------------------------
// Description: Implements MC_LUMA_FIR_CORE for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MC_LUMA_FIR_CORE (
  input                I_CLK,
  input                I_RESETN,
  input                I_VALID,
  input        [3:0]   I_PHASE,
  input        [1:0]   I_SCALE_MODE,
  input        [127:0] I_DATA,
  output logic         O_VALID,
  output logic [15:0]  O_DATA
);

logic        [3:0]  w_base_phase;
logic               w_reverse;
logic signed [23:0] w_tap [0:7];
logic signed [23:0] w_operand [0:14];
logic signed [23:0] w_group [0:3];
logic signed [23:0] r_group [0:3];
logic signed [23:0] r_sum;
logic        [1:0]  r_scale_1, r_scale_2;
logic               r_valid_1, r_valid_2;
logic        [15:0] w_scaled;

assign w_reverse    = (I_PHASE > 4'd8);
assign w_base_phase = w_reverse ? (4'(0) - I_PHASE) : I_PHASE;

for (genvar i = 0; i < 8; i++) begin : GEN_TAP
  assign w_tap[i] = w_reverse ?
    24'($signed(I_DATA[(8-1-i)*16 +: 16])) :
    24'($signed(I_DATA[i*16 +: 16]));
end

// Every table entry selects a constant shift of a sign-extended tap.
always_comb begin
  for (int i = 0; i < 15; i++)
    w_operand[i] = '0;
  unique casez (w_base_phase)
    4'd1: begin
      w_operand[2]  = w_tap[1] <<< 0;
      w_operand[4]  = w_tap[2] <<< 2;
      w_operand[5]  = w_tap[3] <<< 6;
      w_operand[6]  = w_tap[2] <<< 0;
      w_operand[7]  = w_tap[3] <<< 0;
      w_operand[8]  = w_tap[4] <<< 2;
      w_operand[11] = w_tap[5] <<< 1;
      w_operand[13] = w_tap[6] <<< 0;
    end
    4'd2: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 1;
      w_operand[3]  = w_tap[2] <<< 2;
      w_operand[4]  = w_tap[2] <<< 1;
      w_operand[5]  = w_tap[3] <<< 6;
      w_operand[6]  = w_tap[2] <<< 0;
      w_operand[7]  = w_tap[3] <<< 1;
      w_operand[8]  = w_tap[4] <<< 3;
      w_operand[11] = w_tap[5] <<< 1;
      w_operand[12] = w_tap[5] <<< 0;
      w_operand[13] = w_tap[6] <<< 0;
    end
    4'd3: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 1;
      w_operand[2]  = w_tap[1] <<< 0;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[5]  = w_tap[3] <<< 6;
      w_operand[7]  = w_tap[3] <<< 2;
      w_operand[8]  = w_tap[4] <<< 4;
      w_operand[9]  = w_tap[4] <<< 0;
      w_operand[10] = w_tap[4] <<< 2;
      w_operand[11] = w_tap[5] <<< 2;
      w_operand[13] = w_tap[6] <<< 0;
    end
    4'd4: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 2;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[4]  = w_tap[2] <<< 1;
      w_operand[5]  = w_tap[3] <<< 6;
      w_operand[6]  = w_tap[3] <<< 1;
      w_operand[7]  = w_tap[3] <<< 3;
      w_operand[8]  = w_tap[4] <<< 4;
      w_operand[9]  = w_tap[4] <<< 0;
      w_operand[11] = w_tap[5] <<< 2;
      w_operand[12] = w_tap[5] <<< 0;
      w_operand[13] = w_tap[6] <<< 0;
    end
    4'd5: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 2;
      w_operand[2]  = w_tap[2] <<< 0;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[4]  = w_tap[2] <<< 2;
      w_operand[5]  = w_tap[3] <<< 6;
      w_operand[6]  = w_tap[3] <<< 2;
      w_operand[7]  = w_tap[3] <<< 4;
      w_operand[8]  = w_tap[4] <<< 5;
      w_operand[9]  = w_tap[4] <<< 1;
      w_operand[10] = w_tap[4] <<< 3;
      w_operand[11] = w_tap[5] <<< 3;
      w_operand[12] = w_tap[6] <<< 0;
      w_operand[13] = w_tap[6] <<< 2;
      w_operand[14] = w_tap[7] <<< 0;
    end
    4'd6: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 1;
      w_operand[2]  = w_tap[1] <<< 0;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[4]  = w_tap[2] <<< 1;
      w_operand[5]  = w_tap[3] <<< 5;
      w_operand[6]  = w_tap[3] <<< 4;
      w_operand[7]  = w_tap[3] <<< 0;
      w_operand[8]  = w_tap[4] <<< 5;
      w_operand[9]  = w_tap[2] <<< 0;
      w_operand[10] = w_tap[4] <<< 0;
      w_operand[11] = w_tap[5] <<< 3;
      w_operand[12] = w_tap[5] <<< 1;
      w_operand[13] = w_tap[6] <<< 2;
      w_operand[14] = w_tap[7] <<< 0;
    end
    4'd7: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 2;
      w_operand[2]  = w_tap[3] <<< 0;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[4]  = w_tap[2] <<< 1;
      w_operand[5]  = w_tap[3] <<< 5;
      w_operand[6]  = w_tap[3] <<< 4;
      w_operand[7]  = w_tap[3] <<< 2;
      w_operand[8]  = w_tap[4] <<< 5;
      w_operand[9]  = w_tap[4] <<< 1;
      w_operand[10] = w_tap[2] <<< 0;
      w_operand[11] = w_tap[5] <<< 3;
      w_operand[12] = w_tap[5] <<< 1;
      w_operand[13] = w_tap[6] <<< 2;
      w_operand[14] = w_tap[7] <<< 0;
    end
    4'd8: begin
      w_operand[0]  = w_tap[0] <<< 0;
      w_operand[1]  = w_tap[1] <<< 2;
      w_operand[2]  = w_tap[5] <<< 0;
      w_operand[3]  = w_tap[2] <<< 3;
      w_operand[4]  = w_tap[2] <<< 1;
      w_operand[5]  = w_tap[3] <<< 5;
      w_operand[6]  = w_tap[3] <<< 3;
      w_operand[8]  = w_tap[4] <<< 5;
      w_operand[9]  = w_tap[4] <<< 3;
      w_operand[10] = w_tap[2] <<< 0;
      w_operand[11] = w_tap[5] <<< 3;
      w_operand[12] = w_tap[5] <<< 2;
      w_operand[13] = w_tap[6] <<< 2;
      w_operand[14] = w_tap[7] <<< 0;
    end
    default: begin
    end
  endcase
end

assign w_group[0] = (w_operand[1]-w_operand[0])+(w_operand[2]-w_operand[3]);
assign w_group[1] = (w_operand[5]-w_operand[4])+(w_operand[6]-w_operand[7]);
assign w_group[2] = (w_operand[8]+w_operand[9])-(w_operand[10]+w_operand[11]);
assign w_group[3] = (w_operand[13]-w_operand[12])-w_operand[14];

MC_INTERPOLATION_SCALING u_scaling (
  .I_SUM        (r_sum),
  .I_SCALE_MODE (r_scale_2),
  .O_DATA       (w_scaled)
);

always_ff @(posedge I_CLK or negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_valid_1 <= 1'b0;
    r_valid_2 <= 1'b0;
    O_VALID   <= 1'b0;
  end
  else begin
    r_valid_1 <= I_VALID;
    r_valid_2 <= r_valid_1;
    O_VALID   <= r_valid_2;
  end
end

always_ff @(posedge I_CLK) begin
  if (I_VALID) begin
    for (int i = 0; i < 4; i++)
      r_group[i] <= w_group[i];
    r_scale_1 <= I_SCALE_MODE;
  end
  if (r_valid_1) begin
    r_sum     <= (r_group[0]+r_group[1])+(r_group[2]+r_group[3]);
    r_scale_2 <= r_scale_1;
  end
  if (r_valid_2)
    O_DATA <= w_scaled;
end

endmodule: MC_LUMA_FIR_CORE
