//-----------------------------------------------------------
// Description: Integrate original sample shifting, unified core, candidate selection and FWD credits.
//-----------------------------------------------------------
`timescale 1ns/1ps

module DBF_HFE_TOP
  import DBF_COMMON_PKG::*;
  import DBF_HFE_PKG::*;
(
  input I_CLK,
  input I_RST_N,
  input I_ROW_VALID,
  output logic O_ROW_READY,
  input [PARA_BLOCK_CTX_WD-1:0] I_ROW_CONTEXT,
  input I_ROW_RESTORE,
  input I_ROW_TAIL,
  input [PARA_HFE_CP_WD-1:0] I_ROW_CHECKPOINT,
  input [PARA_BLOCK_CTX_WD-1:0] I_ROW_CP_CONTEXT,
  input I_BLOCK_VALID,
  output logic O_BLOCK_READY,
  input [PARA_HFE_INPUT_WD-1:0] I_BLOCK_PACKET,
  output logic O_CP_VALID,
  input I_CP_READY,
  output logic [PARA_HFE_CP_WD-1:0] O_CP_PAYLOAD,
  output logic [PARA_BLOCK_CTX_WD-1:0] O_CP_CONTEXT,
  output logic O_ROW_DONE_VALID,
  input I_ROW_DONE_READY,
  output logic O_FWD_VALID,
  input I_FWD_READY,
  output logic [PARA_BLOCK_PACKET_WD-1:0] O_FWD_PACKET,
  output logic O_ERROR,
  output logic O_ISSUE,
  output logic O_RETIRE,
  output logic O_CREDIT_STALL,
  output logic [4:0] O_RESERVED,
  output logic [4:0] O_FWD_COUNT
);
  BLOCK_CONTEXT_T row_in, r_row, cp_context_in;
  HFE_CP_PAYLOAD_T restore_data, checkpoint_data;
  HFE_INPUT_T source_data, input_data;
  FD_EDGE_T edge_data;
  HFE_CORE_CTX_T issue_context;
  logic r_tail, r_error;
  logic [5:0] r_width, r_input_count, r_issue_count, r_retire_count;
  logic [5:0] w_input_count, w_issue_count, w_retire_count;
  logic [5:0] row_width;
  COORD_T pic_width, start_x, incoming_x, edge_x, final_x;
  logic [3:0] owner_col, owner_row;
  logic [7:0] owner_row_ext;
  COORD_T row_pic_width, row_pic_height, row_ctu_width;
  logic cp_bad, row_bad, row_accept, fill, run_row, save, done, idle;
  logic input_valid, input_ready, input_pop, input_push, input_offer;
  logic [2:0] input_count;
  logic source_valid, source_bad, emit_target, issue, fatal_event;
  logic shf_advance;
  logic [1:0] fill_count;
  logic [PARA_WINDOW_WD-1:0] shf_window, core_window;
  logic [PARA_WINDOW_MASK_WD-1:0] shf_mask, core_mask, core_write_mask;
  logic core_valid, core_error;
  logic [PARA_HFE_CORE_CTX_WD-1:0] core_context;
  logic [1:0] core_component;
  HFE_CORE_CTX_T retire_context;
  logic sel_emit, sel_error;
  logic [PARA_BLOCK_PACKET_WD-1:0] sel_packet;
  logic credit_available, credit_error, reserve, retire_reserved;
  logic fwd_ready, fwd_push, fwd_pop;

  assign row_in = I_ROW_CONTEXT;
  assign restore_data = I_ROW_CHECKPOINT;
  assign cp_context_in = I_ROW_CP_CONTEXT;
  assign row_ctu_width = (row_in.COMPONENT == COMP_Y) ? 12'sd128 : 12'sd64;
  assign cp_bad = I_ROW_RESTORE && (
    cp_context_in.PICTURE_ID != row_in.PICTURE_ID ||
    cp_context_in.COMPONENT != row_in.COMPONENT ||
    cp_context_in.BLOCK_Y != row_in.BLOCK_Y ||
    cp_context_in.BLOCK_X != (row_in.BLOCK_X - row_ctu_width) ||
    cp_context_in.STRIP_ID + 4'd1 != row_in.STRIP_ID);
  assign row_pic_width = (row_in.COMPONENT == COMP_Y) ? 12'sd1920 : 12'sd960;
  assign row_pic_height = (row_in.COMPONENT == COMP_Y) ? 12'sd1080 : 12'sd540;
  assign row_width = I_ROW_TAIL ? 6'd3 : ((row_in.COMPONENT == COMP_Y) ? 6'd32 : 6'd16);
  // A legal row is exactly one CTU-width main session or the three-block picture tail.
  assign row_bad = cp_bad || (row_in.COMPONENT == 2'd3) ||
                    ($signed(row_in.BLOCK_Y) < 0) || ($signed(row_in.BLOCK_Y) >= row_pic_height) ||
                    (row_in.BLOCK_Y[1:0] != 0) ||
                    (row_in.STRIP_ID != ((row_in.COMPONENT == COMP_Y) ? row_in.BLOCK_X[10:7] : row_in.BLOCK_X[9:6])) ||
                    (I_ROW_RESTORE != (row_in.BLOCK_X != 0)) ||
                    (I_ROW_TAIL ? (row_in.BLOCK_X != row_pic_width) :
                      (($signed(row_in.BLOCK_X) < 0) || ($signed(row_in.BLOCK_X) >= row_pic_width) ||
                      ((row_in.COMPONENT == COMP_Y) ? (row_in.BLOCK_X[6:0] != 0) : (row_in.BLOCK_X[5:0] != 0))));
  assign O_ROW_READY = I_RST_N && idle && !r_error;
  assign row_accept = I_ROW_VALID && O_ROW_READY;
  assign O_CP_VALID = I_RST_N && save && !r_error;
  assign O_CP_CONTEXT = r_row;
  assign O_CP_PAYLOAD = checkpoint_data;
  assign O_ROW_DONE_VALID = I_RST_N && done && !r_error;
  assign O_ERROR = r_error;
  assign O_ISSUE = issue;
  assign O_RETIRE = I_RST_N && core_valid;

  assign pic_width = (r_row.COMPONENT == COMP_Y) ? 12'sd1920 : 12'sd960;
  assign start_x = r_row.BLOCK_X;
  assign incoming_x = start_x + COORD_T'({r_issue_count,2'b00});
  assign edge_x = incoming_x - 12'sd4;
  assign final_x = edge_x - 12'sd8;
  assign emit_target = ($signed(final_x) >= 0) && ($signed(final_x) < pic_width);
  assign owner_col = (r_row.COMPONENT == COMP_Y) ? edge_x[10:7] : edge_x[9:6];
  assign owner_row = (r_row.COMPONENT == COMP_Y) ? r_row.BLOCK_Y[10:7] : r_row.BLOCK_Y[9:6];
  assign owner_row_ext = {4'b0,owner_row};
  assign source_valid = r_tail || input_valid;
  assign source_data = r_tail || fill ? '0 : input_data;
  always_comb begin
    edge_data = source_data.EDGE;
    if (r_tail) begin
      edge_data = '0;
      edge_data.COMP = r_row.COMPONENT;
      edge_data.X = edge_x;
      edge_data.Y = r_row.BLOCK_Y;
    end
    issue_context.CTX = r_row;
    issue_context.CTX.BLOCK_X = edge_x;
    issue_context.EMIT = emit_target;
    issue_context.EDGE_OWNER_VALID = ($signed(edge_x) >= 0) && ($signed(edge_x) < pic_width);
    issue_context.EDGE_OWNER_CTU_ID = issue_context.EDGE_OWNER_VALID ?
      ((owner_row_ext << 4) - owner_row_ext + {4'b0,owner_col}) : 8'd0;
    issue_context.FIRST_WINDOW = (start_x == 0) && (r_issue_count == 0);
    issue_context.LAST_WINDOW = r_tail && (r_issue_count == 6'd2);
  end
  assign source_bad = run_row && !r_tail && input_valid &&
                        ((edge_data.COMP != r_row.COMPONENT) || edge_data.HOR_EDGE ||
                        (edge_data.X != edge_x) || (edge_data.Y != r_row.BLOCK_Y) ||
                        (source_data.PEL_VALID != 16'hffff));
  assign retire_context = core_context;
  assign fatal_event = (row_accept && row_bad) || source_bad ||
                        (core_valid && (core_error || sel_error || core_component != retire_context.CTX.COMPONENT)) ||
                        (sel_emit && !fwd_ready && !r_error);
  assign issue = I_RST_N && run_row && source_valid && !r_error && !fatal_event &&
                  (r_issue_count < r_width) && (fill_count == 2'd3) &&
                  (!emit_target || credit_available);
  assign O_CREDIT_STALL = I_RST_N && run_row && source_valid && emit_target && !credit_available && !r_error;
  assign shf_advance = I_RST_N && (fill || issue) && !r_error && !fatal_event;
  assign input_offer = I_BLOCK_VALID && run_row && !r_tail && !r_error && (r_input_count < r_width);
  assign O_BLOCK_READY = I_RST_N && run_row && !r_tail && !r_error && (r_input_count < r_width) && input_ready;
  assign input_push = I_BLOCK_VALID && O_BLOCK_READY;
  assign input_pop = issue && !r_tail;
  assign reserve = issue && emit_target;
  assign retire_reserved = I_RST_N && sel_emit;
  // Faulty output is suppressed; its reserved slot is still retired. Picture abort is required.
  assign fwd_push = I_RST_N && sel_emit && !r_error && !fatal_event;
  assign fwd_pop = O_FWD_VALID && I_FWD_READY;
  assign w_input_count = r_input_count + 6'(input_push);
  assign w_issue_count = r_issue_count + 6'(issue);
  assign w_retire_count = r_retire_count + 6'(O_RETIRE);

  DBF_HFE_ROW_CTRL U_ROW (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_START(row_accept), .I_RESTORE(I_ROW_RESTORE),
    .I_TAIL(r_tail), .I_FILLED(fill_count == 2'd2),
    .I_LAST_ISSUE(issue && (w_issue_count == r_width)),
    .I_DRAINED(r_issue_count == w_retire_count), .I_CP_READY(I_CP_READY),
    .I_DONE_READY(I_ROW_DONE_READY), .I_ERROR(r_error || fatal_event || credit_error),
    .O_IDLE(idle), .O_FILL(fill), .O_RUN(run_row), .O_SAVE(save), .O_DONE(done)
  );
  DBF_FIFO #(.PARA_WIDTH(PARA_HFE_INPUT_WD), .PARA_DEPTH(4)) U_INPUT (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(input_offer), .O_READY(input_ready),
    .I_DATA(I_BLOCK_PACKET), .O_VALID(input_valid), .I_READY(input_pop),
    .O_DATA(input_data), .O_COUNT(input_count)
  );
  DBF_HFE_SHF U_SHF (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_ROW_START(row_accept), .I_RESTORE(I_ROW_RESTORE),
    .I_HISTORY(restore_data.SHF), .I_ADVANCE(shf_advance),
    .I_BLOCK(source_data.SAMPLES), .I_PEL_VALID(source_data.PEL_VALID),
    .O_WINDOW(shf_window), .O_PEL_VALID(shf_mask), .O_HISTORY(checkpoint_data.SHF), .O_FILL_COUNT(fill_count)
  );
  DBF_FILTER_CORE #(.PARA_CTX_W(PARA_HFE_CORE_CTX_WD)) U_CORE (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(issue), .I_WINDOW(shf_window),
    .I_PEL_VALID(shf_mask), .I_EDGE(edge_data), .I_CONTEXT(issue_context),
    .O_VALID(core_valid), .O_WINDOW(core_window), .O_PEL_VALID(core_mask),
    .O_WRITE_MASK(core_write_mask), .O_CONTEXT(core_context),
    .O_COMPONENT(core_component), .O_ERROR(core_error)
  );
  DBF_HFE_SEL U_SEL (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_ROW_START(row_accept), .I_RESTORE(I_ROW_RESTORE),
    .I_ROW_CONTEXT(I_ROW_CONTEXT), .I_HISTORY(restore_data.SEL), .I_VALID(core_valid),
    .I_WINDOW(core_window), .I_PEL_VALID(core_mask), .I_WRITE_MASK(core_write_mask),
    .I_CONTEXT(core_context), .O_HISTORY(checkpoint_data.SEL), .O_EMIT(sel_emit),
    .O_PACKET(sel_packet), .O_ERROR(sel_error)
  );
  DBF_CREDIT_CTRL U_CREDIT (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_OCCUPIED(O_FWD_COUNT), .I_POP(fwd_pop),
    .I_RESERVE(reserve), .I_RETIRE(retire_reserved), .O_AVAILABLE(credit_available),
    .O_RESERVED(O_RESERVED), .O_ERROR(credit_error)
  );
  DBF_FIFO #(.PARA_WIDTH(PARA_BLOCK_PACKET_WD), .PARA_DEPTH(16)) U_FWD (
    .I_CLK(I_CLK), .I_RST_N(I_RST_N), .I_VALID(fwd_push), .O_READY(fwd_ready),
    .I_DATA(sel_packet), .O_VALID(O_FWD_VALID), .I_READY(I_FWD_READY),
    .O_DATA(O_FWD_PACKET), .O_COUNT(O_FWD_COUNT)
  );
  always_ff @(posedge I_CLK) begin
    if (!I_RST_N) begin
      r_error <= 1'b0;
      r_input_count <= '0;
      r_issue_count <= '0;
      r_retire_count <= '0;
    end else begin
      if (fatal_event || credit_error)
        r_error <= 1'b1;
      if (row_accept) begin
        r_input_count <= '0;
        r_issue_count <= '0;
        r_retire_count <= '0;
      end else begin
        r_input_count <= w_input_count;
        r_issue_count <= w_issue_count;
        r_retire_count <= w_retire_count;
      end
    end
  end
  always_ff @(posedge I_CLK) begin
    if (row_accept) begin
      r_row <= row_in;
      r_tail <= I_ROW_TAIL;
      r_width <= row_width;
    end
  end
endmodule: DBF_HFE_TOP
