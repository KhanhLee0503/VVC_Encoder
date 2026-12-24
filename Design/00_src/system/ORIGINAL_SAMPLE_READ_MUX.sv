//-----------------------------------------------------------
// Description: Route one synchronous CTU RAM read port among
// Partition, the native read service, and the sample feeder.
// Requests must be mutually exclusive. A collision is fail-stop.
//-----------------------------------------------------------
`timescale 1ns/1ps

module ORIGINAL_SAMPLE_READ_MUX (
  input                I_CLK,
  input                I_RESETN,
  input                I_ACTIVE,
  input        [1:0]   I_BUFFER_ID,
  input                I_PART_REQ,
  input        [10:0]  I_PART_ADDR,
  output logic         O_PART_VALID,
  output logic [511:0] O_PART_DATA,
  input                I_NATIVE_REQ,
  input        [1:0]   I_NATIVE_BUFFER_ID,
  input        [1:0]   I_NATIVE_PLANE,
  input        [16:0]  I_NATIVE_ADDR,
  output logic         O_NATIVE_VALID,
  output logic [511:0] O_NATIVE_DATA,
  input                I_FEED_REQ,
  input        [15:0]  I_FEED_ADDR,
  output logic         O_FEED_VALID,
  output logic [127:0] O_FEED_DATA,
  output logic         O_RAM_REQ,
  output logic [1:0]   O_RAM_BUFFER_ID,
  output logic [1:0]   O_RAM_PLANE,
  output logic [16:0]  O_RAM_ADDR,
  input                I_RAM_VALID,
  input        [511:0] I_RAM_DATA,
  output logic         O_IDLE,
  output logic         O_ERROR
);

  localparam logic [1:0] PARA_OWNER_NONE   = 2'd0;
  localparam logic [1:0] PARA_OWNER_PART   = 2'd1;
  localparam logic [1:0] PARA_OWNER_NATIVE = 2'd2;
  localparam logic [1:0] PARA_OWNER_FEED   = 2'd3;

  logic [1:0] r_owner;
  logic [1:0] w_owner;
  logic       r_error;
  logic       w_request_error;
  logic       w_any_req;
  logic       w_response_error;
  logic       w_native_ok;
  logic       w_alignment_ok;
  logic [7:0] w_dimension;
  logic [7:0] w_x_end;
  logic [7:0] w_y_end;
  logic [7:0] w_width;
  logic [7:0] w_height;

  // Match the unchanged CTU_BUFFER_POOL mode geometry before issuing.
  always_comb begin
    w_width = '0;
    w_height = '0;
    w_alignment_ok = 1'b0;
    unique casez (I_NATIVE_ADDR[16:14])
      3'b000: begin
        w_width = 8'd8; w_height = 8'd4;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd0) && (I_NATIVE_ADDR[8:7] == 2'd0);
      end
      3'b001: begin
        w_width = 8'd16; w_height = 8'd2;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd0) && !I_NATIVE_ADDR[7];
      end
      3'b010: begin
        w_width = 8'd32; w_height = 8'd1;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd0);
      end
      3'b011: begin
        w_width = 8'd4; w_height = 8'd4;
        w_alignment_ok = (I_NATIVE_ADDR[1:0] == 2'd0) && (I_NATIVE_ADDR[8:7] == 2'd0);
      end
      3'b100: begin
        w_width = 8'd8; w_height = 8'd2;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd4) && !I_NATIVE_ADDR[7];
      end
      3'b101: begin
        w_width = 8'd16; w_height = 8'd1;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd4);
      end
      3'b110: begin
        w_width = 8'd8; w_height = 8'd1;
        w_alignment_ok = (I_NATIVE_ADDR[2:0] == 3'd0);
      end
      default: begin
        w_alignment_ok = 1'b0;
      end
    endcase
  end

  assign w_dimension = (I_NATIVE_PLANE == 2'd0) ? 8'd128 : 8'd64;
  assign w_x_end = {1'b0,I_NATIVE_ADDR[6:0]} + w_width;
  assign w_y_end = {1'b0,I_NATIVE_ADDR[13:7]} + w_height;
  assign w_native_ok = (I_NATIVE_PLANE != 2'd3) && w_alignment_ok &&
                       (w_x_end <= w_dimension) && (w_y_end <= w_dimension);
  assign w_response_error = (I_RAM_VALID != (r_owner != PARA_OWNER_NONE));

  // Mode 110: one legacy eight-sample word, no additional latency.
  function automatic logic [16:0] fn_read_desc (
    input logic [1:0] I_PLANE,
    input logic [15:0] I_WORD
  );
    if (I_PLANE == 2'd0)
      return {3'b110, I_WORD[10:4], I_WORD[3:0], 3'b000};
    else
      return {3'b110, 1'b0, I_WORD[8:3], 1'b0, I_WORD[2:0], 3'b000};
  endfunction

  assign w_any_req       = I_PART_REQ || I_NATIVE_REQ || I_FEED_REQ;
  assign w_request_error = (!I_ACTIVE && w_any_req) ||
                           (I_PART_REQ && I_NATIVE_REQ) ||
                           (I_PART_REQ && I_FEED_REQ) ||
                           (I_NATIVE_REQ && I_FEED_REQ) ||
                           (I_NATIVE_REQ &&
                            ((I_NATIVE_BUFFER_ID != I_BUFFER_ID) ||
                             !w_native_ok)) ||
                           (I_PART_REQ && (I_PART_ADDR >= 11'd512)) ||
                           (I_FEED_REQ && (I_FEED_ADDR >= 16'd2048));

  always_comb begin
    O_RAM_REQ       = 1'b0;
    O_RAM_BUFFER_ID = I_BUFFER_ID;
    O_RAM_PLANE     = 2'd0;
    O_RAM_ADDR      = '0;
    w_owner         = PARA_OWNER_NONE;

    if (I_RESETN && !w_request_error && !w_response_error && !r_error) begin
      unique casez ({I_PART_REQ, I_NATIVE_REQ, I_FEED_REQ})
        3'b100: begin
          O_RAM_REQ  = 1'b1;
          O_RAM_ADDR = {3'b000, I_PART_ADDR[8:4], 2'b00, I_PART_ADDR[3:0], 3'b000};
          w_owner    = PARA_OWNER_PART;
        end

        3'b010: begin
          O_RAM_REQ   = 1'b1;
          O_RAM_ADDR  = I_NATIVE_ADDR;
          O_RAM_PLANE = I_NATIVE_PLANE;
          w_owner     = PARA_OWNER_NATIVE;
        end

        3'b001: begin
          O_RAM_REQ  = 1'b1;
          O_RAM_ADDR = fn_read_desc(2'd0, I_FEED_ADDR);
          w_owner    = PARA_OWNER_FEED;
        end

        default: begin
          O_RAM_REQ = 1'b0;
        end
      endcase
    end
  end

  // PART/native use all lanes; feeder mode110 uses low 128 bits.
  // No new stage: RAM and owner register on the request edge.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_owner <= PARA_OWNER_NONE;
      r_error <= 1'b0;
    end
    else begin
      r_owner <= w_owner;

      if (w_request_error || w_response_error)
        r_error <= 1'b1;
    end
  end

  assign O_PART_VALID   = I_RAM_VALID && !r_error && (r_owner == PARA_OWNER_PART);
  assign O_NATIVE_VALID = I_RAM_VALID && !r_error && (r_owner == PARA_OWNER_NATIVE);
  assign O_FEED_VALID   = I_RAM_VALID && !r_error && (r_owner == PARA_OWNER_FEED);
  assign O_PART_DATA    = O_PART_VALID ? I_RAM_DATA : '0;
  assign O_NATIVE_DATA  = O_NATIVE_VALID ? I_RAM_DATA : '0;
  assign O_FEED_DATA    = O_FEED_VALID ? I_RAM_DATA[127:0] : '0;
  assign O_IDLE         = !w_any_req && !I_RAM_VALID && !r_error && (r_owner == PARA_OWNER_NONE);
  assign O_ERROR        = r_error;

endmodule: ORIGINAL_SAMPLE_READ_MUX
