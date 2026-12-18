//-----------------------------------------------------------
// Description: This module integrates the 16-by-16 CTU motion
// map, geometry-aware commit controller, and read interface.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_LOCAL_MEM_TOP
  import AMVP_PKG::*;
#(
  parameter int PARA_JOB_ID_WD = PARA_CU_ID_WD
)(
  input                                         I_CLK,
  input                                         I_RESETN,
  input                                         I_INVALIDATE,
  input                                         I_CTU_PARTIAL,
  output logic                                  O_INVALIDATE_READY,
  input                                         I_COMMIT_VALID,
  output logic                                  O_COMMIT_READY,
  input               [PARA_JOB_ID_WD-1:0]      I_COMMIT_CU_ID,
  input               [PARA_LOCAL_COORD_WD-1:0] I_COMMIT_LOCAL_X,
  input               [PARA_LOCAL_COORD_WD-1:0] I_COMMIT_LOCAL_Y,
  input               [PARA_CU_SIZE_WD-1:0]     I_COMMIT_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]     I_COMMIT_HEIGHT,
  input                                         I_COMMIT_IS_INTER,
  input        signed [PARA_MV_WD-1:0]          I_COMMIT_MV_X,
  input        signed [PARA_MV_WD-1:0]          I_COMMIT_MV_Y,
  output logic                                  O_COMMIT_DONE_VALID,
  input                                         I_COMMIT_DONE_READY,
  output logic        [PARA_JOB_ID_WD-1:0]      O_COMMIT_DONE_CU_ID,
  output logic                                  O_COMMIT_DONE_ERROR,
  input                                         I_RD_VALID,
  output logic                                  O_RD_READY,
  input               [PARA_LOCAL_ADDR_WD-1:0]  I_RD_ADDR,
  output logic                                  O_RSP_VALID,
  input                                         I_RSP_READY,
  output logic                                  O_ENTRY_VALID,
  output logic                                  O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]          O_MV_X,
  output logic signed [PARA_MV_WD-1:0]          O_MV_Y,
  output logic                                  O_WR_IDLE,
  output logic                                  O_RD_EMPTY,
  output logic                                  O_IDLE
);

  logic [PARA_GRID_COUNT_WD-1:0] r_ctu_grid_rows;
  logic                          w_invalidate_fire;
  logic                          w_commit_fire;
  logic                          w_wr_ready;
  logic                          w_rd_allow;
  logic                          w_ram_wr_en;
  logic [PARA_LOCAL_ADDR_WD-1:0] w_ram_wr_addr;
  logic [PARA_MV_PAYLOAD_WD-1:0] w_ram_wr_data;
  logic                          w_ram_wr_is_inter;
  logic                          w_ram_rd_en;
  logic [PARA_LOCAL_ADDR_WD-1:0] w_ram_rd_addr;
  logic [PARA_MV_PAYLOAD_WD-1:0] w_ram_rd_data;
  logic                          w_mem_entry_valid;
  logic                          w_mem_is_inter;

  // Only a completed lifecycle handshake changes the active row limit.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN)
      r_ctu_grid_rows <= PARA_GRID_COUNT_WD'(PARA_CTU_GRID);
    else if (w_invalidate_fire)
      r_ctu_grid_rows <= I_CTU_PARTIAL ? PARA_GRID_COUNT_WD'(PARA_LAST_GRID_ROWS) : PARA_GRID_COUNT_WD'(PARA_CTU_GRID);
  end

  SPATIAL_MV_LOCAL_MAIN_CTRL U_MAIN_CTRL (
    .I_RESETN           (I_RESETN),
    .I_INVALIDATE       (I_INVALIDATE),
    .O_INVALIDATE_READY (O_INVALIDATE_READY),
    .I_COMMIT_VALID     (I_COMMIT_VALID),
    .I_WR_READY         (w_wr_ready),
    .I_RD_EMPTY         (O_RD_EMPTY),
    .O_COMMIT_READY     (O_COMMIT_READY),
    .O_COMMIT_FIRE      (w_commit_fire),
    .O_INVALIDATE_FIRE  (w_invalidate_fire),
    .O_RD_ALLOW         (w_rd_allow),
    .O_IDLE             (O_IDLE)
  );

  SPATIAL_MV_LOCAL_WR_CTRL #(
    .PARA_JOB_ID_WD (PARA_JOB_ID_WD)
  ) U_WR_CTRL (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_COMMIT_VALID      (w_commit_fire),
    .O_COMMIT_READY      (w_wr_ready),
    .I_COMMIT_CU_ID      (I_COMMIT_CU_ID),
    .I_COMMIT_LOCAL_X    (I_COMMIT_LOCAL_X),
    .I_COMMIT_LOCAL_Y    (I_COMMIT_LOCAL_Y),
    .I_COMMIT_WIDTH      (I_COMMIT_WIDTH),
    .I_COMMIT_HEIGHT     (I_COMMIT_HEIGHT),
    .I_CTU_GRID_ROWS     (r_ctu_grid_rows),
    .I_COMMIT_IS_INTER   (I_COMMIT_IS_INTER),
    .I_COMMIT_MV_X       (I_COMMIT_MV_X),
    .I_COMMIT_MV_Y       (I_COMMIT_MV_Y),
    .O_WR_EN             (w_ram_wr_en),
    .O_WR_ADDR           (w_ram_wr_addr),
    .O_WR_DATA           (w_ram_wr_data),
    .O_WR_IS_INTER       (w_ram_wr_is_inter),
    .O_COMMIT_DONE_VALID (O_COMMIT_DONE_VALID),
    .I_COMMIT_DONE_READY (I_COMMIT_DONE_READY),
    .O_COMMIT_DONE_CU_ID (O_COMMIT_DONE_CU_ID),
    .O_COMMIT_DONE_ERROR (O_COMMIT_DONE_ERROR),
    .O_WR_IDLE           (O_WR_IDLE)
  );

  SPATIAL_MV_LOCAL_RD_CTRL U_RD_CTRL (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_RD_ALLOW        (w_rd_allow),
    .I_RD_VALID        (I_RD_VALID),
    .O_RD_READY        (O_RD_READY),
    .I_RD_ADDR         (I_RD_ADDR),
    .O_MEM_RD_EN       (w_ram_rd_en),
    .O_MEM_RD_ADDR     (w_ram_rd_addr),
    .I_MEM_RD_DATA     (w_ram_rd_data),
    .I_MEM_ENTRY_VALID (w_mem_entry_valid),
    .I_MEM_IS_INTER    (w_mem_is_inter),
    .O_RSP_VALID       (O_RSP_VALID),
    .I_RSP_READY       (I_RSP_READY),
    .O_ENTRY_VALID     (O_ENTRY_VALID),
    .O_ENTRY_IS_INTER  (O_ENTRY_IS_INTER),
    .O_MV_X            (O_MV_X),
    .O_MV_Y            (O_MV_Y),
    .O_RD_EMPTY        (O_RD_EMPTY)
  );

  SPATIAL_MV_LOCAL_RAM U_RAM (
    .I_CLK     (I_CLK),
    .I_WR_EN   (w_ram_wr_en),
    .I_WR_ADDR (w_ram_wr_addr),
    .I_WR_DATA (w_ram_wr_data),
    .I_RD_EN   (w_ram_rd_en),
    .I_RD_ADDR (w_ram_rd_addr),
    .O_RD_DATA (w_ram_rd_data)
  );

  SPATIAL_MV_STATUS_MAP U_STATUS_MAP (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_INVALIDATE     (w_invalidate_fire),
    .I_WR_EN          (w_ram_wr_en),
    .I_WR_ADDR        (w_ram_wr_addr),
    .I_WR_IS_INTER    (w_ram_wr_is_inter),
    .I_RD_EN          (w_ram_rd_en),
    .I_RD_ADDR        (w_ram_rd_addr),
    .O_RD_ENTRY_VALID (w_mem_entry_valid),
    .O_RD_IS_INTER    (w_mem_is_inter)
  );
endmodule: SPATIAL_MV_LOCAL_MEM_TOP
