//------------------------------------------------------------------------------
// Description: Implements MOTION_COMPENSATION_TOP for the frozen MC architecture.
//------------------------------------------------------------------------------
`timescale 1ns/1ps

module MOTION_COMPENSATION_TOP (
  input                       I_CLK,
  input                       I_RESETN,
  input                       I_MC_REQ_VALID,
  output logic                O_MC_REQ_READY,
  input               [15:0]  I_MC_JOB_ID,
  input               [15:0]  I_CU_X,
  input               [15:0]  I_CU_Y,
  input               [5:0]   I_CU_W,
  input               [5:0]   I_CU_H,
  input               [15:0]  I_FRAME_WIDTH,
  input               [15:0]  I_FRAME_HEIGHT,
  input        signed [15:0]  I_MV_X_Q4,
  input        signed [15:0]  I_MV_Y_Q4,
  input               [15:0]  I_REF_PIC_ID,
  output logic                O_MC_PRED_DONE_VALID,
  input                       I_MC_PRED_DONE_READY,
  output logic        [15:0]  O_MC_JOB_ID,
  input                       I_MC_PRED_RELEASE,
  output logic                O_MC_PRED_RELEASE_READY,
  output logic                O_MC_BUSY,
  output logic                O_FETCH_VALID,
  input                       I_FETCH_READY,
  output logic        [1:0]   O_FETCH_COMP_ID,
  output logic        [15:0]  O_FETCH_REF_PIC_ID,
  output logic        [255:0] O_FETCH_X,
  output logic        [15:0]  O_FETCH_Y,
  output logic        [15:0]  O_FETCH_MASK,
  input                       I_FETCH_RSP_VALID,
  output logic                O_FETCH_RSP_READY,
  input               [159:0] I_FETCH_RSP_DATA,
  input                       I_PRED_CMD_VALID,
  output logic                O_PRED_CMD_READY,
  input               [1:0]   I_PRED_CMD_COMP,
  output logic                O_PRED_VALID,
  input                       I_PRED_READY,
  output logic        [79:0]  O_PRED_DATA,
  output logic        [1:0]   O_PRED_COMP,
  output logic        [4:0]   O_PRED_X,
  output logic        [4:0]   O_PRED_Y,
  output logic        [7:0]   O_PRED_MASK,
  output logic                O_PRED_LAST
);

logic        [15:0]  r_cu_x, r_cu_y, r_frame_w, r_frame_h, r_ref_pic_id;
logic        [5:0]   r_cu_w, r_cu_h;
logic signed [15:0]  r_mv_x, r_mv_y;
logic                w_start, w_y_done, w_c_done, w_c_comp_done, w_c_start;
logic                w_read_enable, w_read_idle;
logic        [1:0]   w_c_comp;
logic        [5:0]   w_y_w, w_y_h, w_c_w, w_c_h, w_y_win_w, w_y_win_h, w_c_win_w, w_c_win_h;
logic        [4:0]   w_y_phase_x, w_y_phase_y, w_c_phase_x, w_c_phase_y;
logic signed [17:0]  w_y_base_x, w_y_base_y, w_c_base_x, w_c_base_y;
logic                w_y_req, w_c_req, w_y_load_ready, w_c_load_ready, w_load_req, w_load_ready, w_sel_c, w_load_done;
logic        [1:0]   w_load_done_comp, w_wr_comp;
logic                w_wr_en;
logic        [5:0]   w_wr_row;
logic        [1:0]   w_wr_group;
logic        [15:0]  w_wr_mask;
logic        [159:0] w_wr_data;
logic                w_y_pred_en, w_c_pred_en, w_y_pred_dir, w_c_pred_dir;
logic        [5:0]   w_y_pred_x, w_y_pred_y, w_c_pred_x, w_c_pred_y;
logic        [79:0]  w_y_pred_data, w_y_rd_data;
logic        [39:0]  w_c_pred_data, w_cb_rd_data, w_cr_rd_data;
logic                w_y_rd_en, w_cb_rd_en, w_cr_rd_en, w_y_rd_valid, w_cb_rd_valid, w_cr_rd_valid;
logic        [4:0]   w_rd_row;
logic        [1:0]   w_rd_group;

always_ff @(posedge I_CLK) begin
  if (I_MC_REQ_VALID && O_MC_REQ_READY) begin
    O_MC_JOB_ID  <= I_MC_JOB_ID;
    r_cu_x       <= I_CU_X;
    r_cu_y       <= I_CU_Y;
    r_cu_w       <= I_CU_W;
    r_cu_h       <= I_CU_H;
    r_frame_w    <= I_FRAME_WIDTH;
    r_frame_h    <= I_FRAME_HEIGHT;
    r_mv_x       <= I_MV_X_Q4;
    r_mv_y       <= I_MV_Y_Q4;
    r_ref_pic_id <= I_REF_PIC_ID;
  end
end

MC_MAIN_CONTROLLER u_main (
  .I_CLK           (I_CLK),
  .I_RESETN        (I_RESETN),
  .I_REQ_VALID     (I_MC_REQ_VALID),
  .O_REQ_READY     (O_MC_REQ_READY),
  .O_START         (w_start),
  .I_Y_DONE        (w_y_done),
  .I_C_DONE        (w_c_done),
  .O_DONE_VALID    (O_MC_PRED_DONE_VALID),
  .I_DONE_READY    (I_MC_PRED_DONE_READY),
  .I_RELEASE       (I_MC_PRED_RELEASE),
  .O_RELEASE_READY (O_MC_PRED_RELEASE_READY),
  .I_READ_IDLE     (w_read_idle),
  .O_READ_ENABLE   (w_read_enable),
  .O_BUSY          (O_MC_BUSY)
);

MC_CHROMA_COMPONENT_SCHEDULER u_chroma_sched (
  .I_CLK        (I_CLK),
  .I_RESETN     (I_RESETN),
  .I_START      (w_start),
  .I_COMP_DONE  (w_c_comp_done),
  .O_COMP_START (w_c_start),
  .O_COMP_ID    (w_c_comp),
  .O_DONE       (w_c_done)
);

MC_MV_PHASE_DECODER #(.PARA_CHROMA(1'b0)) u_y_decode (
  .I_CU_X    (r_cu_x),
  .I_CU_Y    (r_cu_y),
  .I_CU_W    (r_cu_w),
  .I_CU_H    (r_cu_h),
  .I_MV_X_Q4 (r_mv_x),
  .I_MV_Y_Q4 (r_mv_y),
  .O_W       (w_y_w),
  .O_H       (w_y_h),
  .O_PHASE_X (w_y_phase_x),
  .O_PHASE_Y (w_y_phase_y),
  .O_BASE_X  (w_y_base_x),
  .O_BASE_Y  (w_y_base_y),
  .O_WIN_W   (w_y_win_w),
  .O_WIN_H   (w_y_win_h)
);

MC_MV_PHASE_DECODER #(.PARA_CHROMA(1'b1)) u_c_decode (
  .I_CU_X    (r_cu_x),
  .I_CU_Y    (r_cu_y),
  .I_CU_W    (r_cu_w),
  .I_CU_H    (r_cu_h),
  .I_MV_X_Q4 (r_mv_x),
  .I_MV_Y_Q4 (r_mv_y),
  .O_W       (w_c_w),
  .O_H       (w_c_h),
  .O_PHASE_X (w_c_phase_x),
  .O_PHASE_Y (w_c_phase_y),
  .O_BASE_X  (w_c_base_x),
  .O_BASE_Y  (w_c_base_y),
  .O_WIN_W   (w_c_win_w),
  .O_WIN_H   (w_c_win_h)
);

MC_REF_LOAD_ARBITER u_arbiter (
  .I_Y_REQ        (w_y_req),
  .I_C_REQ        (w_c_req),
  .I_LOADER_READY (w_load_ready),
  .O_REQ          (w_load_req),
  .O_SELECT_C     (w_sel_c),
  .O_Y_READY      (w_y_load_ready),
  .O_C_READY      (w_c_load_ready)
);

MC_REF_WINDOW_LOADER u_loader (
  .I_CLK               (I_CLK),
  .I_RESETN            (I_RESETN),
  .I_LOAD_VALID        (w_load_req),
  .O_LOAD_READY        (w_load_ready),
  .I_COMP_ID           (w_sel_c ? w_c_comp : 2'd0),
  .I_REF_PIC_ID        (r_ref_pic_id),
  .I_BASE_X            (w_sel_c ? w_c_base_x : w_y_base_x),
  .I_BASE_Y            (w_sel_c ? w_c_base_y : w_y_base_y),
  .I_WIN_W             (w_sel_c ? w_c_win_w : w_y_win_w),
  .I_WIN_H             (w_sel_c ? w_c_win_h : w_y_win_h),
  .I_FRAME_W           (w_sel_c ? (r_frame_w>>1) : r_frame_w),
  .I_FRAME_H           (w_sel_c ? (r_frame_h>>1) : r_frame_h),
  .O_FETCH_VALID       (O_FETCH_VALID),
  .I_FETCH_READY       (I_FETCH_READY),
  .O_FETCH_COMP_ID     (O_FETCH_COMP_ID),
  .O_FETCH_REF_PIC_ID  (O_FETCH_REF_PIC_ID),
  .O_FETCH_X           (O_FETCH_X),
  .O_FETCH_Y           (O_FETCH_Y),
  .O_FETCH_MASK        (O_FETCH_MASK),
  .I_FETCH_RSP_VALID   (I_FETCH_RSP_VALID),
  .O_FETCH_RSP_READY   (O_FETCH_RSP_READY),
  .I_FETCH_RSP_DATA    (I_FETCH_RSP_DATA),
  .O_WR_EN             (w_wr_en),
  .O_WR_COMP_ID        (w_wr_comp),
  .O_WR_ROW            (w_wr_row),
  .O_WR_GROUP          (w_wr_group),
  .O_WR_MASK           (w_wr_mask),
  .O_WR_DATA           (w_wr_data),
  .O_LOAD_DONE         (w_load_done),
  .O_LOAD_DONE_COMP_ID (w_load_done_comp)
);

MC_COMPONENT_ENGINE #(.PARA_LANES(8)) u_y_engine (
  .I_CLK          (I_CLK),
  .I_RESETN       (I_RESETN),
  .I_START        (w_start),
  .I_W            (w_y_w),
  .I_H            (w_y_h),
  .I_PHASE_X      (w_y_phase_x),
  .I_PHASE_Y      (w_y_phase_y),
  .O_LOAD_REQ     (w_y_req),
  .I_LOAD_READY   (w_y_load_ready),
  .I_LOAD_DONE    (w_load_done && (w_load_done_comp == 0)),
  .I_REF_WR_EN    (w_wr_en && (w_wr_comp == 0)),
  .I_REF_WR_ROW   (w_wr_row),
  .I_REF_WR_GROUP (w_wr_group),
  .I_REF_WR_MASK  (w_wr_mask[15:0]),
  .I_REF_WR_DATA  (w_wr_data[159:0]),
  .O_PRED_WR_EN   (w_y_pred_en),
  .O_PRED_X       (w_y_pred_x),
  .O_PRED_Y       (w_y_pred_y),
  .O_PRED_DIR     (w_y_pred_dir),
  .O_PRED_DATA    (w_y_pred_data),
  .O_DONE         (w_y_done)
);

MC_COMPONENT_ENGINE #(.PARA_LANES(4)) u_c_engine (
  .I_CLK          (I_CLK),
  .I_RESETN       (I_RESETN),
  .I_START        (w_c_start),
  .I_W            (w_c_w),
  .I_H            (w_c_h),
  .I_PHASE_X      (w_c_phase_x),
  .I_PHASE_Y      (w_c_phase_y),
  .O_LOAD_REQ     (w_c_req),
  .I_LOAD_READY   (w_c_load_ready),
  .I_LOAD_DONE    (w_load_done && (w_load_done_comp == w_c_comp)),
  .I_REF_WR_EN    (w_wr_en && (w_wr_comp != 0)),
  .I_REF_WR_ROW   (w_wr_row),
  .I_REF_WR_GROUP (w_wr_group),
  .I_REF_WR_MASK  (w_wr_mask[7:0]),
  .I_REF_WR_DATA  (w_wr_data[79:0]),
  .O_PRED_WR_EN   (w_c_pred_en),
  .O_PRED_X       (w_c_pred_x),
  .O_PRED_Y       (w_c_pred_y),
  .O_PRED_DIR     (w_c_pred_dir),
  .O_PRED_DATA    (w_c_pred_data),
  .O_DONE         (w_c_comp_done)
);

MC_PRED_OUTPUT_BUFFER #(.PARA_LANES(8)) u_y_pred (
  .I_CLK      (I_CLK),
  .I_RESETN   (I_RESETN),
  .I_WR_EN    (w_y_pred_en),
  .I_WR_X     (w_y_pred_x[4:0]),
  .I_WR_Y     (w_y_pred_y[4:0]),
  .I_WR_DIR   (w_y_pred_dir),
  .I_WR_DATA  (w_y_pred_data),
  .I_RD_EN    (w_y_rd_en),
  .I_RD_ROW   (w_rd_row[4:0]),
  .I_RD_GROUP (w_rd_group),
  .O_RD_VALID (w_y_rd_valid),
  .O_RD_DATA  (w_y_rd_data)
);

MC_PRED_OUTPUT_BUFFER #(.PARA_LANES(4)) u_cb_pred (
  .I_CLK      (I_CLK),
  .I_RESETN   (I_RESETN),
  .I_WR_EN    (w_c_pred_en && (w_c_comp == 1)),
  .I_WR_X     (w_c_pred_x[3:0]),
  .I_WR_Y     (w_c_pred_y[3:0]),
  .I_WR_DIR   (w_c_pred_dir),
  .I_WR_DATA  (w_c_pred_data),
  .I_RD_EN    (w_cb_rd_en),
  .I_RD_ROW   (w_rd_row[3:0]),
  .I_RD_GROUP (w_rd_group),
  .O_RD_VALID (w_cb_rd_valid),
  .O_RD_DATA  (w_cb_rd_data)
);

MC_PRED_OUTPUT_BUFFER #(.PARA_LANES(4)) u_cr_pred (
  .I_CLK      (I_CLK),
  .I_RESETN   (I_RESETN),
  .I_WR_EN    (w_c_pred_en && (w_c_comp == 2)),
  .I_WR_X     (w_c_pred_x[3:0]),
  .I_WR_Y     (w_c_pred_y[3:0]),
  .I_WR_DIR   (w_c_pred_dir),
  .I_WR_DATA  (w_c_pred_data),
  .I_RD_EN    (w_cr_rd_en),
  .I_RD_ROW   (w_rd_row[3:0]),
  .I_RD_GROUP (w_rd_group),
  .O_RD_VALID (w_cr_rd_valid),
  .O_RD_DATA  (w_cr_rd_data)
);

MC_PRED_READ_CONTROLLER u_read (
  .I_CLK         (I_CLK),
  .I_RESETN      (I_RESETN),
  .I_ENABLE      (w_read_enable),
  .I_CU_W        (r_cu_w),
  .I_CU_H        (r_cu_h),
  .I_CMD_VALID   (I_PRED_CMD_VALID),
  .O_CMD_READY   (O_PRED_CMD_READY),
  .I_CMD_COMP    (I_PRED_CMD_COMP),
  .O_IDLE        (w_read_idle),
  .O_Y_RD_EN     (w_y_rd_en),
  .O_CB_RD_EN    (w_cb_rd_en),
  .O_CR_RD_EN    (w_cr_rd_en),
  .O_RD_ROW      (w_rd_row),
  .O_RD_GROUP    (w_rd_group),
  .I_Y_RD_VALID  (w_y_rd_valid),
  .I_Y_RD_DATA   (w_y_rd_data),
  .I_CB_RD_VALID (w_cb_rd_valid),
  .I_CB_RD_DATA  (w_cb_rd_data),
  .I_CR_RD_VALID (w_cr_rd_valid),
  .I_CR_RD_DATA  (w_cr_rd_data),
  .O_VALID       (O_PRED_VALID),
  .I_READY       (I_PRED_READY),
  .O_DATA        (O_PRED_DATA),
  .O_COMP        (O_PRED_COMP),
  .O_X           (O_PRED_X),
  .O_Y           (O_PRED_Y),
  .O_MASK        (O_PRED_MASK),
  .O_LAST        (O_PRED_LAST)
);
`ifndef SYNTHESIS
always @(posedge I_CLK) begin
  if (I_RESETN && I_MC_REQ_VALID && O_MC_REQ_READY) begin
    assert ((I_CU_W==8 || I_CU_W==16 || I_CU_W==32) && (I_CU_H==8 || I_CU_H==16 || I_CU_H==32))
      else $fatal(1,"Unsupported CU dimensions");
    assert (!I_CU_X[0] && !I_CU_Y[0] && !I_FRAME_WIDTH[0] && !I_FRAME_HEIGHT[0] && I_FRAME_WIDTH!=0 && I_FRAME_HEIGHT!=0)
      else $fatal(1,"Invalid YUV420 geometry");
    assert (17'(I_CU_X)+17'(I_CU_W)<=17'(I_FRAME_WIDTH) && 17'(I_CU_Y)+17'(I_CU_H)<=17'(I_FRAME_HEIGHT))
      else $fatal(1,"CU outside coded picture");
  end
end
`endif
endmodule: MOTION_COMPENSATION_TOP
