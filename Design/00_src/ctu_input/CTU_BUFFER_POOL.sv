//-----------------------------------------------------------
// Description: This module stores four CTUs in four XOR banks.
// It accepts a 512-bit write and an independent read each clock.
// The read descriptor selects a raster-ordered group of samples.
//-----------------------------------------------------------
`timescale 1ns/1ps

module CTU_BUFFER_POOL
  #(
    parameter int PARA_NUM_BUFFERS     = 4,
    parameter int PARA_BUF_ID_W        = 2,
    parameter int PARA_Y_DEPTH         = 2048,
    parameter int PARA_C_DEPTH         = 512,
    parameter int PARA_ADDR_WD         = 17,
    parameter int PARA_DATA_WD         = 512,
    parameter int PARA_STRB_WD         = PARA_DATA_WD / 8,
    // Compile-time fallback for the full hierarchy; explicit parameter overrides it.
`ifdef VVC_CTU_INPUT_BRAM
    parameter PARA_MEMORY_PRIMITIVE = "block"
`else
    parameter PARA_MEMORY_PRIMITIVE = "ultra"
`endif
  )
  (
    input                               I_CLK,
    input                               I_RST_N,

    // This port accepts writes from CTU_FETCH_ENGINE.
    input                               I_BUF_WR_VALID,
    input        [PARA_BUF_ID_W - 1:0]  I_BUF_WR_BUFFER_ID,
    input        [1:0]                  I_BUF_WR_PLANE,
    input        [PARA_ADDR_WD - 1:0]   I_BUF_WR_ADDR,
    input        [PARA_DATA_WD - 1:0]   I_BUF_WR_DATA,
    input        [PARA_STRB_WD - 1:0]   I_BUF_WR_STRB,

    // This port serves reads from downstream blocks.
    input                               I_RD_VALID,
    input        [PARA_BUF_ID_W - 1:0]  I_RD_BUFFER_ID,
    input        [1:0]                  I_RD_PLANE,
    input        [PARA_ADDR_WD - 1:0]   I_RD_ADDR,
    output logic [PARA_DATA_WD - 1:0]   O_RD_DATA,
    output logic                        O_RD_DATA_VALID
  );

  localparam logic [1:0] PARA_PLANE_Y  = 2'd0;
  localparam logic [1:0] PARA_PLANE_CB = 2'd1;
  localparam logic [1:0] PARA_PLANE_CR = 2'd2;

  localparam logic [2:0] PARA_MODE_4X8  = 3'd0;
  localparam logic [2:0] PARA_MODE_2X16 = 3'd1;
  localparam logic [2:0] PARA_MODE_1X32 = 3'd2;
  localparam logic [2:0] PARA_MODE_4X4  = 3'd3;
  localparam logic [2:0] PARA_MODE_U8   = 3'd4;
  localparam logic [2:0] PARA_MODE_U16  = 3'd5;
  localparam logic [2:0] PARA_MODE_1X8  = 3'd6;

  logic         w_wr_ok;
  logic         w_rd_ok;
  logic         w_mode_ok;
  logic         w_bank_conflict;
  logic         w_collision;
  logic         w_wr_en;
  logic         w_rd_en;
  logic         w_wr_y_plane;
  logic         w_rd_y_plane;
  logic [6:0]   w_wr_y;
  logic [1:0]   w_wr_mask;
  logic [11:0]  w_wr_addr;
  logic [127:0] w_input_word [0:3];
  logic [127:0] w_wr_data [0:3];

  logic [2:0]   w_mode;
  logic [6:0]   w_x;
  logic [6:0]   w_y;
  logic [5:0]   w_width;
  logic [2:0]   w_height;
  logic [7:0]   w_dim;
  logic [7:0]   w_x_end;
  logic [7:0]   w_y_end;
  logic [3:0]   w_word_en;
  logic [1:0]   w_q_offset [0:3];
  logic [1:0]   w_y_offset [0:3];
  logic [4:0]   w_word_q [0:3];
  logic [7:0]   w_word_y [0:3];
  logic [1:0]   w_word_bank [0:3];
  logic [11:0]  w_word_addr [0:3];
  logic [3:0]   w_rd_mask;
  logic [11:0]  w_rd_addr [0:3];
  logic [127:0] w_bank_data [0:3];
  logic [127:0] w_ordered_word [0:3];

  logic         r_read_ok;
  logic [2:0]   r_mode;
  logic         r_half;
  logic [1:0]   r_word_bank [0:3];

  // Only the frozen four-slot geometry is supported by this implementation.
  if ((PARA_NUM_BUFFERS != 4) || (PARA_BUF_ID_W != 2) ||
      (PARA_Y_DEPTH != 2048) || (PARA_C_DEPTH != 512) ||
      (PARA_ADDR_WD != 17) || (PARA_DATA_WD != 512) ||
      (PARA_STRB_WD != 64) ||
      ((PARA_MEMORY_PRIMITIVE != "ultra") && (PARA_MEMORY_PRIMITIVE != "block"))) begin : G_BAD
    initial $fatal(1, "CTU_BUFFER_POOL: unsupported V2 geometry");
  end

  // Each slot occupies 768 words per bank; component offsets are 0, 512, and 640.
  function automatic logic [11:0] fn_plane_base (
    input logic [1:0] slot,
    input logic [1:0] plane
  );
    logic [11:0] slot_base;
    logic [11:0] plane_base;

    slot_base  = {1'b0, slot, 9'b0} + {2'b0, slot, 8'b0};
    plane_base = '0;

    unique casez (plane)
      PARA_PLANE_Y : plane_base = 12'd0;
      PARA_PLANE_CB: plane_base = 12'd512;
      PARA_PLANE_CR: plane_base = 12'd640;
      default      : plane_base = '0;
    endcase

    return slot_base + plane_base;
  endfunction

  // A valid write address is a component-local logical 128-bit word index.
  // Four consecutive words share one physical address, so no divider is needed.
  assign w_wr_y_plane = (I_BUF_WR_PLANE == PARA_PLANE_Y);
  assign w_wr_y       = w_wr_y_plane ? I_BUF_WR_ADDR[10:4] : {1'b0, I_BUF_WR_ADDR[8:3]};
  assign w_wr_mask    = {w_wr_y[0], w_wr_y[1]};
  assign w_wr_addr    = fn_plane_base(I_BUF_WR_BUFFER_ID, I_BUF_WR_PLANE) +
                        {3'b0, I_BUF_WR_ADDR[10:2]};
  assign w_wr_ok      = (I_BUF_WR_PLANE != 2'd3) &&
                        (I_BUF_WR_ADDR < (w_wr_y_plane ? 17'd2048 : 17'd512)) &&
                        (I_BUF_WR_ADDR[1:0] == 2'b00) && (&I_BUF_WR_STRB);

  // The reversed row-bit mask is its own inverse and permutes the four lanes.
  for (genvar g = 0; g < 4; g++) begin : G_WRITE_LANE
    localparam logic [1:0] PARA_BANK_ID = 2'(g);

    assign w_input_word[g] = I_BUF_WR_DATA[128*g +: 128];
    assign w_wr_data[g]    = w_input_word[PARA_BANK_ID ^ w_wr_mask];
  end

  assign w_mode       = I_RD_ADDR[16:14];
  assign w_y          = I_RD_ADDR[13:7];
  assign w_x          = I_RD_ADDR[6:0];
  assign w_rd_y_plane = (I_RD_PLANE == PARA_PLANE_Y);
  assign w_dim        = w_rd_y_plane ? 8'd128 : 8'd64;
  assign w_x_end      = {1'b0, w_x} + {2'b0, w_width};
  assign w_y_end      = {1'b0, w_y} + {5'b0, w_height};

  // The decoder enumerates a maximum of four logical words in raster order.
  // Unaligned modes read the extra words required to extract the middle samples.
  always_comb begin
    w_width   = '0;
    w_height  = '0;
    w_mode_ok = 1'b0;
    w_word_en = '0;

    for (int i = 0; i < 4; i++) begin
      w_q_offset[i] = '0;
      w_y_offset[i] = '0;
    end

    unique casez (w_mode)
      PARA_MODE_4X8, PARA_MODE_4X4: begin
        w_width   = (w_mode == PARA_MODE_4X8) ? 6'd8 : 6'd4;
        w_height  = 3'd4;
        w_mode_ok = (w_y[1:0] == 2'b00) &&
                    ((w_mode == PARA_MODE_4X8) ? (w_x[2:0] == 3'b000) : (w_x[1:0] == 2'b00));
        w_word_en = 4'b1111;

        for (int i = 0; i < 4; i++)
          w_y_offset[i] = 2'(i);
      end

      PARA_MODE_2X16, PARA_MODE_U8: begin
        w_width   = (w_mode == PARA_MODE_2X16) ? 6'd16 : 6'd8;
        w_height  = 3'd2;
        w_mode_ok = (w_y[0] == 1'b0) &&
                    (w_x[2:0] == ((w_mode == PARA_MODE_2X16) ? 3'b000 : 3'b100));
        w_word_en = 4'b1111;
        w_q_offset[1] = 2'd1;
        w_y_offset[2] = 2'd1;
        w_q_offset[3] = 2'd1;
        w_y_offset[3] = 2'd1;
      end

      PARA_MODE_1X32: begin
        w_width   = 6'd32;
        w_height  = 3'd1;
        w_mode_ok = (w_x[2:0] == 3'b000);
        w_word_en = 4'b1111;

        for (int i = 0; i < 4; i++)
          w_q_offset[i] = 2'(i);
      end

      PARA_MODE_U16: begin
        w_width   = 6'd16;
        w_height  = 3'd1;
        w_mode_ok = (w_x[2:0] == 3'b100);
        w_word_en = 4'b0111;
        w_q_offset[1] = 2'd1;
        w_q_offset[2] = 2'd2;
      end

      PARA_MODE_1X8: begin
        w_width   = 6'd8;
        w_height  = 3'd1;
        w_mode_ok = (w_x[2:0] == 3'b000);
        w_word_en = 4'b0001;
      end

      default: begin
        w_mode_ok = 1'b0;
      end
    endcase
  end

  // The extended coordinates avoid wrapping an out-of-range request at the CTU edge.
  for (genvar g = 0; g < 4; g++) begin : G_READ_WORD
    assign w_word_q[g]    = {1'b0, w_x[6:3]} + {3'b0, w_q_offset[g]};
    assign w_word_y[g]    = {1'b0, w_y} + {6'b0, w_y_offset[g]};
    assign w_word_bank[g] = w_word_q[g][1:0] ^ {w_word_y[g][0], w_word_y[g][1]};
    assign w_word_addr[g] = fn_plane_base(I_RD_BUFFER_ID, I_RD_PLANE) +
                            (w_rd_y_plane ? {2'b0, w_word_y[g], 2'b0} :
                                            {3'b0, w_word_y[g], 1'b0}) +
                            {9'b0, w_word_q[g][4:2]};
  end

  // Render the logical word requests as one address and enable per physical bank.
  // Reject any duplicate bank selection before enabling RAM.
  always_comb begin
    w_rd_mask       = '0;
    w_bank_conflict = 1'b0;

    for (int b = 0; b < 4; b++)
      w_rd_addr[b] = '0;

    for (int i = 0; i < 4; i++) begin
      if (w_word_en[i]) begin
        if (w_rd_mask[w_word_bank[i]])
          w_bank_conflict = 1'b1;

        w_rd_mask[w_word_bank[i]] = 1'b1;
        w_rd_addr[w_word_bank[i]] = w_word_addr[i];
      end
    end
  end

  assign w_rd_ok = w_mode_ok && (I_RD_PLANE != 2'd3) &&
                    (w_x_end <= w_dim) && (w_y_end <= w_dim) && !w_bank_conflict;

  // A physical same-address collision suppresses the entire write and read transaction.
  always_comb begin
    w_collision = 1'b0;

    for (int b = 0; b < 4; b++) begin
      if (I_BUF_WR_VALID && w_wr_ok && I_RD_VALID && w_rd_ok &&
          w_rd_mask[b] && (w_wr_addr == w_rd_addr[b]))
        w_collision = 1'b1;
    end
  end

  assign w_wr_en = I_RST_N && I_BUF_WR_VALID && w_wr_ok && !w_collision;
  assign w_rd_en = I_RST_N && I_RD_VALID && w_rd_ok && !w_collision;

  for (genvar g = 0; g < 4; g++) begin : G_BANK
    CTU_INPUT_SDP_RAM #(
      .PARA_MEMORY_PRIMITIVE (PARA_MEMORY_PRIMITIVE)
    ) U_RAM (
      .I_CLK     (I_CLK),
      .I_WR_EN   (w_wr_en),
      .I_WR_ADDR (w_wr_addr),
      .I_WR_DATA (w_wr_data[g]),
      .I_RD_EN   (w_rd_en && w_rd_mask[g]),
      .I_RD_ADDR (w_rd_addr[g]),
      .O_RD_DATA (w_bank_data[g])
    );
  end

  // RAM and request tags update on the same edge, without an extra read stage.
  // Invalid requests still return a valid response with zero data.
  always_ff @(posedge I_CLK or negedge I_RST_N) begin
    if (!I_RST_N) begin
      O_RD_DATA_VALID <= 1'b0;
      r_read_ok       <= 1'b0;
    end
    else begin
      O_RD_DATA_VALID <= I_RD_VALID;

      if (I_RD_VALID)
        r_read_ok <= w_rd_en;
    end
  end

  // The tags need no reset because r_read_ok qualifies every use.
  always_ff @(posedge I_CLK) begin
    if (w_rd_en) begin
      r_mode <= w_mode;
      r_half <= w_x[2];

      for (int i = 0; i < 4; i++)
        r_word_bank[i] <= w_word_bank[i];
    end
  end

  for (genvar g = 0; g < 4; g++) begin : G_REORDER_WORD
    assign w_ordered_word[g] = w_bank_data[r_word_bank[g]];
  end

  // Four word muxes restore logical order before the fixed sample-slice selection.
  // The output holds across bubbles and unused high lanes are always zero.
  always_comb begin
    O_RD_DATA = '0;

    if (r_read_ok) begin
      unique casez (r_mode)
        PARA_MODE_4X8, PARA_MODE_2X16, PARA_MODE_1X32:
          O_RD_DATA = {w_ordered_word[3], w_ordered_word[2], w_ordered_word[1], w_ordered_word[0]};

        PARA_MODE_4X4: begin
          for (int i = 0; i < 4; i++)
            O_RD_DATA[64*i +: 64] = r_half ? w_ordered_word[i][127:64] : w_ordered_word[i][63:0];
        end

        PARA_MODE_U8:
          O_RD_DATA[255:0] = {w_ordered_word[3][63:0], w_ordered_word[2][127:64],
                              w_ordered_word[1][63:0], w_ordered_word[0][127:64]};

        PARA_MODE_U16:
          O_RD_DATA[255:0] = {w_ordered_word[2][63:0], w_ordered_word[1], w_ordered_word[0][127:64]};

        PARA_MODE_1X8:
          O_RD_DATA[127:0] = w_ordered_word[0];

        default:
          O_RD_DATA = '0;
      endcase
    end
  end

endmodule: CTU_BUFFER_POOL
