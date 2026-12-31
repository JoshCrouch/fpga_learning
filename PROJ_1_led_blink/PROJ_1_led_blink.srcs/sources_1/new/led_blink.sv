`timescale 1ns / 1ps

module led_blink (
    input  logic clk,   // 50 MHz clock input
    output logic led1,  // LED1 output
    output logic led2   // LED2 output
);

  /* Internal signals */
  // Parameters
  parameter int CLK_FREQ = 50_000_000;  // Clock frequency in Hz
  parameter int BLINK_FREQ = 5;  // Desired blink frequency in Hz
  localparam int THRESHOLD = CLK_FREQ / (2 * BLINK_FREQ);  // Threshold value for counter
  localparam int COUNTER_WIDTH = $clog2(THRESHOLD);  // Bit width required for threshold
  localparam logic [COUNTER_WIDTH-1:0] MAX_COUNT = COUNTER_WIDTH'(THRESHOLD - 1);   // THRESHOLD - 1 as a constant of the appropriate width

  // Variables
  logic [COUNTER_WIDTH-1:0] counter = '0;  // Sized counter initialised to zero
  logic                     state = 1'b0;  // LED state (0 or 1)

  /* Logic implementation */

  // Assign the variables to the LED outputs
  assign led1 = state;  // LED1 follows the state variable
  assign led2 = ~state;  // LED2 is the inverse of the state variable

  // Sequential logic block to implement the LED blinking functionality
  always_ff @(posedge clk) begin
    if (counter >= MAX_COUNT) begin
      counter <= '0;  // Reset counter
      state   <= ~state;  // Toggle LED state
    end else begin
      counter <= counter + 1;  // Increment counter
    end
  end
endmodule
