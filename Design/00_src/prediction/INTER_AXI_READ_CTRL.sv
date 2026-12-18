//-----------------------------------------------------------
// Description: Control logical reference reads and outstanding AXI read bursts.
//-----------------------------------------------------------
//-----------------------------------------------------------
// RTL-15F3: one logical read, one outstanding AXI INCR burst.
// I_FLUSH cancels the logical context (engine reset coordinated
// externally) but never withdraws a pending AXI AR or abandons
// a well-formed accepted burst. Fatal AXI protocol violations
// require coordinated hard reset, not soft flush.
//-----------------------------------------------------------
`timescale 1ns/1ps

module INTER_AXI_READ_CTRL #(
  parameter int PARA_ADDR_WD = 32,
  parameter int PARA_DATA_WD = 256,
  parameter int PARA_ID_WD   = 4
)(
  input                           I_CLK, I_RESETN, I_FLUSH,
  input                           I_PLAN_VALID,
  output logic                    O_PLAN_READY,
  input                           I_PLAN_ERROR,
  input        [3:0]              I_PLAN_ERROR_CODE,
  input        [1:0]              I_PLAN_BURST_COUNT, I_PLAN_TOTAL_BEATS,
  input        [PARA_ADDR_WD-1:0] I_PLAN_ARADDR0, I_PLAN_ARADDR1,
  input        [7:0]              I_PLAN_ARLEN0, I_PLAN_ARLEN1,
  input        [2:0]              I_PLAN_ARSIZE,
  input        [95:0]             I_PLAN_LANE_INDEX,
  input        [15:0]             I_PLAN_MASK,
  output logic                    O_BUF_CLEAR, O_BUF_WE,
  output logic [1:0]              O_BUF_INDEX,
  output logic [95:0]             O_LANE_INDEX,
  output logic [15:0]             O_LANE_MASK,
  input        [159:0]            I_SAMPLE_DATA,
  output logic                    O_REF_RSP_VALID,
  input                           I_REF_RSP_READY,
  output logic [159:0]            O_REF_RSP_DATA,
  output logic                    O_REF_RSP_ERROR,
  output logic                    O_AXI_ARVALID,
  input                           I_AXI_ARREADY,
  output logic [PARA_ADDR_WD-1:0] O_AXI_ARADDR,
  output logic [PARA_ID_WD-1:0]   O_AXI_ARID,
  output logic [7:0]              O_AXI_ARLEN,
  output logic [2:0]              O_AXI_ARSIZE,
  output logic [1:0]              O_AXI_ARBURST,
  output logic                    O_AXI_ARLOCK,
  output logic [3:0]              O_AXI_ARCACHE,
  output logic [2:0]              O_AXI_ARPROT,
  output logic [3:0]              O_AXI_ARQOS,
  input                           I_AXI_RVALID,
  output logic                    O_AXI_RREADY,
  input        [PARA_ID_WD-1:0]   I_AXI_RID,
  input        [1:0]              I_AXI_RRESP,
  input                           I_AXI_RLAST,
  output logic                    O_IDLE, O_ERROR, O_FATAL,
  output logic [3:0]              O_ERROR_CODE
);

  localparam int PARA_MAX_BEATS  = (PARA_DATA_WD == 128) ? 3 : 2;
  localparam int PARA_BEAT_BYTES = PARA_DATA_WD/8;
  localparam int PARA_BEAT_LG    = $clog2(PARA_BEAT_BYTES);
  localparam int PARA_EXT_WD     = PARA_ADDR_WD+1;
  typedef enum logic [2:0] {ST_IDLE, ST_AR, ST_R, ST_PACK, ST_RSP, ST_HALT} state_t;
  state_t r_state;
  logic                    r_second, r_two_bursts;
  logic [PARA_ADDR_WD-1:0] r_addr0, r_addr1;
  logic [7:0]              r_len0, r_len1, r_burst_index;
  logic [2:0]              r_size;
  logic [1:0]              r_total_index;
  logic                    w_ar_fire, w_r_fire, w_plan_fire, w_rsp_fire;
  logic                    w_bad_rid, w_bad_last, w_unsolicited, w_plan_bad;
  logic [3:0]              w_resp_code;
  logic [9:0]              w_plan_beats;
  logic [14:0]             w_end0, w_end1;
  logic [PARA_ADDR_WD:0]   w_next_addr;

  assign O_IDLE          = I_RESETN && r_state==ST_IDLE && !O_FATAL;
  assign O_PLAN_READY    = O_IDLE && !I_FLUSH && !I_AXI_RVALID;
  assign O_AXI_ARVALID   = I_RESETN && r_state==ST_AR;
  assign O_AXI_ARADDR    = r_second ? r_addr1 : r_addr0;
  assign O_AXI_ARLEN     = r_second ? r_len1 : r_len0;
  assign O_AXI_ARSIZE    = r_size;
  assign O_AXI_ARID      = '0;
  assign O_AXI_ARBURST   = 2'b01;
  assign O_AXI_ARLOCK    = 1'b0;
  assign O_AXI_ARCACHE   = 4'b0010;
  assign O_AXI_ARPROT    = 3'b000;
  assign O_AXI_ARQOS     = 4'b0000;
  assign O_AXI_RREADY    = I_RESETN && r_state==ST_R;
  assign O_REF_RSP_VALID = I_RESETN && r_state==ST_RSP && !I_FLUSH;
  assign w_ar_fire       = O_AXI_ARVALID && I_AXI_ARREADY;
  assign w_r_fire        = O_AXI_RREADY && I_AXI_RVALID;
  assign w_plan_fire     = O_PLAN_READY && I_PLAN_VALID;
  assign w_rsp_fire      = O_REF_RSP_VALID && I_REF_RSP_READY;
  assign w_bad_rid       = I_AXI_RID != {PARA_ID_WD{1'b0}};
  assign w_bad_last      = I_AXI_RLAST != (r_burst_index==O_AXI_ARLEN);
  assign w_unsolicited   = I_AXI_RVALID && r_state!=ST_R;
  always_comb begin
    case (I_AXI_RRESP)
      2'b00: w_resp_code = 4'd0;
      2'b01: w_resp_code = 4'd7;
      2'b10: w_resp_code = 4'd5;
      default: w_resp_code = 4'd6;
    endcase
  end
  // Defense in depth: F2 already guarantees these properties. Check before AR.
  assign w_plan_beats = 10'(I_PLAN_ARLEN0)+10'd1 +
    ((I_PLAN_BURST_COUNT==2) ? (10'(I_PLAN_ARLEN1)+10'd1) : 10'd0);
  assign w_end0       = 15'(I_PLAN_ARADDR0[11:0]) + ((15'(I_PLAN_ARLEN0)+15'd1)<<PARA_BEAT_LG);
  assign w_end1       = 15'(I_PLAN_ARADDR1[11:0]) + ((15'(I_PLAN_ARLEN1)+15'd1)<<PARA_BEAT_LG);
  assign w_next_addr  = {1'b0,I_PLAN_ARADDR0} + ((PARA_EXT_WD'(I_PLAN_ARLEN0)+PARA_EXT_WD'(1)) << PARA_BEAT_LG);
  assign w_plan_bad   = (I_PLAN_BURST_COUNT!=1 && I_PLAN_BURST_COUNT!=2) ||
    (I_PLAN_TOTAL_BEATS==0) || (int'(I_PLAN_TOTAL_BEATS)>PARA_MAX_BEATS) ||
    (w_plan_beats!={8'b0,I_PLAN_TOTAL_BEATS}) || (I_PLAN_ARSIZE!=3'(PARA_BEAT_LG)) ||
    (I_PLAN_ARADDR0[PARA_BEAT_LG-1:0]!=0) || (w_end0>15'd4096) ||
    ((I_PLAN_BURST_COUNT==2) && (w_end0!=15'd4096 || w_end1>15'd4096 ||
      I_PLAN_ARADDR1[11:0]!=0 || w_next_addr!={1'b0,I_PLAN_ARADDR1}));
  assign O_BUF_CLEAR  = w_plan_fire || I_FLUSH;
  assign O_BUF_WE     = w_r_fire && !I_FLUSH && !O_ERROR && !w_bad_rid && !w_bad_last && w_resp_code==0;
  assign O_BUF_INDEX  = r_total_index;

  always_ff @(posedge I_CLK or negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_state         <= ST_IDLE;
      r_second        <= 1'b0;
      r_two_bursts    <= 1'b0;
      r_addr0         <= '0;
      r_addr1         <= '0;
      r_len0          <= '0;
      r_len1          <= '0;
      r_size          <= '0;
      r_burst_index   <= '0;
      r_total_index   <= '0;
      O_LANE_INDEX    <= '0;
      O_LANE_MASK     <= '0;
      O_REF_RSP_DATA  <= '0;
      O_REF_RSP_ERROR <= 1'b0;
      O_ERROR         <= 1'b0;
      O_ERROR_CODE    <= '0;
      O_FATAL         <= 1'b0;
    end else begin
      // A non-fatal error is cleared only by a completed logical flush/reset.
      // An unsolicited R is fatal even during flush. Keep an already exposed
      // AR or stalled logical response stable until handshake (or hard reset).
      if (w_unsolicited && !O_FATAL) begin
        O_FATAL      <= 1'b1;
        O_ERROR      <= 1'b1;
        O_ERROR_CODE <= 4'd10;
      end
      case (r_state)
        ST_IDLE: begin
          if (w_unsolicited) r_state <= ST_HALT;
          else if (I_FLUSH) begin
            O_ERROR         <= 1'b0;
            O_ERROR_CODE    <= '0;
            O_REF_RSP_DATA  <= '0;
            O_REF_RSP_ERROR <= 1'b0;
            O_LANE_INDEX    <= '0;
            O_LANE_MASK     <= '0;
          end else if (w_plan_fire) begin
            r_second        <= 1'b0;
            r_two_bursts    <= I_PLAN_BURST_COUNT==2;
            r_addr0         <= I_PLAN_ARADDR0;
            r_addr1         <= I_PLAN_ARADDR1;
            r_len0          <= I_PLAN_ARLEN0;
            r_len1          <= I_PLAN_ARLEN1;
            r_size          <= I_PLAN_ARSIZE;
            r_burst_index   <= '0;
            r_total_index   <= '0;
            O_LANE_INDEX    <= I_PLAN_LANE_INDEX;
            O_LANE_MASK     <= I_PLAN_MASK;
            O_REF_RSP_DATA  <= '0;
            O_REF_RSP_ERROR <= 1'b0;
            if (I_PLAN_ERROR || I_PLAN_ERROR_CODE!=0 || w_plan_bad) begin
              O_ERROR         <= 1'b1;
              O_ERROR_CODE    <= (I_PLAN_ERROR_CODE>=1 && I_PLAN_ERROR_CODE<=4) ? I_PLAN_ERROR_CODE : 4'd4;
              O_REF_RSP_ERROR <= 1'b1;
              r_state         <= ST_RSP;
            end else r_state <= ST_AR;
          end
        end
        ST_AR: begin
          // Even if flush/fatal occurs, do not withdraw ARVALID under stall.
          if (w_ar_fire) begin
            r_burst_index <= '0;
            if (O_FATAL || w_unsolicited) r_state <= ST_HALT;
            else r_state <= ST_R;
          end
        end
        ST_R: if (w_r_fire) begin
          if (w_bad_rid || w_bad_last) begin
            O_FATAL      <= 1'b1;
            O_ERROR      <= 1'b1;
            O_ERROR_CODE <= w_bad_rid ? 4'd8 : 4'd9;
            r_state      <= ST_HALT;
          end else begin
            r_total_index <= r_total_index+2'd1;
            r_burst_index <= r_burst_index+8'd1;
            if (!I_FLUSH && !O_ERROR && w_resp_code!=0) begin
              O_ERROR      <= 1'b1;
              O_ERROR_CODE <= w_resp_code;
            end
            if (I_AXI_RLAST) begin
              if (I_FLUSH) begin
                // No subsequent split burst; discard all old logical data.
                O_ERROR         <= 1'b0;
                O_ERROR_CODE    <= '0;
                O_REF_RSP_DATA  <= '0;
                O_REF_RSP_ERROR <= 1'b0;
                O_LANE_INDEX    <= '0;
                O_LANE_MASK     <= '0;
                r_state         <= ST_IDLE;
              end else if (O_ERROR || w_resp_code!=0) begin
                O_REF_RSP_DATA  <= '0;
                O_REF_RSP_ERROR <= 1'b1;
                r_state         <= ST_RSP;
              end else if (r_two_bursts && !r_second) begin
                r_second      <= 1'b1;
                r_burst_index <= '0;
                r_state       <= ST_AR;
              end else r_state <= ST_PACK;
            end
          end
        end
        ST_PACK: begin
          if (w_unsolicited) r_state <= ST_HALT;
          else if (I_FLUSH) begin
            O_REF_RSP_DATA  <= '0;
            O_REF_RSP_ERROR <= 1'b0;
            r_state         <= ST_IDLE;
          end else begin
            O_REF_RSP_DATA  <= I_SAMPLE_DATA;
            O_REF_RSP_ERROR <= 1'b0;
            r_state         <= ST_RSP;
          end
        end
        ST_RSP: begin
          if (I_FLUSH || w_rsp_fire) begin
            O_REF_RSP_DATA  <= '0;
            O_REF_RSP_ERROR <= 1'b0;
            if (O_FATAL || w_unsolicited) r_state <= ST_HALT;
            else if (I_FLUSH) begin
              O_ERROR      <= 1'b0;
              O_ERROR_CODE <= '0;
              O_LANE_INDEX <= '0;
              O_LANE_MASK  <= '0;
              r_state      <= ST_IDLE;
            end else if (O_ERROR) r_state <= ST_HALT;
            else r_state <= ST_IDLE;
          end
        end
        ST_HALT: begin
          if (I_FLUSH && !O_FATAL && !w_unsolicited) begin
            O_ERROR         <= 1'b0;
            O_ERROR_CODE    <= '0;
            O_REF_RSP_DATA  <= '0;
            O_REF_RSP_ERROR <= 1'b0;
            O_LANE_INDEX    <= '0;
            O_LANE_MASK     <= '0;
            r_state         <= ST_IDLE;
          end
        end
        default: begin
          O_FATAL      <= 1'b1;
          O_ERROR      <= 1'b1;
          O_ERROR_CODE <= 4'd10;
          r_state      <= ST_HALT;
        end
      endcase
    end
  end
endmodule: INTER_AXI_READ_CTRL
