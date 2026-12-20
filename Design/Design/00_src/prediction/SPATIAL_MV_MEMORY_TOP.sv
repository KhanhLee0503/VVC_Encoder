//-----------------------------------------------------------
// Description: Production integration of spatial motion memories,
// raster lifecycle, boundary capture, and neighbor read router.
// No new MV storage; one Local Map read-port owner at a time.
//-----------------------------------------------------------
`timescale 1ns/1ps

module SPATIAL_MV_MEMORY_TOP
  import AMVP_PKG::*;
#(
  parameter int PARA_JOB_ID_WD = PARA_CU_ID_WD
)(
  input                                          I_CLK,
  input                                          I_RESETN,
  input                                          I_PIC_START_VALID,
  output logic                                   O_PIC_START_READY,
  output logic                                   O_PIC_ACTIVE,
  input                                          I_CTU_START_VALID,
  output logic                                   O_CTU_START_READY,
  input               [3:0]                      I_CTU_COL,
  input               [3:0]                      I_CTU_ROW,
  input                                          I_CTU_END_VALID,
  output logic                                   O_CTU_END_READY,
  output logic                                   O_CTU_DONE_VALID,
  input                                          I_CTU_DONE_READY,
  output logic                                   O_LAST_CTU,
  output logic                                   O_CTU_ACTIVE,
  output logic        [3:0]                      O_CTU_COL,
  output logic        [3:0]                      O_CTU_ROW,
  output logic                                   O_ERROR,
  input                                          I_CU_IDLE,
  input                                          I_DERIVATION_IDLE,
  input                                          I_HMVP_IDLE,
  input                                          I_HMVP_INIT_READY,
  output logic                                   O_HMVP_RESET_REQ,
  input                                          I_COMMIT_VALID,
  output logic                                   O_COMMIT_READY,
  input               [PARA_JOB_ID_WD-1:0]       I_COMMIT_CU_ID,
  input               [PARA_LOCAL_COORD_WD-1:0]  I_COMMIT_LOCAL_X,
  input               [PARA_LOCAL_COORD_WD-1:0]  I_COMMIT_LOCAL_Y,
  input               [PARA_CU_SIZE_WD-1:0]      I_COMMIT_WIDTH,
  input               [PARA_CU_SIZE_WD-1:0]      I_COMMIT_HEIGHT,
  input                                          I_COMMIT_IS_INTER,
  input        signed [PARA_MV_WD-1:0]           I_COMMIT_MV_X,
  input        signed [PARA_MV_WD-1:0]           I_COMMIT_MV_Y,
  output logic                                   O_COMMIT_DONE_VALID,
  input                                          I_COMMIT_DONE_READY,
  output logic        [PARA_JOB_ID_WD-1:0]       O_COMMIT_DONE_CU_ID,
  output logic                                   O_COMMIT_DONE_ERROR,
  input                                          I_REQ_VALID,
  output logic                                   O_REQ_READY,
  input               [2:0]                      I_CAND_ID,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_NEIGHBOR_X,
  input        signed [PARA_GLOBAL_COORD_WD-1:0] I_NEIGHBOR_Y,
  output logic                                   O_RSP_VALID,
  input                                          I_RSP_READY,
  output logic        [2:0]                      O_RSP_CAND_ID,
  output logic        [1:0]                      O_RSP_SRC,
  output logic                                   O_ENTRY_VALID,
  output logic                                   O_ENTRY_IS_INTER,
  output logic signed [PARA_MV_WD-1:0]           O_MV_X,
  output logic signed [PARA_MV_WD-1:0]           O_MV_Y,
  output logic                                   O_RD_EMPTY,
  output logic                                   O_LOCAL_WR_IDLE,
  output logic                                   O_CAPTURE_OWN,
  output logic                                   O_LINE_BANK_VALID,
  output logic                                   O_LINE_WR_BANK,
  output logic        [PARA_LINE_ADDR_WD-1:0]    O_LINE_WR_COUNT,
  output logic                                   O_MEMORY_IDLE
);

  logic                                 w_cu_retired, w_end_fire, w_commit_enable, w_commit_valid;
  logic                                 w_commit_ready, w_user_rd_allow;
  logic                                 w_local_inv;
  logic                                 w_local_inv_ready;
  logic                                 w_local_partial;
  logic                                 w_cap_rd_valid;
  logic                                 w_cap_rd_ready;
  logic                                 w_cap_rsp_ready;
  logic        [PARA_LOCAL_ADDR_WD-1:0] w_cap_rd_addr;
  logic                                 w_local_rd_valid;
  logic                                 w_local_rd_ready;
  logic                                 w_local_rsp_valid;
  logic                                 w_local_rsp_ready;
  logic        [PARA_LOCAL_ADDR_WD-1:0] w_local_rd_addr;
  logic                                 w_local_entry_valid;
  logic                                 w_local_inter;
  logic                                 w_local_empty;
  logic                                 w_local_idle;
  logic signed [PARA_MV_WD-1:0]         w_local_x;
  logic signed [PARA_MV_WD-1:0]         w_local_y;
  logic                                 w_user_local_rd;
  logic                                 w_user_local_ready;
  logic                                 w_user_local_rsp_ready;
  logic        [PARA_LOCAL_ADDR_WD-1:0] w_user_local_addr;
  logic                                 w_left_inv;
  logic                                 w_left_wr;
  logic                                 w_left_empty;
  logic        [PARA_GRID_IDX_WD-1:0]   w_left_addr;
  logic        [PARA_ENTRY_WD-1:0]      w_left_data;
  logic        [PARA_ENTRY_WD-1:0]      w_line_data;
  logic                                 w_left_rd_valid;
  logic                                 w_left_rd_ready;
  logic                                 w_left_rsp_valid;
  logic                                 w_left_rsp_ready;
  logic        [PARA_GRID_IDX_WD-1:0]   w_left_rd_addr;
  logic                                 w_left_entry_valid;
  logic                                 w_left_inter;
  logic signed [PARA_MV_WD-1:0]         w_left_x;
  logic signed [PARA_MV_WD-1:0]         w_left_y;
  logic                                 w_line_pic_valid;
  logic                                 w_line_pic_ready;
  logic                                 w_line_wr_allow;
  logic                                 w_line_wr_valid;
  logic                                 w_line_wr_ready;
  logic                                 w_line_swap_valid;
  logic                                 w_line_swap_ready;
  logic                                 w_line_empty;
  logic        [PARA_LINE_ADDR_WD-1:0]  w_line_addr;
  logic                                 w_line_rd_valid;
  logic                                 w_line_rd_ready;
  logic                                 w_line_rsp_valid;
  logic                                 w_line_rsp_ready;
  logic        [PARA_LINE_ADDR_WD-1:0]  w_line_rd_addr;
  logic                                 w_line_entry_valid;
  logic                                 w_line_inter;
  logic signed [PARA_MV_WD-1:0]         w_line_x;
  logic signed [PARA_MV_WD-1:0]         w_line_y;

  // CTU End has priority over new reads on its accepted edge.
  // A pending CU commit must retire before CTU End can be accepted.
  assign w_cu_retired       = I_CU_IDLE && O_LOCAL_WR_IDLE && !I_COMMIT_VALID;
  assign w_end_fire         = I_CTU_END_VALID && O_CTU_END_READY;
  assign w_commit_enable    = O_CTU_ACTIVE && !w_end_fire &&
                              I_DERIVATION_IDLE && O_RD_EMPTY;
  assign w_commit_valid     = I_COMMIT_VALID && w_commit_enable;
  assign O_COMMIT_READY     = w_commit_enable && w_commit_ready;
  // Block new reads during an eligible commit or an in-progress write.
  // A prematurely presented commit must not block unfinished derivation.
  assign w_user_rd_allow    = O_CTU_ACTIVE && !w_end_fire && O_LOCAL_WR_IDLE &&
                          !(I_COMMIT_VALID && I_DERIVATION_IDLE);
  // Only request admission is gated; response retirement stays live in DRAIN.
  assign w_local_rd_valid   = O_CAPTURE_OWN ? w_cap_rd_valid : w_user_local_rd;
  assign w_local_rd_addr    = O_CAPTURE_OWN ? w_cap_rd_addr : w_user_local_addr;
  assign w_cap_rd_ready     = O_CAPTURE_OWN && w_local_rd_ready;
  assign w_user_local_ready = !O_CAPTURE_OWN && w_local_rd_ready;
  assign w_local_rsp_ready  = O_CAPTURE_OWN ? w_cap_rsp_ready : w_user_local_rsp_ready;
  // Datapath quiescence only; not a picture/CTU completion signal.
  assign O_MEMORY_IDLE      = I_RESETN && !O_CAPTURE_OWN && O_RD_EMPTY &&
                         O_LOCAL_WR_IDLE && w_local_empty && w_left_empty && w_line_empty;

  SPATIAL_MV_RD_ROUTER U_ROUTER (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_RD_ALLOW        (w_user_rd_allow),
    .I_CTU_COL         (O_CTU_COL),
    .I_CTU_ROW         (O_CTU_ROW),
    .I_LINE_BANK_VALID (O_LINE_BANK_VALID),
    .I_REQ_VALID       (I_REQ_VALID),
    .O_REQ_READY       (O_REQ_READY),
    .I_CAND_ID         (I_CAND_ID),
    .I_NEIGHBOR_X      (I_NEIGHBOR_X),
    .I_NEIGHBOR_Y      (I_NEIGHBOR_Y),
    .O_RSP_VALID       (O_RSP_VALID),
    .I_RSP_READY       (I_RSP_READY),
    .O_RSP_CAND_ID     (O_RSP_CAND_ID),
    .O_RSP_SRC         (O_RSP_SRC),
    .O_ENTRY_VALID     (O_ENTRY_VALID),
    .O_ENTRY_IS_INTER  (O_ENTRY_IS_INTER),
    .O_MV_X            (O_MV_X),
    .O_MV_Y            (O_MV_Y),
    .O_RD_EMPTY        (O_RD_EMPTY),
    .O_LOCAL_RD_VALID  (w_user_local_rd),
    .I_LOCAL_RD_READY  (w_user_local_ready),
    .O_LOCAL_RD_ADDR   (w_user_local_addr),
    .I_LOCAL_RSP_VALID (w_local_rsp_valid && !O_CAPTURE_OWN),
    .O_LOCAL_RSP_READY (w_user_local_rsp_ready),
    .I_LOCAL_RSP_DATA  ({w_local_entry_valid,w_local_inter,w_local_x,w_local_y}),
    .O_LEFT_RD_VALID   (w_left_rd_valid),
    .I_LEFT_RD_READY   (w_left_rd_ready),
    .O_LEFT_RD_ADDR    (w_left_rd_addr),
    .I_LEFT_RSP_VALID  (w_left_rsp_valid),
    .O_LEFT_RSP_READY  (w_left_rsp_ready),
    .I_LEFT_RSP_DATA   ({w_left_entry_valid,w_left_inter,w_left_x,w_left_y}),
    .O_LINE_RD_VALID   (w_line_rd_valid),
    .I_LINE_RD_READY   (w_line_rd_ready),
    .O_LINE_RD_ADDR    (w_line_rd_addr),
    .I_LINE_RSP_VALID  (w_line_rsp_valid),
    .O_LINE_RSP_READY  (w_line_rsp_ready),
    .I_LINE_RSP_DATA   ({w_line_entry_valid,w_line_inter,w_line_x,w_line_y})
  );

  SPATIAL_MV_BOUNDARY_CTRL U_BOUNDARY (
    .I_CLK                    (I_CLK),
    .I_RESETN                 (I_RESETN),
    .I_PIC_START_VALID        (I_PIC_START_VALID),
    .O_PIC_START_READY        (O_PIC_START_READY),
    .O_PIC_ACTIVE             (O_PIC_ACTIVE),
    .I_CTU_START_VALID        (I_CTU_START_VALID),
    .O_CTU_START_READY        (O_CTU_START_READY),
    .I_CTU_COL                (I_CTU_COL),
    .I_CTU_ROW                (I_CTU_ROW),
    .I_CTU_END_VALID          (I_CTU_END_VALID),
    .O_CTU_END_READY          (O_CTU_END_READY),
    .O_CTU_DONE_VALID         (O_CTU_DONE_VALID),
    .I_CTU_DONE_READY         (I_CTU_DONE_READY),
    .O_LAST_CTU               (O_LAST_CTU),
    .O_CTU_ACTIVE             (O_CTU_ACTIVE),
    .O_CTU_COL                (O_CTU_COL),
    .O_CTU_ROW                (O_CTU_ROW),
    .O_ERROR                  (O_ERROR),
    .I_CU_IDLE                (w_cu_retired),
    .I_DERIVATION_IDLE        (I_DERIVATION_IDLE && O_RD_EMPTY),
    .I_LOCAL_WR_IDLE          (O_LOCAL_WR_IDLE),
    .I_LOCAL_RD_EMPTY         (w_local_empty),
    .I_LEFT_RD_EMPTY          (w_left_empty),
    .I_LINE_RD_EMPTY          (w_line_empty),
    .I_HMVP_IDLE              (I_HMVP_IDLE),
    .I_HMVP_INIT_READY        (I_HMVP_INIT_READY),
    .O_HMVP_RESET_REQ         (O_HMVP_RESET_REQ),
    .O_LOCAL_INVALIDATE       (w_local_inv),
    .I_LOCAL_INVALIDATE_READY (w_local_inv_ready),
    .O_LOCAL_CTU_PARTIAL      (w_local_partial),
    .O_CAPTURE_OWN            (O_CAPTURE_OWN),
    .O_LOCAL_RD_VALID         (w_cap_rd_valid),
    .I_LOCAL_RD_READY         (w_cap_rd_ready),
    .O_LOCAL_RD_ADDR          (w_cap_rd_addr),
    .I_LOCAL_RSP_VALID        (w_local_rsp_valid && O_CAPTURE_OWN),
    .O_LOCAL_RSP_READY        (w_cap_rsp_ready),
    .I_LOCAL_RSP_DATA         ({w_local_entry_valid,w_local_inter,w_local_x,w_local_y}),
    .O_LEFT_INVALIDATE        (w_left_inv),
    .O_LEFT_WR_EN             (w_left_wr),
    .O_LEFT_WR_ADDR           (w_left_addr),
    .O_LEFT_WR_DATA           (w_left_data),
    .O_LINE_PIC_START_VALID   (w_line_pic_valid),
    .I_LINE_PIC_START_READY   (w_line_pic_ready),
    .O_LINE_WR_ALLOW          (w_line_wr_allow),
    .O_LINE_WR_VALID          (w_line_wr_valid),
    .I_LINE_WR_READY          (w_line_wr_ready),
    .O_LINE_WR_ADDR           (w_line_addr),
    .O_LINE_WR_DATA           (w_line_data),
    .I_LINE_WR_COUNT          (O_LINE_WR_COUNT),
    .O_LINE_SWAP_VALID        (w_line_swap_valid),
    .I_LINE_SWAP_READY        (w_line_swap_ready)
  );

  SPATIAL_MV_LOCAL_MEM_TOP #(.PARA_JOB_ID_WD(PARA_JOB_ID_WD)) U_LOCAL (
    .I_CLK               (I_CLK),
    .I_RESETN            (I_RESETN),
    .I_INVALIDATE        (w_local_inv),
    .I_CTU_PARTIAL       (w_local_partial),
    .O_INVALIDATE_READY  (w_local_inv_ready),
    .I_COMMIT_VALID      (w_commit_valid),
    .O_COMMIT_READY      (w_commit_ready),
    .I_COMMIT_CU_ID      (I_COMMIT_CU_ID),
    .I_COMMIT_LOCAL_X    (I_COMMIT_LOCAL_X),
    .I_COMMIT_LOCAL_Y    (I_COMMIT_LOCAL_Y),
    .I_COMMIT_WIDTH      (I_COMMIT_WIDTH),
    .I_COMMIT_HEIGHT     (I_COMMIT_HEIGHT),
    .I_COMMIT_IS_INTER   (I_COMMIT_IS_INTER),
    .I_COMMIT_MV_X       (I_COMMIT_MV_X),
    .I_COMMIT_MV_Y       (I_COMMIT_MV_Y),
    .O_COMMIT_DONE_VALID (O_COMMIT_DONE_VALID),
    .I_COMMIT_DONE_READY (I_COMMIT_DONE_READY),
    .O_COMMIT_DONE_CU_ID (O_COMMIT_DONE_CU_ID),
    .O_COMMIT_DONE_ERROR (O_COMMIT_DONE_ERROR),
    .I_RD_VALID          (w_local_rd_valid),
    .O_RD_READY          (w_local_rd_ready),
    .I_RD_ADDR           (w_local_rd_addr),
    .O_RSP_VALID         (w_local_rsp_valid),
    .I_RSP_READY         (w_local_rsp_ready),
    .O_ENTRY_VALID       (w_local_entry_valid),
    .O_ENTRY_IS_INTER    (w_local_inter),
    .O_MV_X              (w_local_x),
    .O_MV_Y              (w_local_y),
    .O_WR_IDLE           (O_LOCAL_WR_IDLE),
    .O_RD_EMPTY          (w_local_empty),
    .O_IDLE              (w_local_idle)
  );

  SPATIAL_MV_LEFT_BUF U_LEFT (
    .I_CLK            (I_CLK),
    .I_RESETN         (I_RESETN),
    .I_INVALIDATE     (w_left_inv),
    .I_WR_EN          (w_left_wr),
    .I_WR_ADDR        (w_left_addr),
    .I_WR_VALID       (w_left_data[37]),
    .I_WR_IS_INTER    (w_left_data[36]),
    .I_WR_MV_X        (w_left_data[35:18]),
    .I_WR_MV_Y        (w_left_data[17:0]),
    .I_RD_ALLOW       (O_CTU_ACTIVE),
    .I_RD_VALID       (w_left_rd_valid),
    .O_RD_READY       (w_left_rd_ready),
    .I_RD_ADDR        (w_left_rd_addr),
    .O_RSP_VALID      (w_left_rsp_valid),
    .I_RSP_READY      (w_left_rsp_ready),
    .O_ENTRY_VALID    (w_left_entry_valid),
    .O_ENTRY_IS_INTER (w_left_inter),
    .O_MV_X           (w_left_x),
    .O_MV_Y           (w_left_y),
    .O_RD_EMPTY       (w_left_empty)
  );

  SPATIAL_MV_LINE_BUF_TOP U_LINE (
    .I_CLK             (I_CLK),
    .I_RESETN          (I_RESETN),
    .I_PIC_START_VALID (w_line_pic_valid),
    .O_PIC_START_READY (w_line_pic_ready),
    .I_SWAP_VALID      (w_line_swap_valid),
    .O_SWAP_READY      (w_line_swap_ready),
    .I_WR_ALLOW        (w_line_wr_allow),
    .I_WR_VALID        (w_line_wr_valid),
    .O_WR_READY        (w_line_wr_ready),
    .I_WR_ADDR         (w_line_addr),
    .I_ENTRY_VALID     (w_line_data[37]),
    .I_ENTRY_IS_INTER  (w_line_data[36]),
    .I_WR_MV_X         (w_line_data[35:18]),
    .I_WR_MV_Y         (w_line_data[17:0]),
    .I_RD_ALLOW        (O_CTU_ACTIVE),
    .I_RD_VALID        (w_line_rd_valid),
    .O_RD_READY        (w_line_rd_ready),
    .I_RD_ADDR         (w_line_rd_addr),
    .O_RSP_VALID       (w_line_rsp_valid),
    .I_RSP_READY       (w_line_rsp_ready),
    .O_ENTRY_VALID     (w_line_entry_valid),
    .O_ENTRY_IS_INTER  (w_line_inter),
    .O_MV_X            (w_line_x),
    .O_MV_Y            (w_line_y),
    .O_RD_EMPTY        (w_line_empty),
    .O_WR_BANK         (O_LINE_WR_BANK),
    .O_RD_BANK_VALID   (O_LINE_BANK_VALID),
    .O_WR_COUNT        (O_LINE_WR_COUNT)
  );

`ifndef SYNTHESIS
  always @ (posedge I_CLK) begin
    if (I_RESETN) begin
      if (O_CAPTURE_OWN) begin
        assert (O_RD_EMPTY && !w_user_local_rd)
          else $fatal(1,"SPATIAL TOP: capture before router drain");
        assert (!O_REQ_READY && !O_COMMIT_READY)
          else $fatal(1,"SPATIAL TOP: admission during capture");
      end
      if (w_end_fire) begin
        assert (!(I_REQ_VALID && O_REQ_READY) && !(I_COMMIT_VALID && O_COMMIT_READY))
          else $fatal(1,"SPATIAL TOP: admission on CTU END");
      end
      if (I_COMMIT_VALID && O_COMMIT_READY) begin
        assert (I_DERIVATION_IDLE && O_RD_EMPTY && O_CTU_ACTIVE)
          else $fatal(1,"SPATIAL TOP: commit before derivation drain");
        assert (!(I_REQ_VALID && O_REQ_READY))
          else $fatal(1,"SPATIAL TOP: concurrent read and commit");
      end
    end
  end
`endif
endmodule: SPATIAL_MV_MEMORY_TOP
