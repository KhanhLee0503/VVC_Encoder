//-----------------------------------------------------------
// Description: Route one synchronous CTU RAM read port among
// Partition, the native read service, and the sample feeder.
// Requests must be mutually exclusive. A collision is fail-stop.
//-----------------------------------------------------------
`timescale 1ns/1ps

module ORIGINAL_SAMPLE_READ_MUX (
  input                  I_CLK,
  input                  I_RESETN,
  input                  I_ACTIVE,
  input        [1:0]     I_BUFFER_ID,
  input                  I_PART_REQ,
  input        [10:0]    I_PART_ADDR,
  output logic           O_PART_VALID,
  output logic [127:0]   O_PART_DATA,
  input                  I_NATIVE_REQ,
  input        [1:0]     I_NATIVE_BUFFER_ID,
  input        [1:0]     I_NATIVE_PLANE,
  input        [15:0]    I_NATIVE_ADDR,
  output logic           O_NATIVE_VALID,
  output logic [127:0]   O_NATIVE_DATA,
  input                  I_FEED_REQ,
  input        [15:0]    I_FEED_ADDR,
  output logic           O_FEED_VALID,
  output logic [127:0]   O_FEED_DATA,
  output logic           O_RAM_REQ,
  output logic [1:0]     O_RAM_BUFFER_ID,
  output logic [1:0]     O_RAM_PLANE,
  output logic [15:0]    O_RAM_ADDR,
  input                  I_RAM_VALID,
  input        [127:0]   I_RAM_DATA,
  output logic           O_IDLE,
  output logic           O_ERROR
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

  assign w_any_req = I_PART_REQ || I_NATIVE_REQ || I_FEED_REQ;
  assign w_request_error = (!I_ACTIVE && w_any_req) ||
                           (I_PART_REQ && I_NATIVE_REQ) ||
                           (I_PART_REQ && I_FEED_REQ) ||
                           (I_NATIVE_REQ && I_FEED_REQ) ||
                           (I_NATIVE_REQ &&
                            ((I_NATIVE_BUFFER_ID != I_BUFFER_ID) ||
                             (I_NATIVE_PLANE > 2'd2) ||
                             ((I_NATIVE_PLANE == 2'd0) && (I_NATIVE_ADDR >= 16'd2048)) ||
                             ((I_NATIVE_PLANE != 2'd0) && (I_NATIVE_ADDR >= 16'd512)))) ||
                           (I_FEED_REQ && (I_FEED_ADDR >= 16'd2048));

  always_comb begin
    O_RAM_REQ       = 1'b0;
    O_RAM_BUFFER_ID = I_BUFFER_ID;
    O_RAM_PLANE     = 2'd0;
    O_RAM_ADDR      = '0;
    w_owner         = PARA_OWNER_NONE;

    if (!w_request_error && !r_error) begin
      unique casez ({I_PART_REQ, I_NATIVE_REQ, I_FEED_REQ})
        3'b100: begin
          O_RAM_REQ  = 1'b1;
          O_RAM_ADDR = {5'd0, I_PART_ADDR};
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
          O_RAM_ADDR = I_FEED_ADDR;
          w_owner    = PARA_OWNER_FEED;
        end

        default: begin
          O_RAM_REQ = 1'b0;
        end
      endcase
    end
  end

  // The RAM registers data and valid on the request edge.
  always_ff @ (posedge I_CLK, negedge I_RESETN) begin
    if (!I_RESETN) begin
      r_owner <= PARA_OWNER_NONE;
      r_error <= 1'b0;
    end
    else begin
      r_owner <= w_owner;

      if (w_request_error || (I_RAM_VALID != (r_owner != PARA_OWNER_NONE)))
        r_error <= 1'b1;
    end
  end

  assign O_PART_VALID   = I_RAM_VALID && (r_owner == PARA_OWNER_PART);
  assign O_NATIVE_VALID = I_RAM_VALID && (r_owner == PARA_OWNER_NATIVE);
  assign O_FEED_VALID   = I_RAM_VALID && (r_owner == PARA_OWNER_FEED);
  assign O_PART_DATA    = O_PART_VALID ? I_RAM_DATA : '0;
  assign O_NATIVE_DATA  = O_NATIVE_VALID ? I_RAM_DATA : '0;
  assign O_FEED_DATA    = O_FEED_VALID ? I_RAM_DATA : '0;
  assign O_IDLE         = !w_any_req && !I_RAM_VALID && (r_owner == PARA_OWNER_NONE);
  assign O_ERROR        = r_error;

endmodule: ORIGINAL_SAMPLE_READ_MUX
