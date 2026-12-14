//-----------------------------------------------------------
// Description: Full-HD DBF picture lifecycle, CTU loading, scan scheduler and write completion.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_TOP
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_VFE_PKG::*;
  import DBF_SYS_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_PICTURE_VALID,
  output logic O_PICTURE_READY,
  input [15:0] I_PICTURE_ID,
  input I_DBF_ENABLE,
  input [14:0] I_BETA_OFFSETS,
  input [14:0] I_TC_OFFSETS,
  input I_CTU_BEGIN_VALID,
  output logic O_CTU_BEGIN_READY,
  input [7:0] I_CTU_ID,
  input I_SAMPLE_VALID,
  output logic O_SAMPLE_READY,
  input [10:0] I_SAMPLE_ADDR,
  input [159:0] I_SAMPLE_DATA,
  input I_META_VALID,
  output logic O_META_READY,
  input [7:0] I_META_CELL,
  input [7:0] I_META_CU_ID,
  input [PARA_META_WD-1:0] I_META_DATA,
  input I_CTU_SEAL_VALID,
  output logic O_CTU_SEAL_READY,
  output logic O_CTU_PROCESS_DONE_VALID,
  input I_CTU_PROCESS_DONE_READY,
  output logic [7:0] O_CTU_PROCESS_DONE_ID,
  output logic [134:0] O_CTU_DBF_FINAL_DONE,
  output logic O_WR_VALID,
  input I_WR_READY,
  output logic [3:0] O_WR_TAG,
  output logic [15:0] O_WR_PICTURE_ID,
  output logic [17:0] O_WR_ADDR,
  output logic [159:0] O_WR_DATA,
  input I_ACK_VALID,
  output logic O_ACK_READY,
  input [3:0] I_ACK_TAG,
  input [15:0] I_ACK_PICTURE_ID,
  input I_ACK_OK,
  input [17:0] I_QUERY_ADDR,
  output logic O_QUERY_VALID,
  input [7:0] I_SAO_CTU_ID,
  output logic O_SAO_REGION_READY,
  output logic O_PICTURE_DONE_VALID,
  input I_PICTURE_DONE_READY,
  input I_PICTURE_RELEASE_VALID,
  output logic O_PICTURE_RELEASE_READY,
  input I_ABORT_VALID,
  output logic O_ABORT_READY,
  output logic O_ABORT_DONE_VALID,
  input I_ABORT_DONE_READY,
  output logic O_ERROR,
  output logic [7:0] O_ERROR_CODE,
  output logic [17:0] O_FINAL_BLOCKS,
  output logic [31:0] O_CYCLES,
  output logic [31:0] O_HFE_ISSUES,
  output logic [31:0] O_HFE_COMMITS,
  output logic [31:0] O_VFE_ISSUES,
  output logic [31:0] O_VFE_COMMITS,
  output logic [31:0] O_HFE_SAVES,
  output logic [31:0] O_HFE_RESTORES,
  output logic [31:0] O_VFE_SAVES,
  output logic [31:0] O_VFE_RESTORES,
  output logic [31:0] O_SESSIONS,
  output logic [31:0] O_HFE_ROWS,
  output logic [31:0] O_HFE_CREDIT_STALLS,
  output logic [31:0] O_VFE_CREDIT_STALLS,
  output logic [31:0] O_VFE_HAZARD_STALLS,
  output logic [31:0] O_OVERLAP
);
  typedef enum logic [3:0] {
    ST_IDLE, ST_CTU_BEGIN, ST_LOAD, ST_SESSION, ST_PREPARE,
    ST_ROW_CP, ST_ROW_START, ST_ROW_RUN, ST_SESSION_WAIT, ST_CTU_DONE,
    ST_PIC_DONE, ST_RELEASE, ST_ERROR, ST_ABORT, ST_ABORT_DONE
  } STATE_T;
  STATE_T r_current_state, w_next_state;
  logic r_active, r_enable, r_tail;
  logic [15:0] r_picture;
  logic [14:0] r_beta, r_tc;
  logic [7:0] r_ctu;
  logic [3:0] r_tx, r_ty, strip;
  COMPONENT_T r_comp;
  logic [8:0] r_sid;
  logic [5:0] r_hrow, r_hcol, r_vrow, r_vcol, r_vrd, r_vrsp, r_vsave;
  logic [5:0] main_width, strip_width, rows, v_rows;
  COORD_T size_px, main_x, y0, v_x0;
  BLOCK_CONTEXT_T row_ctx, session_ctx, h_restore_ctx, v_restore_ctx;
  BLOCK_CONTEXT_T h_save_ctx, v_save_ctx;
  logic [134:0] r_sealed;
  logic [7:0] r_error_code, w_error_code;
  logic pic_start, ctu_begin, seal, abort_fire, core_rst_n, load_complete, load_error;
  logic sample_write, meta_write, fatal_event;
  logic h_row_valid, h_row_ready, h_row_start, h_done_valid, h_done_ready, h_done;
  logic h_input_valid, h_input_ready, h_save_valid, h_save_ready, h_save;
  logic h_rd_valid, h_rd_ready, h_rsp_valid, h_rsp_ready, h_cp_error;
  logic [12:0] h_rd_addr, h_wr_addr;
  logic [PARA_HFE_CP_WD-1:0] h_cp_payload, h_restore_payload;
  logic v_session_valid, v_session_ready, v_start, v_prepared, v_done_valid, v_done_ready, v_done;
  logic v_save_valid, v_save_ready, v_save, v_rd_valid, v_rd_ready, v_rsp_valid, v_rsp_ready, v_cp_error;
  logic [12:0] v_rd_addr, v_wr_addr;
  logic [4:0] v_cp_col;
  logic [PARA_VFE_CP_WD-1:0] v_cp_payload, v_restore_payload;
  logic h_req_valid, h_req_fire, h_rsp, h_pf_empty, h_pf_error;
  logic v_req_valid, v_req_fire, v_rsp, v_pf_empty, v_pf_error, v_edge_valid, v_edge_ready;
  SYS_EDGE_REQ_T h_req, v_req;
  FD_EDGE_T h_edge, v_edge_rsp, v_edge_data;
  HFE_INPUT_T h_join, h_input_packet;
  logic [159:0] h_samples1, r_hsamples2;
  logic h_issue, h_commit, h_stall, v_issue, v_commit, v_stall, v_hazard, engine_error;
  logic final_valid, final_ready, writer_empty, writer_error, query_valid;
  logic [PARA_BLOCK_PACKET_WD-1:0] final_packet;
  logic last_session, last_row, final_complete;
  int query_x, query_y, neighbor;

  assign O_PICTURE_READY = I_RST_N && r_current_state == ST_IDLE;
  assign O_CTU_BEGIN_READY = I_RST_N && r_current_state == ST_CTU_BEGIN;
  assign O_CTU_SEAL_READY = I_RST_N && r_current_state == ST_LOAD && load_complete;
  assign O_CTU_PROCESS_DONE_VALID = I_RST_N && r_current_state == ST_CTU_DONE;
  assign O_CTU_PROCESS_DONE_ID = r_ctu;
  assign O_PICTURE_DONE_VALID = I_RST_N && r_current_state == ST_PIC_DONE;
  assign O_PICTURE_RELEASE_READY = I_RST_N && r_current_state == ST_RELEASE;
  assign O_ABORT_READY = I_RST_N && r_active && r_current_state != ST_ABORT && r_current_state != ST_ABORT_DONE;
  assign O_ABORT_DONE_VALID = I_RST_N && r_current_state == ST_ABORT_DONE;
  assign O_ERROR = (r_error_code != 0);
  assign O_ERROR_CODE = r_error_code;
  assign O_QUERY_VALID = r_active && !O_ERROR && r_current_state != ST_ABORT && r_current_state != ST_ABORT_DONE && query_valid;
  assign pic_start = I_PICTURE_VALID && O_PICTURE_READY;
  assign ctu_begin = I_CTU_BEGIN_VALID && O_CTU_BEGIN_READY;
  assign seal = I_CTU_SEAL_VALID && O_CTU_SEAL_READY;
  assign abort_fire = I_ABORT_VALID && O_ABORT_READY;
  assign core_rst_n = I_RST_N && !pic_start && !abort_fire &&
    r_current_state != ST_ERROR && r_current_state != ST_ABORT && r_current_state != ST_ABORT_DONE;
  assign size_px = r_comp == COMP_Y ? 12'sd128 : 12'sd64;
  assign main_width = r_comp == COMP_Y ? 6'd32 : 6'd16;
  assign strip = r_tail ? 4'd15 : r_tx;
  assign main_x = r_comp == COMP_Y ? COORD_T'({1'b0,strip,7'b0}) : COORD_T'({2'b0,strip,6'b0});
  assign y0 = r_comp == COMP_Y ? COORD_T'({1'b0,r_ty,7'b0}) : COORD_T'({2'b0,r_ty,6'b0});
  assign v_x0 = strip == 0 ? 12'sd0 : main_x - 12'sd12;
  assign strip_width = r_tail ? 6'd3 : (strip == 0 ? main_width-6'd3 : main_width);
  assign rows = r_ty == 8 ? (r_comp == COMP_Y ? 6'd14 : 6'd7) : main_width;
  assign v_rows = rows + (r_ty == 8 ? 6'd3 : 6'd0);
  assign last_row = r_hrow + 6'd1 == rows;
  assign last_session = r_comp == COMP_CR && (r_tx != 14 || r_tail);
  assign final_complete = O_FINAL_BLOCKS == 18'd194400 && (&O_CTU_DBF_FINAL_DONE) && writer_empty;
  always_comb begin
    session_ctx = '0;
    session_ctx.PICTURE_ID = r_picture;
    session_ctx.SESSION_ID = r_sid;
    session_ctx.COMPONENT = r_comp;
    session_ctx.STRIP_ID = strip;
    session_ctx.BLOCK_X = v_x0;
    session_ctx.BLOCK_Y = y0;
    row_ctx = session_ctx;
    row_ctx.BLOCK_X = main_x;
    row_ctx.BLOCK_Y = y0 + COORD_T'({r_hrow,2'b00});
    // Identity is reconstructed from the unique frame-lifetime record address.
    // HW-04/HW-05 deliberately ignore the previous session ID on restore.
    h_restore_ctx = row_ctx;
    h_restore_ctx.STRIP_ID = strip - 4'd1;
    h_restore_ctx.BLOCK_X = main_x - size_px;
    v_restore_ctx = session_ctx;
    v_restore_ctx.BLOCK_Y = y0 - size_px;
  end
  assign h_rd_addr = hcp_addr(r_comp,strip-4'd1,row_ctx.BLOCK_Y);
  assign h_wr_addr = hcp_addr(r_comp,strip,row_ctx.BLOCK_Y);
  assign v_rd_addr = vcp_addr(r_comp,r_ty-4'd1,v_x0 + COORD_T'({r_vrd,2'b00}));
  assign v_wr_addr = vcp_addr(r_comp,r_ty,v_x0 + COORD_T'({v_cp_col,2'b00}));
  assign h_rd_valid = r_current_state == ST_ROW_CP;
  assign h_row_valid = r_current_state == ST_ROW_START && (strip == 0 || h_rsp_valid);
  assign h_row_start = h_row_valid && h_row_ready;
  assign h_rsp_ready = h_row_start && strip != 0;
  assign h_done_ready = r_current_state == ST_ROW_RUN && h_pf_empty;
  assign h_done = h_done_valid && h_done_ready;
  assign h_save = h_save_valid && h_save_ready;
  assign v_session_valid = r_current_state == ST_SESSION;
  assign v_start = v_session_valid && v_session_ready;
  assign v_rd_valid = r_current_state == ST_PREPARE && r_ty != 0 && r_vrd < strip_width;
  assign v_done_ready = r_current_state == ST_SESSION_WAIT && writer_empty && v_pf_empty;
  assign v_done = v_done_valid && v_done_ready;
  assign v_save = v_save_valid && v_save_ready;
  // Each HFE request joins a body-store read and a two-stage metadata lookup.
  assign h_req_valid = r_current_state == ST_ROW_RUN && !r_tail && r_hcol < main_width;
  assign v_req_valid = (r_current_state == ST_PREPARE || r_current_state == ST_ROW_CP ||
    r_current_state == ST_ROW_START || r_current_state == ST_ROW_RUN || r_current_state == ST_SESSION_WAIT) && r_vrow < v_rows;
  always_comb begin
    h_req = '0;
    h_req.COMP = r_comp;
    h_req.X = main_x + COORD_T'({r_hcol,2'b00}) - 12'sd4;
    h_req.Y = row_ctx.BLOCK_Y;
    h_req.ENABLE = r_enable;
    h_req.BETA_OFF = OFFSET_T'(r_beta[5*int'(r_comp)+:5]);
    h_req.TC_OFF = OFFSET_T'(r_tc[5*int'(r_comp)+:5]);
    v_req = h_req;
    v_req.HOR = 1'b1;
    v_req.X = v_x0 + COORD_T'({r_vcol,2'b00});
    v_req.Y = y0 + COORD_T'({r_vrow,2'b00}) - 12'sd4;
    h_join.SAMPLES = r_hsamples2;
    h_join.PEL_VALID = 16'hffff;
    h_join.EDGE = h_edge;
  end
  // Conservative SAO CTU-level body/halo gate: all in-picture neighbor CTUs must be final.
  // A later SAO-specific interface may use the finer-grained final block query instead.
  always_comb begin
    query_x = int'(I_SAO_CTU_ID) % 15;
    query_y = int'(I_SAO_CTU_ID) / 15;
    neighbor = 0;
    O_SAO_REGION_READY = r_active && !O_ERROR && r_current_state != ST_ABORT && r_current_state != ST_ABORT_DONE && I_SAO_CTU_ID < 8'd135;
    for (int dy = -1; dy <= 1; dy++) begin
      for (int dx = -1; dx <= 1; dx++) begin
        if (query_x+dx >= 0 && query_x+dx < 15 && query_y+dy >= 0 && query_y+dy < 9) begin
          neighbor = (query_y+dy)*15+query_x+dx;
          O_SAO_REGION_READY = O_SAO_REGION_READY && O_CTU_DBF_FINAL_DONE[neighbor] && r_sealed[neighbor];
        end
      end
    end
  end
  // First-error priority. No new issue is permitted once the controller enters ERROR.
  always_comb begin
    w_error_code = '0;
    if (pic_start) begin
      if ( (($signed(I_BETA_OFFSETS[4:0]) < -5'sd12) || ($signed(I_BETA_OFFSETS[4:0]) > 5'sd12) ||
      ($signed(I_BETA_OFFSETS[9:5]) < -5'sd12) || ($signed(I_BETA_OFFSETS[9:5]) > 5'sd12) ||
      ($signed(I_BETA_OFFSETS[14:10]) < -5'sd12) || ($signed(I_BETA_OFFSETS[14:10]) > 5'sd12) ||
      ($signed(I_TC_OFFSETS[4:0]) < -5'sd12) || ($signed(I_TC_OFFSETS[4:0]) > 5'sd12) ||
      ($signed(I_TC_OFFSETS[9:5]) < -5'sd12) || ($signed(I_TC_OFFSETS[9:5]) > 5'sd12) ||
      ($signed(I_TC_OFFSETS[14:10]) < -5'sd12) || ($signed(I_TC_OFFSETS[14:10]) > 5'sd12))) w_error_code = 8'd10;
    end else if (r_active) begin
      if (ctu_begin && I_CTU_ID != r_ctu) w_error_code = 8'd1;
      else if (load_error) w_error_code = 8'd2;
      else if (engine_error) w_error_code = 8'd3;
      else if (h_cp_error || v_cp_error) w_error_code = 8'd4;
      else if (h_pf_error || v_pf_error) w_error_code = 8'd5;
      else if (writer_error) w_error_code = 8'd6;
      else if ((h_save && h_save_ctx != row_ctx) || (v_save && (v_save_ctx != session_ctx || v_cp_col != r_vsave[4:0]))) w_error_code = 8'd7;
      else if (v_done && (r_vrow != v_rows || (r_ty != 0 && r_vrsp != strip_width) ||
        (r_ty != 8 && r_vsave != strip_width))) w_error_code = 8'd8;
      else if (r_current_state == ST_CTU_DONE && r_ctu == 134 && !final_complete) w_error_code = 8'd9;
    end
  end
  assign fatal_event = w_error_code != 0;
  // Three-process scheduler: state storage, next-state logic, output decode above.
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N)
      r_current_state <= ST_IDLE;
    else
      r_current_state <= w_next_state;
  end
  always_comb begin
    w_next_state = r_current_state;
    unique casez (r_current_state)
      ST_IDLE: if (pic_start) w_next_state = ST_CTU_BEGIN;
      ST_CTU_BEGIN: if (ctu_begin) w_next_state = ST_LOAD;
      ST_LOAD: if (seal) w_next_state = ST_SESSION;
      ST_SESSION: if (v_start) w_next_state = ST_PREPARE;
      ST_PREPARE: if (v_prepared) w_next_state = strip == 0 ? ST_ROW_START : ST_ROW_CP;
      ST_ROW_CP: if (h_rd_valid && h_rd_ready) w_next_state = ST_ROW_START;
      ST_ROW_START: if (h_row_start) w_next_state = ST_ROW_RUN;
      ST_ROW_RUN: if (h_done) w_next_state = last_row ? ST_SESSION_WAIT : (strip == 0 ? ST_ROW_START : ST_ROW_CP);
      ST_SESSION_WAIT: if (v_done) w_next_state = last_session ? ST_CTU_DONE : ST_SESSION;
      ST_CTU_DONE: if (I_CTU_PROCESS_DONE_READY) w_next_state = r_ctu == 134 ? ST_PIC_DONE : ST_CTU_BEGIN;
      ST_PIC_DONE: if (I_PICTURE_DONE_READY) w_next_state = ST_RELEASE;
      ST_RELEASE: if (I_PICTURE_RELEASE_VALID) w_next_state = ST_IDLE;
      ST_ERROR: w_next_state = ST_ERROR;
      ST_ABORT: if (writer_empty) w_next_state = ST_ABORT_DONE;
      ST_ABORT_DONE: if (I_ABORT_DONE_READY) w_next_state = ST_IDLE;
      default: w_next_state = ST_ERROR;
    endcase
    if (fatal_event && (pic_start || (r_active && r_current_state != ST_ERROR && r_current_state != ST_ABORT && r_current_state != ST_ABORT_DONE)))
      w_next_state = ST_ERROR;
    if (abort_fire)
      w_next_state = ST_ABORT;
  end
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_active <= 1'b0;
      r_error_code <= '0;
      r_sealed <= '0;
      r_ctu <= '0;
      r_tx <= '0;
      r_ty <= '0;
      r_comp <= COMP_Y;
      r_tail <= 1'b0;
      r_sid <= '0;
      r_hrow <= '0;
      r_hcol <= '0;
      r_vrow <= '0;
      r_vcol <= '0;
      r_vrd <= '0;
      r_vrsp <= '0;
      r_vsave <= '0;
    end else begin
      if (pic_start) begin
        r_active <= 1'b1;
        r_error_code <= w_error_code;
        r_sealed <= '0;
        r_ctu <= '0;
        r_tx <= '0;
        r_ty <= '0;
        r_comp <= COMP_Y;
        r_tail <= 1'b0;
        r_sid <= '0;
      end else if (r_active && r_error_code == 0 && fatal_event)
        r_error_code <= w_error_code;
      if ((O_PICTURE_RELEASE_READY && I_PICTURE_RELEASE_VALID) || (O_ABORT_DONE_VALID && I_ABORT_DONE_READY))
        r_active <= 1'b0;
      if (seal)
        r_sealed[r_ctu] <= 1'b1;
      if (v_start) begin
        r_hrow <= '0;
        r_vrow <= '0;
        r_vcol <= '0;
        r_vrd <= '0;
        r_vrsp <= '0;
        r_vsave <= '0;
      end else begin
        if (h_done) r_hrow <= r_hrow + 6'd1;
        if (v_req_fire) begin
          r_vcol <= r_vcol + 6'd1 == strip_width ? 6'd0 : r_vcol+6'd1;
          if (r_vcol + 6'd1 == strip_width) r_vrow <= r_vrow + 6'd1;
        end
        if (v_rd_valid && v_rd_ready) r_vrd <= r_vrd + 6'd1;
        if (v_rsp_valid && v_rsp_ready) r_vrsp <= r_vrsp + 6'd1;
        if (v_save) r_vsave <= r_vsave + 6'd1;
      end
      if (h_row_start) r_hcol <= '0;
      else if (h_req_fire) r_hcol <= r_hcol + 6'd1;
      if (v_done) begin
        r_sid <= r_sid + 9'd1;
        if (r_tx == 14 && !r_tail)
          r_tail <= 1'b1;
        else begin
          r_tail <= 1'b0;
          unique casez (r_comp)
            COMP_Y: r_comp <= COMP_CB;
            COMP_CB: r_comp <= COMP_CR;
            default: r_comp <= COMP_Y;
          endcase
        end
      end
      if (O_CTU_PROCESS_DONE_VALID && I_CTU_PROCESS_DONE_READY && r_ctu != 134) begin
        r_ctu <= r_ctu + 8'd1;
        r_tx <= r_tx == 14 ? 4'd0 : r_tx+4'd1;
        if (r_tx == 14) r_ty <= r_ty + 4'd1;
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (pic_start) begin
      r_picture <= I_PICTURE_ID;
      r_enable <= I_DBF_ENABLE;
      r_beta <= I_BETA_OFFSETS;
      r_tc <= I_TC_OFFSETS;
    end
    if (core_rst_n) r_hsamples2 <= h_samples1;
  end
  DBF_CTU_LOAD_CTRL U_LOAD (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_CLEAR(ctu_begin || pic_start),
    .I_ACTIVE(r_current_state == ST_LOAD), .I_BOTTOM(r_ty == 8),
    .I_SAMPLE_VALID(I_SAMPLE_VALID), .O_SAMPLE_READY(O_SAMPLE_READY), .I_SAMPLE_ADDR(I_SAMPLE_ADDR),
    .I_META_VALID(I_META_VALID), .O_META_READY(O_META_READY), .I_META_CELL(I_META_CELL),
    .I_META_CU_ID(I_META_CU_ID), .I_META_DATA(I_META_DATA), .O_SAMPLE_WRITE(sample_write),
    .O_META_WRITE(meta_write), .O_COMPLETE(load_complete), .O_ERROR(load_error)
  );
  DBF_CTU_BODY_STORE U_BODY (
    .I_CLK(I_CLK), .I_WR_EN(sample_write), .I_WR_ADDR(I_SAMPLE_ADDR), .I_WR_DATA(I_SAMPLE_DATA),
    .I_RD_EN(h_req_fire), .I_RD_ADDR(body_addr(r_comp,r_hrow,r_hcol)), .O_RD_DATA(h_samples1)
  );
  DBF_SYS_META_VIEW U_META_H (
    .I_CLK(I_CLK), .I_RST_N(core_rst_n), .I_WR_EN(meta_write), .I_MAP_ADDR({r_ctu,I_META_CELL}),
    .I_CU_ID(I_META_CU_ID), .I_META_ADDR({r_ctu,I_META_CU_ID}), .I_META_DATA(I_META_DATA),
    .I_SEALED(r_sealed), .I_REQ_VALID(h_req_fire), .I_REQ(h_req), .O_VALID(h_rsp), .O_EDGE(h_edge)
  );
  DBF_SYS_META_VIEW U_META_V (
    .I_CLK(I_CLK), .I_RST_N(core_rst_n), .I_WR_EN(meta_write), .I_MAP_ADDR({r_ctu,I_META_CELL}),
    .I_CU_ID(I_META_CU_ID), .I_META_ADDR({r_ctu,I_META_CU_ID}), .I_META_DATA(I_META_DATA),
    .I_SEALED(r_sealed), .I_REQ_VALID(v_req_fire), .I_REQ(v_req), .O_VALID(v_rsp), .O_EDGE(v_edge_rsp)
  );
  DBF_PREFETCH_FIFO #(.PARA_WIDTH(PARA_HFE_INPUT_WD)) U_HPF (
    .I_CLK(I_CLK), .I_RST_N(core_rst_n), .I_REQ_VALID(h_req_valid), .O_REQ_READY(), .O_REQ_FIRE(h_req_fire),
    .I_RSP_VALID(h_rsp), .I_RSP_DATA(h_join), .O_VALID(h_input_valid), .I_READY(h_input_ready),
    .O_DATA(h_input_packet), .O_EMPTY(h_pf_empty), .O_ERROR(h_pf_error)
  );
  DBF_PREFETCH_FIFO #(.PARA_WIDTH(PARA_FD_EDGE_WD)) U_VPF (
    .I_CLK(I_CLK), .I_RST_N(core_rst_n), .I_REQ_VALID(v_req_valid), .O_REQ_READY(), .O_REQ_FIRE(v_req_fire),
    .I_RSP_VALID(v_rsp), .I_RSP_DATA(v_edge_rsp), .O_VALID(v_edge_valid), .I_READY(v_edge_ready),
    .O_DATA(v_edge_data), .O_EMPTY(v_pf_empty), .O_ERROR(v_pf_error)
  );
  DBF_FRAME_CP_STORE #(.PARA_HFE(1)) U_HCP (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_CLEAR(pic_start),
    .I_WR_VALID(h_save_valid), .O_WR_READY(h_save_ready), .I_WR_ADDR(h_wr_addr), .I_WR_DATA(h_cp_payload),
    .I_RD_VALID(h_rd_valid), .O_RD_READY(h_rd_ready), .I_RD_ADDR(h_rd_addr),
    .O_RSP_VALID(h_rsp_valid), .I_RSP_READY(h_rsp_ready), .O_RSP_DATA(h_restore_payload), .O_ERROR(h_cp_error)
  );
  DBF_FRAME_CP_STORE #(.PARA_HFE(0)) U_VCP (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_CLEAR(pic_start),
    .I_WR_VALID(v_save_valid), .O_WR_READY(v_save_ready), .I_WR_ADDR(v_wr_addr), .I_WR_DATA(v_cp_payload),
    .I_RD_VALID(v_rd_valid), .O_RD_READY(v_rd_ready), .I_RD_ADDR(v_rd_addr),
    .O_RSP_VALID(v_rsp_valid), .I_RSP_READY(v_rsp_ready), .O_RSP_DATA(v_restore_payload), .O_ERROR(v_cp_error)
  );
  DBF_HFE_VFE_TOP U_ENGINES (
    .I_CLK(I_CLK), .I_RST_N(core_rst_n),
    .I_HFE_ROW_VALID(h_row_valid), .O_HFE_ROW_READY(h_row_ready), .I_HFE_ROW_CONTEXT(row_ctx),
    .I_HFE_ROW_RESTORE(strip != 0), .I_HFE_ROW_TAIL(r_tail),
    .I_HFE_ROW_CHECKPOINT(h_restore_payload), .I_HFE_ROW_CP_CONTEXT(h_restore_ctx),
    .I_HFE_BLOCK_VALID(h_input_valid), .O_HFE_BLOCK_READY(h_input_ready), .I_HFE_BLOCK_PACKET(h_input_packet),
    .O_HFE_CP_VALID(h_save_valid), .I_HFE_CP_READY(h_save_ready), .O_HFE_CP_PAYLOAD(h_cp_payload), .O_HFE_CP_CONTEXT(h_save_ctx),
    .O_HFE_ROW_DONE_VALID(h_done_valid), .I_HFE_ROW_DONE_READY(h_done_ready), .O_HFE_ERROR(),
    .O_HFE_ISSUE(h_issue), .O_HFE_RETIRE(h_commit), .O_HFE_CREDIT_STALL(h_stall), .O_HFE_RESERVED(), .O_HFE_FWD_COUNT(),
    .I_VFE_SESSION_VALID(v_session_valid), .O_VFE_SESSION_READY(v_session_ready), .I_VFE_SESSION_CONTEXT(session_ctx), .O_VFE_PREPARED(v_prepared),
    .I_VFE_RESTORE_VALID(v_rsp_valid), .O_VFE_RESTORE_READY(v_rsp_ready), .I_VFE_RESTORE_CONTEXT(v_restore_ctx),
    .I_VFE_RESTORE_COL(r_vrsp[4:0]), .I_VFE_RESTORE_PAYLOAD(v_restore_payload),
    .I_VFE_EDGE_VALID(v_edge_valid), .O_VFE_EDGE_READY(v_edge_ready), .I_VFE_EDGE(v_edge_data),
    .O_VFE_CP_VALID(v_save_valid), .I_VFE_CP_READY(v_save_ready), .O_VFE_CP_CONTEXT(v_save_ctx),
    .O_VFE_CP_COL(v_cp_col), .O_VFE_CP_PAYLOAD(v_cp_payload), .O_VFE_DONE_VALID(v_done_valid), .I_VFE_DONE_READY(v_done_ready),
    .O_VFE_FINAL_VALID(final_valid), .I_VFE_FINAL_READY(final_ready), .O_VFE_FINAL_PACKET(final_packet), .O_VFE_ERROR(),
    .O_VFE_ISSUE(v_issue), .O_VFE_COMMIT(v_commit), .O_VFE_HAZARD_STALL(v_hazard), .O_VFE_CREDIT_STALL(v_stall),
    .O_VFE_PENDING(), .O_VFE_RESERVED(), .O_VFE_FINAL_COUNT(), .O_ERROR(engine_error), .O_FWD_TRANSFER(), .O_FWD_MONITOR()
  );
  DBF_FINAL_WRITE_ROUTER U_WRITER (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_CLEAR(pic_start),
    .I_ABORT(!r_active || abort_fire || r_current_state == ST_ERROR || r_current_state == ST_ABORT || r_current_state == ST_ABORT_DONE),
    .I_PICTURE_ID(r_picture), .I_VALID(final_valid), .O_READY(final_ready), .I_PACKET(final_packet),
    .O_WR_VALID(O_WR_VALID), .I_WR_READY(I_WR_READY), .O_WR_TAG(O_WR_TAG), .O_WR_PICTURE_ID(O_WR_PICTURE_ID),
    .O_WR_ADDR(O_WR_ADDR), .O_WR_DATA(O_WR_DATA), .I_ACK_VALID(I_ACK_VALID), .O_ACK_READY(O_ACK_READY),
    .I_ACK_TAG(I_ACK_TAG), .I_ACK_PICTURE_ID(I_ACK_PICTURE_ID), .I_ACK_OK(I_ACK_OK),
    .O_COMPLETED(O_FINAL_BLOCKS), .O_CTU_FINAL_DONE(O_CTU_DBF_FINAL_DONE), .O_EMPTY(writer_empty), .O_ERROR(writer_error),
    .I_QUERY_ADDR(I_QUERY_ADDR), .O_QUERY_VALID(query_valid)
  );
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N || pic_start) begin
      O_CYCLES <= '0;
      O_HFE_ISSUES <= '0;
      O_HFE_COMMITS <= '0;
      O_VFE_ISSUES <= '0;
      O_VFE_COMMITS <= '0;
      O_HFE_SAVES <= '0;
      O_HFE_RESTORES <= '0;
      O_VFE_SAVES <= '0;
      O_VFE_RESTORES <= '0;
      O_SESSIONS <= '0;
      O_HFE_ROWS <= '0;
      O_HFE_CREDIT_STALLS <= '0;
      O_VFE_CREDIT_STALLS <= '0;
      O_VFE_HAZARD_STALLS <= '0;
      O_OVERLAP <= '0;
    end else if (r_active && r_current_state != ST_PIC_DONE && r_current_state != ST_RELEASE && r_current_state != ST_ABORT_DONE) begin
      O_CYCLES <= O_CYCLES + 32'd1;
      O_HFE_ISSUES <= O_HFE_ISSUES + 32'(h_issue);
      O_HFE_COMMITS <= O_HFE_COMMITS + 32'(h_commit);
      O_VFE_ISSUES <= O_VFE_ISSUES + 32'(v_issue);
      O_VFE_COMMITS <= O_VFE_COMMITS + 32'(v_commit);
      O_HFE_SAVES <= O_HFE_SAVES + 32'(h_save);
      O_HFE_RESTORES <= O_HFE_RESTORES + 32'(h_rsp_valid && h_rsp_ready);
      O_VFE_SAVES <= O_VFE_SAVES + 32'(v_save);
      O_VFE_RESTORES <= O_VFE_RESTORES + 32'(v_rsp_valid && v_rsp_ready);
      O_SESSIONS <= O_SESSIONS + 32'(v_done);
      O_HFE_ROWS <= O_HFE_ROWS + 32'(h_done);
      O_HFE_CREDIT_STALLS <= O_HFE_CREDIT_STALLS + 32'(h_stall);
      O_VFE_CREDIT_STALLS <= O_VFE_CREDIT_STALLS + 32'(v_stall);
      O_VFE_HAZARD_STALLS <= O_VFE_HAZARD_STALLS + 32'(v_hazard);
      O_OVERLAP <= O_OVERLAP + 32'(h_issue && v_issue);
    end
  end
endmodule: DBF_TOP
