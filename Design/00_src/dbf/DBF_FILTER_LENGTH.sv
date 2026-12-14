//-----------------------------------------------------------
// Description: This module checks edge eligibility and derives raw and effective filter lengths.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_FILTER_LENGTH
  import DBF_COMMON_PKG::*;
(
  input        [PARA_FD_EDGE_WD-1:0] I_EDGE,
  output logic [PARA_FL_WD-1:0]      O_FL
);

  logic       inside_picture;
  logic       grid;
  logic       geom_ok;
  logic [1:0] ps;
  logic [1:0] qs;
  COORD_T     edge_axis;
  COORD_T     along_axis;
  COORD_T     limit_axis;
  COORD_T     limit_along;
  FD_EDGE_T   edge_data;
  FL_T        fl;

  assign edge_data = I_EDGE;
  assign O_FL = fl;

  always_comb begin
    fl = '0;
    ps = edge_data.HOR_EDGE ? edge_data.P.HEIGHT_CODE : edge_data.P.WIDTH_CODE;
    qs = edge_data.HOR_EDGE ? edge_data.Q.HEIGHT_CODE : edge_data.Q.WIDTH_CODE;
    edge_axis = edge_data.HOR_EDGE ? edge_data.Y : edge_data.X;
    along_axis = edge_data.HOR_EDGE ? edge_data.X : edge_data.Y;
    if (edge_data.COMP == COMP_Y) begin
      limit_axis = edge_data.HOR_EDGE ? 12'sd1080 : 12'sd1920;
      limit_along = edge_data.HOR_EDGE ? 12'sd1920 : 12'sd1080;
    end else begin
      limit_axis = edge_data.HOR_EDGE ? 12'sd540 : 12'sd960;
      limit_along = edge_data.HOR_EDGE ? 12'sd960 : 12'sd540;
    end
    inside_picture = (edge_axis > 12'sd0) && (edge_axis < limit_axis) &&
        (along_axis >= 12'sd0) && (along_axis <= limit_along - 12'sd4);
    grid = (edge_axis[2:0] == '0) && (along_axis[1:0] == '0);
    geom_ok = (edge_data.P.WIDTH_CODE != 2'd3) && (edge_data.P.HEIGHT_CODE != 2'd3) &&
          (edge_data.Q.WIDTH_CODE != 2'd3) && (edge_data.Q.HEIGHT_CODE != 2'd3);
    if (edge_data.ENABLE && (edge_data.COMP == 2'd3))
      fl.ERROR = 1'b1;
    else if (edge_data.ENABLE && inside_picture && grid) begin
      if (!edge_data.P_VALID || !edge_data.Q_VALID || !geom_ok)
        fl.ERROR = 1'b1;
      else if (edge_data.P_ID != edge_data.Q_ID) begin
        fl.ELIGIBLE = 1'b1;
        fl.HCTU = edge_data.HOR_EDGE && ((edge_data.COMP == COMP_Y) ?
                (edge_axis[6:0] == '0) : (edge_axis[5:0] == '0));
        if (edge_data.COMP == COMP_Y) begin
          fl.RAW_P = (ps == SIZE_32) ? 3'd7 : 3'd3;
          fl.RAW_Q = (qs == SIZE_32) ? 3'd7 : 3'd3;
          fl.EFF_P = fl.HCTU ? 3'd3 : fl.RAW_P;
          fl.EFF_Q = fl.RAW_Q;
        end else begin
          fl.LARGE_C = (ps != SIZE_8) && (qs != SIZE_8);
          fl.RAW_P = fl.LARGE_C ? 3'd3 : 3'd1;
          fl.RAW_Q = fl.RAW_P;
          fl.EFF_P = fl.HCTU ? 3'd1 : fl.RAW_P;
          fl.EFF_Q = fl.RAW_Q;
        end
      end
    end
  end

endmodule: DBF_FILTER_LENGTH
