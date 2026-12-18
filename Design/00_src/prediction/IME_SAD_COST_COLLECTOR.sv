//-----------------------------------------------------------
// Description: This subsystem accepts the unstallable SAD/MV
// stream from IME-RTL-05, updates the minimum-SAD tracker,
// and stores every SAD in one shared 1089-entry Cost RAM.
// After the final write, it reads eight neighboring SADs and
// presents a stable ready/valid FME input packet. The RAM
// contains SAD only; it does not store MV rate or RD cost.
//-----------------------------------------------------------
`timescale 1ns/1ps

module IME_SAD_COST_COLLECTOR #(
  parameter int unsigned PARA_SAD_WD  = 16,
  parameter int unsigned PARA_COST_WD = 32
)(
  input                                    I_CLK,
  input                                    I_RESETN,
  input                                    I_START,
  input                                    I_STREAM_VALID,
  input               [PARA_SAD_WD-1:0]    I_STREAM_SAD,
  input        signed [5:0]                I_STREAM_MV_X,
  input        signed [5:0]                I_STREAM_MV_Y,
  input               [10:0]               I_STREAM_ADDR,
  input                                    I_STREAM_LAST,
  input                                    I_FME_READY,
  output logic                             O_BUSY,
  output logic                             O_FME_VALID,
  output logic                             O_DONE,
  output logic                             O_ERROR,
  output logic signed [5:0]                O_BEST_MV_X,
  output logic signed [5:0]                O_BEST_MV_Y,
  output logic        [10:0]               O_BEST_ADDR,
  output logic        [PARA_COST_WD-1:0]   O_BEST_SAD,
  output logic        [8*PARA_COST_WD-1:0] O_NEIGHBOR_SAD,
  output logic        [7:0]                O_NEIGHBOR_VALID,
  output logic        [10:0]               O_DEBUG_ACCEPTED_COUNT,
  output logic                             O_DEBUG_RAM_WRITE,
  output logic        [10:0]               O_DEBUG_RAM_WRITE_ADDR,
  output logic                             O_DEBUG_RAM_READ,
  output logic        [10:0]               O_DEBUG_RAM_READ_ADDR
);

logic                           r_busy;
logic                           r_done;
logic                           r_protocol_error;
logic        [PARA_COST_WD-1:0] w_sad_extended;
logic                           w_stream_accept;
logic                           w_tracker_best_valid;
logic        [PARA_COST_WD-1:0] w_tracker_best_sad;
logic signed [5:0]              w_tracker_best_mv_x;
logic signed [5:0]              w_tracker_best_mv_y;
logic        [10:0]             w_tracker_best_addr;
logic        [10:0]             w_tracker_accepted_count;
logic                           w_tracker_search_done;
logic                           w_tracker_error;
logic                           w_ram_read_enable;
logic        [10:0]             w_ram_read_addr;
logic                           w_ram_read_valid;
logic        [PARA_COST_WD-1:0] w_ram_read_data;
logic                           w_reader_busy;
logic                           w_reader_result_valid;

assign w_sad_extended  = {{(PARA_COST_WD-PARA_SAD_WD){1'b0}}, I_STREAM_SAD};
assign w_stream_accept = I_STREAM_VALID && r_busy &&
                         (I_STREAM_ADDR < 11'd1089) &&
                         !w_tracker_search_done && !w_reader_busy;

IME_MIN_SAD_TRACKER #(
  .PARA_SAD_WD (PARA_COST_WD)
) u_min_sad_tracker (
  .I_CLK            (I_CLK),
  .I_RESETN         (I_RESETN),
  .I_CLEAR          (I_START && !r_busy),
  .I_RESULT_VALID   (w_stream_accept),
  .I_RESULT_SAD     (w_sad_extended),
  .I_RESULT_MV_X    (I_STREAM_MV_X),
  .I_RESULT_MV_Y    (I_STREAM_MV_Y),
  .I_RESULT_ADDR    (I_STREAM_ADDR),
  .I_RESULT_LAST    (I_STREAM_LAST && w_stream_accept),
  .O_BEST_VALID     (w_tracker_best_valid),
  .O_BEST_SAD       (w_tracker_best_sad),
  .O_BEST_MV_X      (w_tracker_best_mv_x),
  .O_BEST_MV_Y      (w_tracker_best_mv_y),
  .O_BEST_ADDR      (w_tracker_best_addr),
  .O_ACCEPTED_COUNT (w_tracker_accepted_count),
  .O_SEARCH_DONE    (w_tracker_search_done),
  .O_PROTOCOL_ERROR (w_tracker_error)
);

IME_FULL_COST_RAM #(
  .PARA_COST_WD (PARA_COST_WD),
  .PARA_DEPTH   (1089)
) u_full_cost_ram (
  .I_CLK          (I_CLK),
  .I_RESETN       (I_RESETN),
  .I_WRITE_ENABLE (w_stream_accept),
  .I_WRITE_ADDR   (I_STREAM_ADDR),
  .I_WRITE_DATA   (w_sad_extended),
  .I_READ_ENABLE  (w_ram_read_enable),
  .I_READ_ADDR    (w_ram_read_addr),
  .O_READ_VALID   (w_ram_read_valid),
  .O_READ_DATA    (w_ram_read_data)
);

IME_NEIGHBOR_SAD_READER #(
  .PARA_COST_WD (PARA_COST_WD)
) u_neighbor_reader (
  .I_CLK             (I_CLK),
  .I_RESETN          (I_RESETN),
  .I_START           (w_tracker_search_done && w_tracker_best_valid && !w_tracker_error),
  .I_BEST_MV_X       (w_tracker_best_mv_x),
  .I_BEST_MV_Y       (w_tracker_best_mv_y),
  .I_BEST_ADDR       (w_tracker_best_addr),
  .I_BEST_SAD        (w_tracker_best_sad),
  .O_RAM_READ_ENABLE (w_ram_read_enable),
  .O_RAM_READ_ADDR   (w_ram_read_addr),
  .I_RAM_READ_VALID  (w_ram_read_valid),
  .I_RAM_READ_DATA   (w_ram_read_data),
  .I_RESULT_READY    (I_FME_READY),
  .O_RESULT_VALID    (w_reader_result_valid),
  .O_BUSY            (w_reader_busy),
  .O_BEST_MV_X       (O_BEST_MV_X),
  .O_BEST_MV_Y       (O_BEST_MV_Y),
  .O_BEST_SAD        (O_BEST_SAD),
  .O_BEST_ADDR       (O_BEST_ADDR),
  .O_NEIGHBOR_SAD    (O_NEIGHBOR_SAD),
  .O_NEIGHBOR_VALID  (O_NEIGHBOR_VALID)
);

always_ff @(posedge I_CLK, negedge I_RESETN) begin
  if (!I_RESETN) begin
    r_busy           <= 1'b0;
    r_done           <= 1'b0;
    r_protocol_error <= 1'b0;
  end
  else begin
    r_done <= 1'b0;

    if (I_START && !r_busy) begin
      r_busy           <= 1'b1;
      r_protocol_error <= 1'b0;
    end
    else if (w_reader_result_valid && I_FME_READY) begin
      r_busy <= 1'b0;
      r_done <= 1'b1;
    end

    if ((I_START && r_busy) ||
        (I_STREAM_VALID && !r_busy) ||
        (I_STREAM_VALID && r_busy && !w_stream_accept) ||
        (I_STREAM_LAST && !I_STREAM_VALID)) begin
      r_protocol_error <= 1'b1;
    end
  end
end

assign O_BUSY                 = r_busy;
assign O_FME_VALID            = w_reader_result_valid;
assign O_DONE                 = r_done;
assign O_ERROR                = r_protocol_error || w_tracker_error;
assign O_DEBUG_ACCEPTED_COUNT = w_tracker_accepted_count;
assign O_DEBUG_RAM_WRITE      = w_stream_accept;
assign O_DEBUG_RAM_WRITE_ADDR = I_STREAM_ADDR;
assign O_DEBUG_RAM_READ       = w_ram_read_enable;
assign O_DEBUG_RAM_READ_ADDR  = w_ram_read_addr;

endmodule: IME_SAD_COST_COLLECTOR
