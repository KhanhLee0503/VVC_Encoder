//-----------------------------------------------------------
// Description: This module derives boundary strength from the committed P-side and Q-side coding context.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_BOUNDARY_STRENGTH
  import DBF_COMMON_PKG::*;
(
  input        [PARA_FL_WD-1:0]        I_FL,
  input        [PARA_COMPONENT_WD-1:0] I_COMP,
  input                                I_INTRA,
  input                                I_CBF,
  input signed [18:0]                  I_DX,
  input signed [18:0]                  I_DY,
  output logic [PARA_BS_WD-1:0]        O_BS
);

  FL_T fl;

  assign fl = I_FL;

  always_comb begin
    O_BS = '0;

    if (fl.ELIGIBLE && !fl.ERROR) begin
      if (I_INTRA)
        O_BS = 2'd2;
      else if (I_CBF)
        O_BS = 2'd1;
      else if (I_COMP == COMP_Y &&
                ((I_DX >= 19'sd8) || (I_DX <= -19'sd8) ||
                (I_DY >= 19'sd8) || (I_DY <= -19'sd8)))
        O_BS = 2'd1;
    end
  end

endmodule: DBF_BOUNDARY_STRENGTH
