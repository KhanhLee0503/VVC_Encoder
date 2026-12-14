//-----------------------------------------------------------
// Description: Expand durable CU metadata into the DBF 8x8 grid.
// One CTU at a time. The caller must serialize CTU ownership.
//-----------------------------------------------------------
`timescale 1ns/1ps
module DBF_CU_MAP_COLLECTOR
  import DBF_COMMON_PKG::*;
(
  input                          I_CLK,
  input                          I_RESETN,
  input                          I_CLEAR,
  input                          I_CTU_START,
  input          [8:0]           I_CTU_ID,
  input                          I_CU_VALID,
  input          [119:0]         I_CU_INFO,
  input          [7:0]           I_CELL,
  output logic                   O_CELL_VALID,
  output logic   [7:0]           O_CU_ID,
  output logic   [64:0]          O_META,
  output logic                   O_COMPLETE,
  output logic                   O_BUSY,
  output logic                   O_ERROR
);
  logic [8:0] r_ctu;
  logic r_active, r_busy, r_error;
  logic [255:0] r_seen, r_cu_seen;
  logic [8:0] r_cells;
  logic [7:0] r_cu, w_cu, w_cell;
  logic [8:0] w_ctu;
  logic [6:0] w_x, w_y;
  logic [5:0] w_w, w_h;
  logic [7:0] w_vw, w_vh;
  logic w_inter;
  logic [2:0] w_cbf;
  logic signed [17:0] w_mvx, w_mvy;
  logic [6:0] w_qy, w_qcb, w_qcr;
  logic [3:0] r_x0, r_y0, r_dx, r_dy;
  logic [2:0] r_nx, r_ny;
  logic [7:0] r_map [0:255];
  CU_META_T r_meta [0:255];
  CU_META_T w_meta;
  logic w_legal;
  assign {w_ctu, w_cu, w_x, w_y, w_w, w_h, w_vw, w_vh, w_inter, w_cbf, w_mvx, w_mvy, w_qy, w_qcb, w_qcr} = I_CU_INFO;
  function automatic logic [1:0] f_size(input logic [5:0] size);
    unique casez (size)
      6'd8:  return 2'd0;
      6'd16: return 2'd1;
      6'd32: return 2'd2;
      default: return 2'd3;
    endcase
  endfunction
  always_comb begin
    w_meta = '0;
    w_meta.WIDTH_CODE = SIZE_CODE_T'(f_size(w_w));
    w_meta.HEIGHT_CODE = SIZE_CODE_T'(f_size(w_h));
    w_meta.IS_INTRA = !w_inter;
    // 10-bit QpBdOffset = 12. Do not feed QP prime directly to DBF.
    w_meta.QP_Y = QP_T'({1'b0, w_qy} - 8'd12);
    w_meta.QP_CB = QP_T'({1'b0, w_qcb} - 8'd12);
    w_meta.QP_CR = QP_T'({1'b0, w_qcr} - 8'd12);
    w_meta.CBF_Y = w_cbf[0];
    w_meta.CBF_CB = w_cbf[1];
    w_meta.CBF_CR = w_cbf[2];
    w_meta.MV_X = w_inter ? w_mvx : '0;
    w_meta.MV_Y = w_inter ? w_mvy : '0;
  end
  assign w_legal = r_active && !r_busy && w_ctu == r_ctu && !r_cu_seen[w_cu] &&
    f_size(w_w) != 3 && f_size(w_h) != 3 && w_x[2:0] == 0 && w_y[2:0] == 0 &&
    w_vw == {2'b0, w_w} && w_vh == {2'b0, w_h} &&
    ({1'b0, w_x} + {2'b0, w_w}) <= 8'd128 &&
    ({1'b0, w_y} + {2'b0, w_h}) <= (r_ctu >= 9'd120 ? 8'd56 : 8'd128) &&
    w_qy <= 7'd75 && w_qcb <= 7'd75 && w_qcr <= 7'd75;
  assign w_cell = {4'(r_y0 + r_dy), 4'(r_x0 + r_dx)};
  assign O_CELL_VALID = r_seen[I_CELL] && !r_error;
  assign O_CU_ID = r_map[I_CELL];
  assign O_META = r_meta[O_CU_ID];
  assign O_COMPLETE = r_active && !r_busy && !r_error && r_cells == (r_ctu >= 9'd120 ? 9'd112 : 9'd256);
  assign O_ERROR = r_error;
  assign O_BUSY = r_busy;
  always_ff @(posedge I_CLK) begin
    if (!I_RESETN || I_CLEAR) begin
      r_ctu <= '0;
      r_active <= 1'b0;
      r_busy <= 1'b0;
      r_error <= 1'b0;
      r_seen <= '0;
      r_cu_seen <= '0;
      r_cells <= '0;
      r_cu <= '0;
      r_x0 <= '0;
      r_y0 <= '0;
      r_dx <= '0;
      r_dy <= '0;
      r_nx <= '0;
      r_ny <= '0;
    end else if (!r_error) begin
      if (I_CTU_START) begin
        if (r_busy || I_CU_VALID || I_CTU_ID >= 9'd135) r_error <= 1'b1;
        else begin
          r_ctu <= I_CTU_ID;
          r_active <= 1'b1;
          r_seen <= '0;
          r_cu_seen <= '0;
          r_cells <= '0;
        end
      end else if (I_CU_VALID) begin
        if (!w_legal) r_error <= 1'b1;
        else begin
          r_cu <= w_cu;
          r_cu_seen[w_cu] <= 1'b1;
          r_busy <= 1'b1;
          r_x0 <= w_x[6:3];
          r_y0 <= w_y[6:3];
          r_dx <= '0;
          r_dy <= '0;
          r_nx <= w_w[5:3];
          r_ny <= w_h[5:3];
        end
      end else if (r_busy) begin
        if (r_seen[w_cell]) r_error <= 1'b1;
        else begin
          r_seen[w_cell] <= 1'b1;
          r_cells <= r_cells + 9'd1;
          if (r_dx + 4'd1 == {1'b0, r_nx}) begin
            r_dx <= '0;
            if (r_dy + 4'd1 == {1'b0, r_ny}) r_busy <= 1'b0;
            else r_dy <= r_dy + 4'd1;
          end else r_dx <= r_dx + 4'd1;
        end
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_RESETN && !I_CLEAR && !r_error) begin
      if (I_CU_VALID && !I_CTU_START && w_legal) r_meta[w_cu] <= w_meta;
      if (r_busy && !I_CTU_START && !I_CU_VALID && !r_seen[w_cell]) r_map[w_cell] <= r_cu;
    end
  end
endmodule: DBF_CU_MAP_COLLECTOR
