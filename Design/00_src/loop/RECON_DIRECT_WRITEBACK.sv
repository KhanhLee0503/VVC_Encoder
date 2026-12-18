// Filterless direct sealed Recon bank to acknowledged reference surface.
`timescale 1ns/1ps

module RECON_DIRECT_WRITEBACK #(
  parameter logic [31:0] PARA_BASE0 = 32'h00000000,
  parameter logic [31:0] PARA_BASE1 = 32'h00800000
)(
  input                I_CLK,
  input                I_RESETN,
  input                I_FATAL,
  input                I_PICTURE_VALID,
  output logic         O_PICTURE_READY,
  input        [15:0]  I_PICTURE_ID,
  input                I_PICTURE_IS_I,
  input                I_READS_IDLE,
  output logic         O_PICTURE_DONE_VALID,
  input                I_PICTURE_DONE_READY,
  input                I_CTU_START,
  input        [8:0]   I_CTU_ID,
  output logic         O_CTU_ALLOW,
  output logic [8:0]   O_EXPECT_CTU,
  output logic         O_CTU_DONE,
  input                I_DESC_VALID,
  output logic         O_DESC_READY,
  input                I_DESC_BANK,
  input        [8:0]   I_DESC_CTU,
  input        [7:0]   I_DESC_FRAME,
  input        [12:0]  I_DESC_X, I_DESC_Y,
  input        [7:0]   I_DESC_WIDTH, I_DESC_HEIGHT,
  output logic         O_RAM_RD_EN,
  output logic [1:0]   O_RAM_COMP,
  output logic [11:0]  O_RAM_ADDR,
  input                I_RAM_VALID,
  input        [63:0]  I_RAM_DATA,
  input                I_RAM_BANK,
  output logic         O_RELEASE_VALID,
  input                I_RELEASE_READY,
  output logic         O_RELEASE_BANK,
  output logic [8:0]   O_RELEASE_CTU,
  output logic [7:0]   O_RELEASE_FRAME,
  output logic         O_MEM_VALID,
  input                I_MEM_READY,
  output logic [31:0]  O_MEM_ADDR,
  output logic [63:0]  O_MEM_DATA,
  input                I_MEM_RSP_VALID,
  output logic         O_MEM_RSP_READY,
  input                I_MEM_RSP_OK,
  output logic         O_REF_VALID,
  output logic [15:0]  O_REF_ID,
  output logic [31:0]  O_REF_BASE_Y, O_REF_BASE_CB, O_REF_BASE_CR,
  output logic         O_ACTIVE,
  output logic         O_ACTIVE_IS_I,
  output logic [15:0]  O_ACTIVE_ID,
  output logic [31:0]  O_WRITE_BASE,
  output logic [17:0]  O_FINAL_BLOCKS,
  output logic [7:0]   O_DBF_ERROR_CODE,
  output logic         O_ERROR
);
  typedef enum logic [2:0] {
    ST_IDLE, ST_READ, ST_WAIT_RAM, ST_SEND, ST_WAIT_RSP, ST_RELEASE, ST_ERROR
  } state_t;
  state_t r_state;
  logic r_ctu_active, r_bank;
  logic [8:0] r_ctu;
  logic [7:0] r_frame, r_error_code;
  logic [12:0] r_x, r_y;
  logic [1:0] r_comp, r_lane;
  logic [5:0] r_bx, r_by, w_cols, w_rows;
  logic [63:0] r_data;
  logic [31:0] w_row, w_plane_offset, w_x, w_y, w_abs_row, w_row_offset;
  logic w_desc_ok, w_bad_word, w_all_done;
  logic w_manager_error, w_fault, w_start_ok;
  logic [7:0] w_fault_code;

  assign w_cols = r_comp == 0 ? 6'd32 : 6'd16;
  assign w_rows = r_ctu >= 9'd120 ? (r_comp == 0 ? 6'd14 : 6'd7) : w_cols;
  assign w_desc_ok = I_DESC_CTU == r_ctu && I_DESC_CTU < 9'd135 &&
    I_DESC_FRAME == O_ACTIVE_ID[7:0] && I_DESC_WIDTH == 8'd128 &&
    I_DESC_HEIGHT == (r_ctu >= 9'd120 ? 8'd56 : 8'd128) &&
    I_DESC_X == 13'((int'(r_ctu) % 15) * 128) &&
    I_DESC_Y == 13'((int'(r_ctu) / 15) * 128);
  assign w_bad_word = |{I_RAM_DATA[63:58], I_RAM_DATA[47:42],
                        I_RAM_DATA[31:26], I_RAM_DATA[15:10]};
  assign w_start_ok = O_ACTIVE && !r_ctu_active && r_state == ST_IDLE &&
    r_ctu < 9'd135 && I_CTU_ID == r_ctu;
  always_comb begin
    w_fault_code = 8'd0;
    if (I_FATAL) w_fault_code = 8'd1;
    else if (I_DESC_VALID && (!r_ctu_active || r_state != ST_IDLE || !w_desc_ok))
      w_fault_code = 8'd2;
    else if (I_RAM_VALID && (r_state != ST_WAIT_RAM || I_RAM_BANK != r_bank || w_bad_word))
      w_fault_code = 8'd3;
    else if (I_MEM_RSP_VALID && (r_state != ST_WAIT_RSP || !I_MEM_RSP_OK))
      w_fault_code = 8'd4;
  end
  // CTU start is validated sequentially to avoid a combinational ready/error loop.
  assign w_fault = r_error_code != 0 || w_fault_code != 0;
  assign O_ERROR = w_fault || w_manager_error;
  assign O_DBF_ERROR_CODE = r_error_code != 0 ? r_error_code :
    (w_fault_code != 0 ? w_fault_code : (w_manager_error ? 8'd5 : 8'd0));
  assign O_EXPECT_CTU = r_ctu;
  assign O_CTU_ALLOW = I_RESETN && O_ACTIVE && !r_ctu_active &&
    r_state == ST_IDLE && r_ctu < 9'd135 && !O_ERROR;
  assign O_DESC_READY = I_RESETN && r_ctu_active && r_state == ST_IDLE && !O_ERROR;
  assign O_RAM_RD_EN = I_RESETN && r_state == ST_READ && !O_ERROR;
  assign O_RAM_COMP = r_comp;
  // Identical sealed Recon RAM address layout to the former DBF load bridge.
  assign w_row = {24'd0, r_by, r_lane};
  assign O_RAM_ADDR = r_comp == 0 ?
    12'((w_row << 5) + {26'd0, r_bx}) :
    12'((w_row << 4) + {26'd0, r_bx});
  assign w_plane_offset = r_comp == 0 ? 32'd0 :
    (r_comp == 1 ? 32'd4149248 : 32'd5189632);
  assign w_x = r_comp == 0 ? {19'd0, r_x} : ({19'd0, r_x} >> 1);
  assign w_y = r_comp == 0 ? {19'd0, r_y} : ({19'd0, r_y} >> 1);
  assign w_abs_row = w_y + w_row;
  // 3840 = 4096 - 256; 1920 = 2048 - 128. No variable multiplier.
  assign w_row_offset = r_comp == 0 ? ((w_abs_row << 12) - (w_abs_row << 8)) :
    ((w_abs_row << 11) - (w_abs_row << 7));
  // Keep request and response handshakes alive if a fatal arrives in flight.
  // In a faulted transaction no CTU or picture is retired; coordinated reset required.
  assign O_MEM_VALID = I_RESETN && r_state == ST_SEND;
  assign O_MEM_ADDR = O_WRITE_BASE + w_plane_offset +
    w_row_offset + (w_x << 1) + ({26'd0, r_bx} << 3);
  assign O_MEM_DATA = r_data;
  assign O_MEM_RSP_READY = I_RESETN && r_state == ST_WAIT_RSP;
  assign O_RELEASE_VALID = I_RESETN && r_state == ST_RELEASE && !O_ERROR;
  assign O_RELEASE_BANK = r_bank;
  assign O_RELEASE_CTU = r_ctu;
  assign O_RELEASE_FRAME = r_frame;
  assign O_CTU_DONE = O_RELEASE_VALID && I_RELEASE_READY;
  assign w_all_done = r_ctu == 9'd135 && !r_ctu_active &&
    O_FINAL_BLOCKS == 18'd194400 && r_state == ST_IDLE;

  always_ff @(posedge I_CLK) begin
    if (!I_RESETN) begin
      r_state <= ST_IDLE;
      r_ctu_active <= 1'b0;
      r_ctu <= '0;
      r_bank <= 1'b0;
      r_frame <= '0;
      r_x <= '0;
      r_y <= '0;
      r_comp <= '0;
      r_lane <= '0;
      r_bx <= '0;
      r_by <= '0;
      r_data <= '0;
      O_FINAL_BLOCKS <= '0;
      r_error_code <= '0;
    end else begin
      if (r_error_code == 0) begin
        if (w_fault_code != 0) r_error_code <= w_fault_code;
        else if (w_manager_error) r_error_code <= 8'd5;
        else if (I_CTU_START && !w_start_ok) r_error_code <= 8'd2;
      end
      if (I_PICTURE_VALID && O_PICTURE_READY) begin
        r_ctu <= '0;
        r_ctu_active <= 1'b0;
        O_FINAL_BLOCKS <= '0;
      end
      if (I_CTU_START && w_start_ok && !O_ERROR) r_ctu_active <= 1'b1;
      // A pending write is always accepted/drained; all other states fail closed.
      if (O_ERROR && r_state != ST_SEND && r_state != ST_WAIT_RSP)
        r_state <= ST_ERROR;
      else begin
        unique case (r_state)
          ST_IDLE: if (I_DESC_VALID && O_DESC_READY) begin
            r_bank <= I_DESC_BANK;
            r_frame <= I_DESC_FRAME;
            r_x <= I_DESC_X;
            r_y <= I_DESC_Y;
            r_comp <= '0;
            r_lane <= '0;
            r_bx <= '0;
            r_by <= '0;
            r_state <= ST_READ;
          end
          ST_READ: r_state <= ST_WAIT_RAM;
          ST_WAIT_RAM: if (I_RAM_VALID) begin
            r_data <= I_RAM_DATA;
            r_state <= ST_SEND;
          end
          ST_SEND: if (I_MEM_READY) r_state <= ST_WAIT_RSP;
          ST_WAIT_RSP: if (I_MEM_RSP_VALID) begin
            if (O_ERROR) r_state <= ST_ERROR;
            else begin
              r_state <= ST_READ;
              if (r_lane == 2'd3) begin
                O_FINAL_BLOCKS <= O_FINAL_BLOCKS + 18'd1;
                r_lane <= '0;
                if (r_bx + 6'd1 == w_cols) begin
                  r_bx <= '0;
                  if (r_by + 6'd1 == w_rows) begin
                    r_by <= '0;
                    if (r_comp == 2'd2) r_state <= ST_RELEASE;
                    else r_comp <= r_comp + 2'd1;
                  end else r_by <= r_by + 6'd1;
                end else r_bx <= r_bx + 6'd1;
              end else r_lane <= r_lane + 2'd1;
            end
          end
          ST_RELEASE: if (I_RELEASE_READY) begin
            r_ctu_active <= 1'b0;
            r_ctu <= r_ctu + 9'd1;
            r_state <= ST_IDLE;
          end
          default: r_state <= ST_ERROR;
        endcase
      end
    end
  end

  REFERENCE_PICTURE_MANAGER #(
    .PARA_BASE0(PARA_BASE0), .PARA_BASE1(PARA_BASE1)
  ) u_manager (
    .I_CLK(I_CLK), .I_RESETN(I_RESETN),
    .I_PICTURE_VALID(I_PICTURE_VALID), .O_PICTURE_READY(O_PICTURE_READY),
    .I_PICTURE_ID(I_PICTURE_ID), .I_PICTURE_IS_I(I_PICTURE_IS_I),
    .O_DBF_PICTURE_VALID(), .I_DBF_PICTURE_READY(1'b1),
    .I_DBF_DONE_VALID(w_all_done), .O_DBF_DONE_READY(),
    .O_DBF_RELEASE_VALID(), .I_DBF_RELEASE_READY(1'b1),
    .I_READS_IDLE(I_READS_IDLE), .I_WRITES_IDLE(r_state == ST_IDLE),
    .I_ALL_CTUS_DONE(w_all_done), .I_ERROR(w_fault),
    .O_PICTURE_DONE_VALID(O_PICTURE_DONE_VALID),
    .I_PICTURE_DONE_READY(I_PICTURE_DONE_READY),
    .O_ACTIVE(O_ACTIVE), .O_ACTIVE_IS_I(O_ACTIVE_IS_I),
    .O_ACTIVE_ID(O_ACTIVE_ID), .O_WRITE_BASE(O_WRITE_BASE),
    .O_REF_VALID(O_REF_VALID), .O_REF_ID(O_REF_ID),
    .O_REF_BASE_Y(O_REF_BASE_Y), .O_REF_BASE_CB(O_REF_BASE_CB),
    .O_REF_BASE_CR(O_REF_BASE_CR), .O_ERROR(w_manager_error)
  );
endmodule: RECON_DIRECT_WRITEBACK
