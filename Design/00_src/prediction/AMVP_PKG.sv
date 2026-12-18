//-----------------------------------------------------------
// Description: This package defines the common AMVP geometry,
// motion information widths, and candidate identifiers.
//-----------------------------------------------------------
`timescale 1ns/1ps
package AMVP_PKG;
  localparam int PARA_PIC_WIDTH       = 1920;
  localparam int PARA_PIC_HEIGHT      = 1080;
  localparam int PARA_CTU_SIZE        = 128;
  localparam int PARA_GRID_SIZE       = 8;
  localparam int PARA_GRID_SHIFT      = $clog2(PARA_GRID_SIZE);
  localparam int PARA_CTU_GRID        = PARA_CTU_SIZE / PARA_GRID_SIZE;
  localparam int PARA_LOCAL_DEPTH     = PARA_CTU_GRID * PARA_CTU_GRID;
  localparam int PARA_GRID_IDX_WD     = $clog2(PARA_CTU_GRID);
  localparam int PARA_LOCAL_ADDR_WD   = $clog2(PARA_LOCAL_DEPTH);
  localparam int PARA_LOCAL_COORD_WD  = $clog2(PARA_CTU_SIZE);
  localparam int PARA_CU_SIZE_WD      = $clog2(32 + 1);
  localparam int PARA_GLOBAL_COORD_WD = 12;
  localparam int PARA_CTU_COLS        = (PARA_PIC_WIDTH + PARA_CTU_SIZE - 1) / PARA_CTU_SIZE;
  localparam int PARA_CTU_ROWS        = (PARA_PIC_HEIGHT + PARA_CTU_SIZE - 1) / PARA_CTU_SIZE;
  localparam int PARA_LAST_GRID_ROWS  = (PARA_PIC_HEIGHT - (PARA_CTU_ROWS - 1) * PARA_CTU_SIZE) / PARA_GRID_SIZE;
  localparam int PARA_GRID_COUNT_WD   = $clog2(PARA_CTU_GRID + 1);
  localparam int PARA_LINE_DEPTH      = PARA_PIC_WIDTH / PARA_GRID_SIZE;
  localparam int PARA_LINE_ADDR_WD    = $clog2(PARA_LINE_DEPTH);
  localparam int PARA_MV_WD           = 18;
  localparam int PARA_MV_PAYLOAD_WD   = 2 * PARA_MV_WD;
  localparam int PARA_ENTRY_WD        = PARA_MV_PAYLOAD_WD + 2;
  localparam int PARA_MV_FRAC_BITS    = 4;
  localparam int PARA_MV_ALIGN_BITS   = 2;
  localparam int PARA_HMVP_DEPTH      = 5;
  localparam int PARA_HMVP_COUNT_WD   = $clog2(PARA_HMVP_DEPTH + 1);
  localparam int PARA_HMVP_SCAN_MAX   = 4;
  localparam int PARA_MVP_COUNT       = 2;
  localparam int PARA_MVD_SYNTAX_WD   = 17;
  localparam int PARA_CU_ID_WD        = 16;

  typedef enum logic [2:0] {
    CAND_A0 = 3'd0,
    CAND_A1 = 3'd1,
    CAND_B0 = 3'd2,
    CAND_B1 = 3'd3,
    CAND_B2 = 3'd4
  } cand_id_t;

  typedef struct packed {
    logic                         valid;
    logic                         is_inter;
    logic signed [PARA_MV_WD-1:0] mv_x;
    logic signed [PARA_MV_WD-1:0] mv_y;
  } motion_entry_t;

  function automatic logic is_cu_size_supported (
    input [PARA_CU_SIZE_WD-1:0] size
  );
    return (size == 6'd8) || (size == 6'd16) || (size == 6'd32);
  endfunction
endpackage: AMVP_PKG
