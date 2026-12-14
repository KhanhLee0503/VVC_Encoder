//-----------------------------------------------------------
// Description: Full-HD system address mapping and metadata request types.
//-----------------------------------------------------------
`timescale 1ns/1ps

package DBF_SYS_PKG;
  import DBF_COMMON_PKG::*;
  localparam int PARA_META_WD = $bits(CU_META_T);
  localparam int PARA_SYS_ADDR_WD = 18;
  typedef struct packed {
    COMPONENT_T COMP;
    logic HOR;
    COORD_T X;
    COORD_T Y;
    logic ENABLE;
    OFFSET_T BETA_OFF;
    OFFSET_T TC_OFF;
  } SYS_EDGE_REQ_T;
  localparam int PARA_SYS_EDGE_REQ_WD = $bits(SYS_EDGE_REQ_T);
  typedef struct packed {
    logic VALID;
    logic [7:0] CTU;
    logic [7:0] CELL;
  } META_LOC_T;

  function automatic META_LOC_T meta_loc(input COMPONENT_T comp, input COORD_T x, input COORD_T y);
    META_LOC_T loc;
    int lx, ly, tx, ty;
    begin
      loc = '0;
      lx = int'($signed(x));
      ly = int'($signed(y));
      if (comp != COMP_Y) begin
        lx = lx * 2;
        ly = ly * 2;
      end
      if (comp != 2'd3 && lx >= 0 && lx < 1920 && ly >= 0 && ly < 1080) begin
        tx = lx >> 7;
        ty = ly >> 7;
        loc.VALID = 1'b1;
        loc.CTU = 8'((ty << 4) - ty + tx);
        loc.CELL = {ly[6:3],lx[6:3]};
      end
      return loc;
    end
  endfunction

  function automatic logic [17:0] final_addr(input BLOCK_CONTEXT_T ctx);
    int x, y, base, width;
    begin
      x = int'($signed(ctx.BLOCK_X)) >>> 2;
      y = int'($signed(ctx.BLOCK_Y)) >>> 2;
      base = ctx.COMPONENT == COMP_Y ? 0 : ctx.COMPONENT == COMP_CB ? 129600 : 162000;
      width = ctx.COMPONENT == COMP_Y ? 480 : 240;
      return 18'(base + y*width + x);
    end
  endfunction

  function automatic logic [12:0] hcp_addr(input COMPONENT_T comp, input logic [3:0] owner, input COORD_T y);
    int base, height;
    begin
      base = comp == COMP_Y ? 0 : comp == COMP_CB ? 4050 : 6075;
      height = comp == COMP_Y ? 270 : 135;
      return 13'(base + int'(owner)*height + (int'($signed(y)) >>> 2));
    end
  endfunction

  function automatic logic [12:0] vcp_addr(input COMPONENT_T comp, input logic [3:0] owner, input COORD_T x);
    int base, width;
    begin
      base = comp == COMP_Y ? 0 : comp == COMP_CB ? 3840 : 5760;
      width = comp == COMP_Y ? 480 : 240;
      return 13'(base + int'(owner)*width + (int'($signed(x)) >>> 2));
    end
  endfunction

  function automatic logic [10:0] body_addr(input COMPONENT_T comp, input logic [5:0] row_idx, input logic [5:0] col_idx);
    begin
      if (comp == COMP_Y)
        return 11'((int'(row_idx)<<5)+int'(col_idx));
      return 11'((comp == COMP_CB ? 1024 : 1280)+(int'(row_idx)<<4)+int'(col_idx));
    end
  endfunction
endpackage: DBF_SYS_PKG
