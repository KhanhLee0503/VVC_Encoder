//-----------------------------------------------------------
// Description: Read one CABAC 4x4 group from the existing column-major
// coefficient store. A 6-column x 8-row scratch window includes the
// five-neighbor halo. No full TU copy; one descriptor and word outstanding.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CABAC_COEFFICIENT_GROUP_READER (
  input                I_CLK,
  input                I_RESETN,
  input                I_CANCEL,
  input                I_OWNER_VALID,
  input                I_OWNER_BANK,
  input        [15:0]  I_OWNER_CTU,
  input                I_CU_VALID,
  input        [255:0] I_CU_HEADER,
  input        [127:0] I_CU_TRANSFORM,
  input                I_GROUP_REQ_VALID,
  output logic         O_GROUP_REQ_READY,
  input        [15:0]  I_GROUP_SLICE_ID,
  input        [15:0]  I_GROUP_CTU_ID,
  input        [7:0]   I_GROUP_CU_ID,
  input        [1:0]   I_GROUP_COMPONENT,
  input        [5:0]   I_GROUP_INDEX,
  input        [2:0]   I_GROUP_X,
  input        [2:0]   I_GROUP_Y,
  input                I_GROUP_PRESCAN,
  output logic         O_GROUP_RSP_VALID,
  input                I_GROUP_RSP_READY,
  output logic         O_GROUP_RSP_ERROR,
  output logic [15:0]  O_GROUP_RSP_SLICE_ID,
  output logic [15:0]  O_GROUP_RSP_CTU_ID,
  output logic [7:0]   O_GROUP_RSP_CU_ID,
  output logic [1:0]   O_GROUP_RSP_COMPONENT,
  output logic [5:0]   O_GROUP_RSP_INDEX,
  output logic         O_GROUP_RSP_PRESCAN,
  output logic [255:0] O_GROUP_LEVELS,
  output logic         O_GROUP_META_VALID,
  output logic [63:0]  O_GROUP_SIG_INC,
  output logic [79:0]  O_GROUP_LEVEL_INC,
  output logic [95:0]  O_GROUP_SUM_ABS,
  output logic         O_TU_LOAD_VALID,
  input                I_TU_LOAD_READY,
  output logic [10:0]  O_TU_DESC_INDEX,
  input                I_TU_CONTEXT_VALID,
  input        [159:0] I_TU_DESCRIPTOR,
  input        [15:0]  I_TU_ID,
  input        [12:0]  I_TU_BASE_ADDR,
  input        [8:0]   I_TU_BEAT_COUNT,
  output logic         O_COEFF_REQ_VALID,
  input                I_COEFF_REQ_READY,
  output logic [8:0]   O_COEFF_BEAT_OFFSET,
  input                I_COEFF_RSP_VALID,
  output logic         O_COEFF_RSP_READY,
  input        [63:0]  I_COEFF_RSP_DATA,
  input        [15:0]  I_COEFF_RSP_TU_ID,
  input        [8:0]   I_COEFF_RSP_BEAT_OFFSET,
  input                I_COEFF_RSP_BANK_ID,
  input                I_STORE_ERROR,
  output logic         O_IDLE,
  output logic         O_ERROR,
  output logic [3:0]   O_ERROR_CODE
);

  typedef enum logic [3:0] {ST_IDLE,ST_LOAD,ST_CONTEXT,ST_READ,ST_WORD,
    ST_BUILD,ST_HOLD,ST_ERROR} state_t;
  state_t r_current_state,w_next_state;
  logic [15:0] r_window [0:47]; // column-major, stride eight
  logic [15:0] r_slice,r_ctu,r_tu;
  logic [7:0]  r_cu;
  logic        r_bank,r_pre,r_lower;
  logic [1:0]  r_comp;
  logic [5:0]  r_group;
  logic [2:0]  r_gx,r_gy,r_lw,r_lh,r_col,r_cols;
  logic [6:0]  r_x,r_y;
  logic [10:0] r_desc;
  logic [19:0] r_coding;
  logic [38:0] w_transform;
  logic        r_half;
  logic [3:0]  r_lane,r_error;
  logic [8:0]  r_offset;
  logic [2:0]  w_luma_lw,w_luma_lh,w_lw,w_lh;
  logic [5:0]  w_width,w_height;
  logic [2:0]  w_gx,w_gy,w_dummy_gx,w_dummy_gy;
  logic [4:0]  w_dummy_x,w_dummy_y,w_x,w_y;
  logic        w_map_valid,w_build_map;
  logic [11:0] w_desc_ext;
  logic [16:0] w_tu_ext;
  logic [5:0]  w_phys_x,w_phys_y;
  logic [8:0]  w_offset;
  logic [1:0]  w_lx,w_ly;
  logic [79:0] w_neighbors;
  logic [3:0]  w_sig;
  logic [4:0]  w_level;
  logic [5:0]  w_sum;
  logic        w_fire,w_last_word,w_desc_bad,w_rsp_bad;
  logic [3:0]  w_fault;
  logic        w_hold_fault;
  always_comb begin
    w_luma_lw = 0;
    w_luma_lh = 0;
    unique casez (I_CU_HEADER[54:49])
      6'd8: w_luma_lw=3;
      6'd16: w_luma_lw=4;
      6'd32: w_luma_lw=5;
      default: begin end
    endcase
    unique casez (I_CU_HEADER[48:43])
      6'd8: w_luma_lh=3;
      6'd16: w_luma_lh=4;
      6'd32: w_luma_lh=5;
      default: begin end
    endcase
  end
  always_comb begin
    w_transform = 0;
    unique casez (I_GROUP_COMPONENT)
      2'd0: w_transform = I_CU_TRANSFORM[38:0];
      2'd1: w_transform = I_CU_TRANSFORM[77:39];
      2'd2: w_transform = I_CU_TRANSFORM[116:78];
      default: begin end
    endcase
  end
  assign w_lw       = w_luma_lw - 3'(I_GROUP_COMPONENT != 0);
  assign w_lh       = w_luma_lh - 3'(I_GROUP_COMPONENT != 0);
  assign w_width    = 6'd1 << w_lw;
  assign w_height   = 6'd1 << w_lh;
  assign w_desc_ext = 12'(I_CU_HEADER[104:94]) + 12'(I_GROUP_COMPONENT);
  assign w_tu_ext   = 17'(I_CU_HEADER[120:105]) + 17'(I_GROUP_COMPONENT);
  CABAC_RESIDUAL_SCAN_MAP U_REQUEST_MAP (
    .I_LOG2_W  (w_lw),
    .I_LOG2_H  (w_lh),
    .I_GROUP   (I_GROUP_INDEX),
    .I_LOCAL   (4'd0),
    .O_GROUP_X (w_gx),
    .O_GROUP_Y (w_gy),
    .O_X       (w_dummy_x),
    .O_Y       (w_dummy_y),
    .O_VALID   (w_map_valid)
  );
  CABAC_RESIDUAL_SCAN_MAP U_LOCAL_MAP (
    .I_LOG2_W  (r_lw),
    .I_LOG2_H  (r_lh),
    .I_GROUP   (r_group),
    .I_LOCAL   (r_lane),
    .O_GROUP_X (w_dummy_gx),
    .O_GROUP_Y (w_dummy_gy),
    .O_X       (w_x),
    .O_Y       (w_y),
    .O_VALID   (w_build_map)
  );
  // Store beat contains y=4*group_y..4*group_y+3 at one x.
  assign w_phys_x    = {1'b0,r_gx,2'b00} + 6'(r_col);
  assign w_phys_y    = {1'b0,r_gy,2'b00} + (r_half ? 6'd4 : 6'd0);
  assign w_offset    = (9'(w_phys_x) << (r_lh-3'd2)) + 9'(w_phys_y[5:2]);
  assign w_last_word = (r_col == r_cols-3'd1) && (!r_lower || r_half);
  assign w_lx        = w_x[1:0];
  assign w_ly        = w_y[1:0];
  // Window was zeroed at acceptance. Unread halo outside TU stays zero.
  always_comb begin
    w_neighbors[15:0]  = r_window[(int'(w_lx)+1)*8+int'(w_ly)];
    w_neighbors[31:16] = r_window[(int'(w_lx)+2)*8+int'(w_ly)];
    w_neighbors[47:32] = r_window[(int'(w_lx)+1)*8+int'(w_ly)+1];
    w_neighbors[63:48] = r_window[int'(w_lx)*8+int'(w_ly)+1];
    w_neighbors[79:64] = r_window[int'(w_lx)*8+int'(w_ly)+2];
  end
  CABAC_RESIDUAL_CONTEXT_METADATA U_METADATA (
    .I_NEIGHBORS (w_neighbors),
    .I_X         (w_x),
    .I_Y         (w_y),
    .I_CHROMA    (r_comp != 0),
    .O_SIG_INC   (w_sig),
    .O_LEVEL_INC (w_level),
    .O_SUM_ABS   (w_sum)
  );
  assign w_desc_bad = I_TU_DESCRIPTOR[120:105] != r_ctu ||
    I_TU_DESCRIPTOR[104:89] != {8'd0,r_cu} || I_TU_DESCRIPTOR[88:73] != r_tu ||
    I_TU_DESCRIPTOR[72:62] != r_desc || I_TU_DESCRIPTOR[61:60] != r_comp ||
    I_TU_DESCRIPTOR[59:53] != r_x || I_TU_DESCRIPTOR[52:46] != r_y ||
    I_TU_DESCRIPTOR[45:44] != 2'(r_lw-3'd2) || I_TU_DESCRIPTOR[43:42] != 2'(r_lh-3'd2) ||
    I_TU_DESCRIPTOR[41:29] != I_TU_BASE_ADDR || I_TU_DESCRIPTOR[28:20] != I_TU_BEAT_COUNT ||
    I_TU_ID != r_tu || I_TU_BEAT_COUNT != (9'd1 << (4'(r_lw)+4'(r_lh)-4'd2)) ||
    I_TU_DESCRIPTOR[19:0] != r_coding || !I_TU_DESCRIPTOR[4] || (14'(I_TU_BASE_ADDR)+14'(I_TU_BEAT_COUNT)>14'd6144);
  assign w_rsp_bad  = I_COEFF_RSP_TU_ID != r_tu || I_COEFF_RSP_BEAT_OFFSET != r_offset ||
                      I_COEFF_RSP_BANK_ID != r_bank;
  assign w_fire     = I_GROUP_REQ_VALID && O_GROUP_REQ_READY;
  always_comb begin
    w_fault = 0;
    if (I_STORE_ERROR) w_fault = 1;
    else if (w_fire && (!I_OWNER_VALID || !I_CU_VALID || I_GROUP_COMPONENT > 2 ||
      I_GROUP_CTU_ID != I_OWNER_CTU || {7'd0,I_CU_HEADER[85:77]} != I_GROUP_CTU_ID ||
      I_CU_HEADER[76:69] != I_GROUP_CU_ID || w_luma_lw == 0 || w_luma_lh == 0 ||
      !w_map_valid || w_gx != I_GROUP_X || w_gy != I_GROUP_Y ||
      w_desc_ext >= 1536 || w_tu_ext[16] || !I_CU_HEADER[22+I_GROUP_COMPONENT])) w_fault = 2;
    else if (r_current_state != ST_IDLE && r_current_state != ST_ERROR &&
      (!I_OWNER_VALID || I_OWNER_BANK != r_bank || I_OWNER_CTU != r_ctu)) w_fault = 3;
    else if (r_current_state == ST_CONTEXT && I_TU_CONTEXT_VALID && w_desc_bad) w_fault = 4;
    else if (I_COEFF_RSP_VALID && (r_current_state != ST_WORD || w_rsp_bad)) w_fault = 5;
    else if (r_current_state == ST_BUILD && !w_build_map) w_fault = 6;
  end
  // Process 1: state register.
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) r_current_state <= ST_IDLE;
    else r_current_state <= w_next_state;
  end
  // Process 2: one outstanding descriptor/word, then 16 metadata lanes.
  always_comb begin
    w_next_state = r_current_state;
    if (I_CANCEL) w_next_state = ST_IDLE;
    else if (w_fault != 0) w_next_state = ST_ERROR;
    else begin
      unique casez (r_current_state)
        ST_IDLE: if (w_fire) w_next_state = ST_LOAD;
        ST_LOAD: if (O_TU_LOAD_VALID && I_TU_LOAD_READY) w_next_state = ST_CONTEXT;
        ST_CONTEXT: if (I_TU_CONTEXT_VALID) w_next_state = ST_READ;
        ST_READ: if (O_COEFF_REQ_VALID && I_COEFF_REQ_READY) w_next_state = ST_WORD;
        ST_WORD: if (I_COEFF_RSP_VALID && O_COEFF_RSP_READY)
          w_next_state = w_last_word ? ST_BUILD : ST_READ;
        ST_BUILD: if (r_lane == 15) w_next_state = ST_HOLD;
        ST_HOLD: if (O_GROUP_RSP_VALID && I_GROUP_RSP_READY) w_next_state = ST_IDLE;
        ST_ERROR: begin end
        default: w_next_state = ST_ERROR;
      endcase
    end
  end
  // Process 3: outputs; do not gate request ready with request-dependent fault.
  always_comb begin
    O_GROUP_REQ_READY = 0;
    O_TU_LOAD_VALID   = 0;
    O_COEFF_REQ_VALID = 0;
    O_COEFF_RSP_READY = 0;
    if (I_RESETN && !I_CANCEL && !I_STORE_ERROR) begin
      O_GROUP_REQ_READY = r_current_state == ST_IDLE;
      O_TU_LOAD_VALID   = r_current_state == ST_LOAD;
      O_COEFF_REQ_VALID = r_current_state == ST_READ;
      O_COEFF_RSP_READY = r_current_state == ST_WORD;
    end
  end
  // While HOLD, no new group request is accepted and no coefficient word
  // is outstanding. Only faults possible in HOLD may suppress the response.
  // Do not feed request validation back into response VALID through w_fault.
  assign w_hold_fault          = I_STORE_ERROR || !I_OWNER_VALID ||
                                  I_OWNER_BANK != r_bank || I_OWNER_CTU != r_ctu ||
                                  I_COEFF_RSP_VALID;
  assign O_GROUP_RSP_VALID     = I_RESETN && !I_CANCEL &&
                                  (r_current_state == ST_HOLD) && !w_hold_fault;
  assign O_IDLE                = r_current_state == ST_IDLE;
  assign O_ERROR               = r_current_state == ST_ERROR;
  assign O_ERROR_CODE          = r_error;
  assign O_TU_DESC_INDEX       = r_desc;
  assign O_COEFF_BEAT_OFFSET   = w_offset;
  // Errors are escalated via O_ERROR to the coordinated picture flush.
  assign O_GROUP_RSP_ERROR     = 1'b0;
  assign O_GROUP_RSP_SLICE_ID  = r_slice;
  assign O_GROUP_RSP_CTU_ID    = r_ctu;
  assign O_GROUP_RSP_CU_ID     = r_cu;
  assign O_GROUP_RSP_COMPONENT = r_comp;
  assign O_GROUP_RSP_INDEX     = r_group;
  assign O_GROUP_RSP_PRESCAN   = r_pre;
  assign O_GROUP_META_VALID    = O_GROUP_RSP_VALID && !r_pre;
  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_slice  <= 0;
      r_ctu    <= 0;
      r_cu     <= 0;
      r_tu     <= 0;
      r_bank   <= 0;
      r_pre    <= 0;
      r_comp   <= 0;
      r_group  <= 0;
      r_gx     <= 0;
      r_gy     <= 0;
      r_lw     <= 0;
      r_lh     <= 0;
      r_x      <= 0;
      r_y      <= 0;
      r_desc   <= 0;
      r_coding <= 0;
      r_lower  <= 0;
      r_col    <= 0;
      r_cols   <= 0;
      r_half   <= 0;
      r_lane   <= 0;
      r_offset <= 0;
      r_error  <= 0;
    end else if (I_CANCEL) r_error <= 0;
    else if (w_fault != 0) begin
      if (r_current_state != ST_ERROR) r_error <= w_fault;
    end else begin
      if (w_fire) begin
        r_slice  <= I_GROUP_SLICE_ID;
        r_ctu    <= I_GROUP_CTU_ID;
        r_cu     <= I_GROUP_CU_ID;
        r_tu     <= w_tu_ext[15:0];
        r_desc   <= w_desc_ext[10:0];
        r_bank   <= I_OWNER_BANK;
        r_coding <= {w_transform[7:6],w_transform[5:4],w_transform[18:16],w_transform[15],
          w_transform[14:8],1'b1,w_transform[0],w_transform[1],w_transform[3],w_transform[2]};
        r_pre    <= I_GROUP_PRESCAN;
        r_comp   <= I_GROUP_COMPONENT;
        r_group  <= I_GROUP_INDEX;
        r_gx     <= I_GROUP_X;
        r_gy     <= I_GROUP_Y;
        r_lw     <= w_lw;
        r_lh     <= w_lh;
        r_x      <= I_CU_HEADER[68:62] >> (I_GROUP_COMPONENT != 0);
        r_y      <= I_CU_HEADER[61:55] >> (I_GROUP_COMPONENT != 0);
        r_cols   <= (!I_GROUP_PRESCAN && (6'({I_GROUP_X,2'b00})+6'd4 < w_width)) ? 3'd6 : 3'd4;
        r_lower  <= !I_GROUP_PRESCAN && (6'({I_GROUP_Y,2'b00})+6'd4 < w_height);
        r_col    <= 0;
        r_half   <= 0;
        r_lane   <= 0;
      end
      if (O_COEFF_REQ_VALID && I_COEFF_REQ_READY) r_offset <= w_offset;
      if (r_current_state == ST_WORD && I_COEFF_RSP_VALID && O_COEFF_RSP_READY) begin
        if (r_lower && !r_half) r_half <= 1;
        else begin r_half<=0; if (!w_last_word) r_col<=r_col+3'd1; end
      end
      if (r_current_state == ST_BUILD && r_lane != 15) r_lane <= r_lane+4'd1;
    end
  end
  // Small scratch payload only; no reset on coefficient storage.
  always_ff @(posedge I_CLK) begin
    if (I_RESETN && !I_CANCEL && w_fault == 0) begin
      if (w_fire) begin
        for (int i=0;i<48;i++) r_window[i] <= 0;
      end else if (r_current_state == ST_WORD && I_COEFF_RSP_VALID && O_COEFF_RSP_READY) begin
        for (int i=0;i<4;i++) r_window[int'(r_col)*8+int'(r_half)*4+i] <= I_COEFF_RSP_DATA[i*16+:16];
      end
      if (r_current_state == ST_BUILD) begin
        O_GROUP_LEVELS[int'(r_lane)*16+:16]  <= r_window[int'(w_lx)*8+int'(w_ly)];
        O_GROUP_SIG_INC[int'(r_lane)*4+:4]   <= r_pre ? 4'd0 : w_sig;
        O_GROUP_LEVEL_INC[int'(r_lane)*5+:5] <= r_pre ? 5'd0 : w_level;
        O_GROUP_SUM_ABS[int'(r_lane)*6+:6]   <= r_pre ? 6'd0 : w_sum;
      end
    end
  end
endmodule: CABAC_COEFFICIENT_GROUP_READER
