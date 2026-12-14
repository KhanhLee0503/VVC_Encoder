//-----------------------------------------------------------
// Description: Non-stalling VFE with synchronous bank reads, pending hazards and column checkpoints.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_VFE_TOP
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
  import DBF_VFE_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_ABORT,
  input I_SESSION_VALID,
  output logic O_SESSION_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_SESSION_CONTEXT,
  output logic O_PREPARED,
  input I_RESTORE_VALID,
  output logic O_RESTORE_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_RESTORE_CONTEXT,
  input [4:0] I_RESTORE_COL,
  input [PARA_VFE_CP_WD-1:0] I_RESTORE_PAYLOAD,
  input I_FWD_VALID,
  output logic O_FWD_READY,
  input [PARA_BLOCK_PACKET_WD-1:0] I_FWD_PACKET,
  input I_EDGE_VALID,
  output logic O_EDGE_READY,
  input [PARA_FD_EDGE_WD-1:0] I_EDGE,
  output logic O_CP_VALID,
  input I_CP_READY,
  output logic [PARA_BLOCK_CTX_WD-1:0] O_CP_CONTEXT,
  output logic [4:0] O_CP_COL,
  output logic [PARA_VFE_CP_WD-1:0] O_CP_PAYLOAD,
  output logic O_DONE_VALID,
  input I_DONE_READY,
  output logic O_FINAL_VALID,
  input I_FINAL_READY,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_FINAL_PACKET,
  output logic O_ERROR,
  output logic O_ISSUE,
  output logic O_COMMIT,
  output logic O_HAZARD_STALL,
  output logic O_CREDIT_STALL,
  output logic [31:0] O_PENDING,
  output logic [4:0] O_RESERVED,
  output logic [4:0] O_FINAL_COUNT
);
  BLOCK_CONTEXT_T session_in, r_session, restore_ctx;
  BLOCK_PACKET_T fwd_data;
  FD_EDGE_T input_edge, edge_data, r_edge;
  VFE_CORE_CTX_T issue_ctx, r_ctx, commit_ctx;
  HISTORY_T fwd_history, r_fwd;
  COORD_T pic_height, pic_width, expected_start_x;
  COORD_T expected_x, incoming_y, edge_y, final_y, active_height, active_ctu_size;
  logic [5:0] session_width, session_rows, r_width, r_rows;
  logic session_bottom, r_bottom, session_bad, start;
  logic idle, prepare, run_session, flush, save, done;
  logic r_error, r_read_valid, r_cp_valid;
  logic [5:0] r_init_count, r_save_issued, r_save_retired;
  logic [5:0] r_row_idx, r_col_idx;
  logic [10:0] r_issued, r_committed;
  logic [4:0] r_cp_col;
  logic restore_needed, restore_bad, init_fire, save_read, cp_pop;
  logic [4:0] rd_addr, wr_addr;
  logic rd_en, wr_en;
  logic [PARA_VFE_CP_WD-1:0] rd_data, wr_data, feedback;
  logic [PARA_WINDOW_WD-1:0] window_data, core_window;
  logic [PARA_WINDOW_MASK_WD-1:0] window_mask, core_mask, core_write_mask;
  logic [PARA_VFE_CORE_CTX_WD-1:0] core_context;
  logic core_valid, core_error, distribute_error, commit_identity_error;
  logic [1:0] core_component;
  logic [PARA_BLOCK_PACKET_WD-1:0] final_packet;
  logic source_valid, source_bad, emit_target, ready_hazard, generation_error;
  logic hazard_error, credit_error, credit_available, final_ready;
  logic reserve, retire_reserved, final_push, final_pop;
  logic issue, commit, fatal_event, advance_row, real_done, flush_done;
  logic [8:0] read_gen, write_gen, init_gen;
  logic [7:0] owner_row_ext;
  logic [3:0] owner_col;

  assign session_in = I_SESSION_CONTEXT;
  assign restore_ctx = I_RESTORE_CONTEXT;
  assign fwd_data = I_FWD_PACKET;
  assign input_edge = I_EDGE;
  assign pic_height = session_in.COMPONENT == COMP_Y ? 12'sd1080 : 12'sd540;
  assign pic_width = session_in.COMPONENT == COMP_Y ? 12'sd1920 : 12'sd960;
  assign expected_start_x = session_in.STRIP_ID == 0 ? 12'sd0 :
    ((session_in.COMPONENT == COMP_Y ? COORD_T'({1'b0,session_in.STRIP_ID,7'b0}) :
        COORD_T'({2'b0,session_in.STRIP_ID,6'b0})) - 12'sd12);
  assign session_width = session_in.STRIP_ID == 15 ? 6'd3 :
    (session_in.COMPONENT == COMP_Y ? (session_in.STRIP_ID == 0 ? 6'd29 : 6'd32) :
                                      (session_in.STRIP_ID == 0 ? 6'd13 : 6'd16));
  assign session_bottom = session_in.BLOCK_Y == (pic_height - (session_in.COMPONENT == COMP_Y ? 12'sd56 : 12'sd28));
  assign session_rows = session_in.COMPONENT == COMP_Y ? (session_bottom ? 6'd14 : 6'd32) :
                                                        (session_bottom ? 6'd7 : 6'd16);
  assign session_bad = (session_in.COMPONENT == 2'd3) ||
    (session_in.BLOCK_X != expected_start_x) || ($signed(session_in.BLOCK_X) < 0) ||
    (session_in.BLOCK_X + COORD_T'({session_width,2'b00}) > pic_width) ||
    ($signed(session_in.BLOCK_Y) < 0) || ($signed(session_in.BLOCK_Y) >= pic_height) ||
    ((session_in.COMPONENT == COMP_Y) ? session_in.BLOCK_Y[6:0] != 0 : session_in.BLOCK_Y[5:0] != 0);
  assign O_SESSION_READY = I_RST_N && idle && !r_error && !I_ABORT;
  assign start = I_SESSION_VALID && O_SESSION_READY;
  assign O_PREPARED = I_RST_N && run_session && !r_error && !I_ABORT;
  assign O_DONE_VALID = I_RST_N && done && !r_error && !I_ABORT;
  assign O_ERROR = r_error;
  assign active_height = r_session.COMPONENT == COMP_Y ? 12'sd1080 : 12'sd540;
  assign active_ctu_size = r_session.COMPONENT == COMP_Y ? 12'sd128 : 12'sd64;
  assign restore_needed = r_session.BLOCK_Y != 0;
  assign O_RESTORE_READY = I_RST_N && prepare && restore_needed && !r_error && !I_ABORT;
  // Session ID intentionally changes across CTU rows. Other scan-chain fields must match.
  assign restore_bad = O_RESTORE_READY && I_RESTORE_VALID &&
    ((restore_ctx.PICTURE_ID != r_session.PICTURE_ID) || (restore_ctx.COMPONENT != r_session.COMPONENT) ||
      (restore_ctx.STRIP_ID != r_session.STRIP_ID) || (restore_ctx.BLOCK_X != r_session.BLOCK_X) ||
      (restore_ctx.BLOCK_Y != r_session.BLOCK_Y - active_ctu_size) || (I_RESTORE_COL != r_init_count[4:0]));
  assign init_fire = I_RST_N && prepare && !r_error && !I_ABORT && !restore_bad &&
                      (!restore_needed || I_RESTORE_VALID);
  assign init_gen = 9'($unsigned(r_session.BLOCK_Y) >> 2);

  assign expected_x = r_session.BLOCK_X + COORD_T'({r_col_idx,2'b00});
  assign incoming_y = r_session.BLOCK_Y + COORD_T'({r_row_idx,2'b00});
  assign edge_y = incoming_y - 12'sd4;
  assign final_y = incoming_y - 12'sd12;
  assign read_gen = 9'($unsigned(incoming_y) >> 2);
  assign write_gen = 9'($unsigned(commit_ctx.CTX.BLOCK_Y + 12'sd4) >> 2);
  assign emit_target = ($signed(final_y) >= 0) && ($signed(final_y) < active_height);
  assign owner_col = r_session.COMPONENT == COMP_Y ? expected_x[10:7] : expected_x[9:6];
  assign owner_row_ext = r_session.COMPONENT == COMP_Y ? {4'b0,edge_y[10:7]} : {4'b0,edge_y[9:6]};
  assign source_valid = I_EDGE_VALID && (flush || (run_session && I_FWD_VALID));
  // FWD and metadata are independent streams; they are consumed atomically.
  assign source_bad = (run_session && I_FWD_VALID &&
    ((fwd_data.CTX.PICTURE_ID != r_session.PICTURE_ID) || (fwd_data.CTX.SESSION_ID != r_session.SESSION_ID) ||
      (fwd_data.CTX.COMPONENT != r_session.COMPONENT) || (fwd_data.CTX.STRIP_ID != r_session.STRIP_ID) ||
      (fwd_data.CTX.BLOCK_X != expected_x) || (fwd_data.CTX.BLOCK_Y != incoming_y) ||
      (fwd_data.PEL_VALID != 16'hffff))) || ((run_session || flush) && I_EDGE_VALID &&
    ((input_edge.COMP != r_session.COMPONENT) || !input_edge.HOR_EDGE ||
      (input_edge.X != expected_x) || (input_edge.Y != edge_y)));
  always_comb begin
    fwd_history.SAMPLES = fwd_data.SAMPLES;
    fwd_history.PEL_VALID = fwd_data.PEL_VALID;
    edge_data = input_edge;
    // Dummy input does not imply NF: the first bottom flush may own a real edge.
    if (flush)
      fwd_history = '0;
    issue_ctx.CTX = r_session;
    issue_ctx.CTX.BLOCK_X = expected_x;
    issue_ctx.CTX.BLOCK_Y = edge_y;
    issue_ctx.EMIT = emit_target;
    issue_ctx.ADDR = r_col_idx[4:0];
    issue_ctx.EDGE_OWNER_VALID = ($signed(edge_y) >= 0) && ($signed(edge_y) < active_height);
    issue_ctx.EDGE_OWNER_CTU_ID = issue_ctx.EDGE_OWNER_VALID ?
      ((owner_row_ext << 4) - owner_row_ext + {4'b0,owner_col}) : 8'd0;
  end
  assign commit_ctx = core_context;
  assign commit = I_RST_N && core_valid;
  assign commit_identity_error = (commit_ctx.CTX.PICTURE_ID != r_session.PICTURE_ID) ||
    (commit_ctx.CTX.SESSION_ID != r_session.SESSION_ID) || (commit_ctx.CTX.COMPONENT != r_session.COMPONENT) ||
    (commit_ctx.CTX.STRIP_ID != r_session.STRIP_ID) || (core_component != r_session.COMPONENT) ||
    ({1'b0,commit_ctx.ADDR} >= r_width) ||
    (commit_ctx.CTX.BLOCK_X != r_session.BLOCK_X + COORD_T'({commit_ctx.ADDR,2'b00}));
  assign fatal_event = (start && session_bad) || restore_bad || source_bad ||
    ((run_session || flush) && source_valid && generation_error) ||
    (commit && (core_error || distribute_error || commit_identity_error || (commit_ctx.EMIT && !final_ready))) || I_ABORT;
  assign issue = I_RST_N && (run_session || flush) && source_valid && !r_error && !fatal_event &&
    ready_hazard && (!emit_target || credit_available);
  assign O_FWD_READY = issue && run_session;
  assign O_EDGE_READY = issue;
  assign O_ISSUE = issue;
  assign O_COMMIT = commit;
  assign O_HAZARD_STALL = I_RST_N && (run_session || flush) && source_valid && O_PENDING[r_col_idx[4:0]] && !r_error;
  assign O_CREDIT_STALL = I_RST_N && (run_session || flush) && source_valid && emit_target && !credit_available && !r_error;
  assign advance_row = issue && (r_col_idx + 6'd1 == r_width);
  assign real_done = advance_row && (r_row_idx + 6'd1 == r_rows);
  assign flush_done = advance_row && (r_row_idx + 6'd1 == r_rows + 6'd3);

  // Read and write of a column cannot occur at the same edge in active filtering.
  // Save uses the synchronous read output as a one-entry elastic response register.
  assign cp_pop = O_CP_VALID && I_CP_READY;
  assign save_read = I_RST_N && save && !r_error && !I_ABORT &&
    (r_save_issued < r_width) && (!r_cp_valid || cp_pop);
  assign rd_en = issue || save_read;
  assign rd_addr = save_read ? r_save_issued[4:0] : r_col_idx[4:0];
  assign wr_en = init_fire || commit;
  assign wr_addr = init_fire ? r_init_count[4:0] : commit_ctx.ADDR;
  assign wr_data = init_fire ? (restore_needed ? I_RESTORE_PAYLOAD : '0) : feedback;
  assign O_CP_VALID = I_RST_N && save && r_cp_valid && !r_error && !I_ABORT;
  assign O_CP_CONTEXT = r_session;
  assign O_CP_COL = r_cp_col;
  assign O_CP_PAYLOAD = rd_data;
  assign reserve = issue && emit_target;
  assign retire_reserved = commit && commit_ctx.EMIT;
  assign final_push = retire_reserved && !r_error && !fatal_event;
  assign final_pop = O_FINAL_VALID && I_FINAL_READY;

  DBF_VFE_CTRL U_CTRL (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_START(start),
    .I_PREPARED(init_fire && (r_init_count + 6'd1 == r_width)),
    .I_REAL_DONE(real_done), .I_BOTTOM(r_bottom), .I_FLUSH_DONE(flush_done),
    .I_DRAINED((O_PENDING == 0) && !r_read_valid && (r_issued == r_committed)),
    .I_SAVED(cp_pop && (r_save_retired + 6'd1 == r_width)),
    .I_OUTPUT_EMPTY((O_FINAL_COUNT == 0) && (O_RESERVED == 0)),
    .I_DONE_READY(I_DONE_READY), .I_ERROR(r_error || fatal_event || hazard_error || credit_error),
    .O_IDLE(idle), .O_PREPARE(prepare), .O_RUN(run_session), .O_FLUSH(flush), .O_SAVE(save), .O_DONE(done)
  );
  DBF_VFE_LINE_BUFFER U_BUFFER (
    .I_CLK(I_CLK), .I_RD_EN(rd_en), .I_RD_ADDR(rd_addr), .O_RD_DATA(rd_data),
    .I_WR_EN(wr_en), .I_WR_ADDR(wr_addr), .I_WR_DATA(wr_data)
  );
  DBF_VFE_HAZARD_CTRL U_HAZARD (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_START(start), .I_INIT(init_fire),
    .I_INIT_ADDR(r_init_count[4:0]), .I_INIT_GEN(init_gen),
    .I_ISSUE(issue), .I_RD_ADDR(r_col_idx[4:0]), .I_RD_GEN(read_gen),
    .I_COMMIT(commit), .I_WR_ADDR(commit_ctx.ADDR), .I_WR_GEN(write_gen),
    .O_READY(ready_hazard), .O_GENERATION_ERROR(generation_error), .O_ERROR(hazard_error), .O_PENDING(O_PENDING)
  );
  DBF_VFE_WINDOW_ASSEMBLER U_ASSEMBLER (
    .I_HISTORY(rd_data), .I_FWD(r_fwd), .O_WINDOW(window_data), .O_PEL_VALID(window_mask)
  );
  DBF_FILTER_CORE #(.PARA_CTX_W(PARA_VFE_CORE_CTX_WD)) U_CORE (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(r_read_valid),
    .I_WINDOW(window_data), .I_PEL_VALID(window_mask), .I_EDGE(r_edge), .I_CONTEXT(r_ctx),
    .O_VALID(core_valid), .O_WINDOW(core_window), .O_PEL_VALID(core_mask), .O_WRITE_MASK(core_write_mask),
    .O_CONTEXT(core_context), .O_COMPONENT(core_component), .O_ERROR(core_error)
  );
  DBF_VFE_FEEDBACK_COMMIT U_DISTRIBUTE (
    .I_WINDOW(core_window), .I_PEL_VALID(core_mask), .I_WRITE_MASK(core_write_mask), .I_CONTEXT(core_context),
    .O_HISTORY(feedback), .O_PACKET(final_packet), .O_ERROR(distribute_error)
  );
  DBF_CREDIT_CTRL U_CREDIT (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_OCCUPIED(O_FINAL_COUNT), .I_POP(final_pop),
    .I_RESERVE(reserve), .I_RETIRE(retire_reserved), .O_AVAILABLE(credit_available),
    .O_RESERVED(O_RESERVED), .O_ERROR(credit_error)
  );
  DBF_FIFO #(.PARA_WIDTH(PARA_BLOCK_PACKET_WD), .PARA_DEPTH(16)) U_FINAL (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(final_push), .O_READY(final_ready),
    .I_DATA(final_packet), .O_VALID(O_FINAL_VALID), .I_READY(I_FINAL_READY),
    .O_DATA(O_FINAL_PACKET), .O_COUNT(O_FINAL_COUNT)
  );
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_read_valid <= 1'b0;
      r_error <= 1'b0;
      r_cp_valid <= 1'b0;
      r_init_count <= '0;
      r_save_issued <= '0;
      r_save_retired <= '0;
      r_row_idx <= '0;
      r_col_idx <= '0;
      r_issued <= '0;
      r_committed <= '0;
    end else begin
      r_read_valid <= issue;
      if (fatal_event || hazard_error || credit_error)
        r_error <= 1'b1;
      if (start) begin
        r_cp_valid <= 1'b0;
        r_init_count <= '0;
        r_save_issued <= '0;
        r_save_retired <= '0;
        r_row_idx <= '0;
        r_col_idx <= '0;
        r_issued <= '0;
        r_committed <= '0;
      end else begin
        if (init_fire) r_init_count <= r_init_count + 6'd1;
        if (save_read) begin
          r_cp_valid <= 1'b1;
          r_save_issued <= r_save_issued + 6'd1;
        end else if (cp_pop) r_cp_valid <= 1'b0;
        if (cp_pop) r_save_retired <= r_save_retired + 6'd1;
        if (issue) begin
          r_issued <= r_issued + 11'd1;
          r_col_idx <= advance_row ? 6'd0 : r_col_idx + 6'd1;
          if (advance_row) r_row_idx <= r_row_idx + 6'd1;
        end
        if (commit) r_committed <= r_committed + 11'd1;
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (I_RST_N && start) begin
      r_session <= session_in;
      r_width <= session_width;
      r_rows <= session_rows;
      r_bottom <= session_bottom;
    end
    if (issue) begin
      r_fwd <= fwd_history;
      r_edge <= edge_data;
      r_ctx <= issue_ctx;
    end
    if (save_read)
      r_cp_col <= r_save_issued[4:0];
  end
endmodule: DBF_VFE_TOP
