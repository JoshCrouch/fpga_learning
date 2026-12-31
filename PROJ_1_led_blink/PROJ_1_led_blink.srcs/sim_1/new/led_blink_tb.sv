`timescale 1ns / 1ps


module led_blink_tb;
  // Parameters
  localparam int CLK_FREQ   = 50_000_000;
  localparam int BLINK_FREQ = 5_000_000;
  localparam int THRESHOLD  = CLK_FREQ / (2 * BLINK_FREQ);

  // Signals
  logic clk = 1'b0;
  logic led1;
  logic led2;

  // Expected behaviour
  logic expected_state = 1'b0;
  int   cycle_count = 0;

  // Device under test
  led_blink #(
      .CLK_FREQ  (CLK_FREQ),
      .BLINK_FREQ(BLINK_FREQ)
  ) dut (
      .clk (clk),
      .led1(led1),
      .led2(led2)
  );

  // Generate a clock signal with a period of 20 ns (50 MHz)
  always #10 clk = ~clk;

  // Testbench logic
  initial begin
    repeat (100) begin
      // Wait for rising edge
      @(posedge clk);

      // Calculate expected behaviour
      cycle_count++;

      // If the state should toggle, check the outputs
      if (cycle_count % THRESHOLD == 0) begin
        // Toggle expected state
        expected_state = ~expected_state;
      end

      // Allow DUT register updates to complete
      #1;

      // Verify outputs
      assert (led1 === expected_state)
      else $fatal(1, "LED1 incorrect at cycle %0d", cycle_count);

      assert (led2 === ~expected_state)
      else $fatal(1, "LED2 incorrect at cycle %0d", cycle_count);
    end

    $display("PASS: All %0d clock cycles verified", cycle_count);

    $finish;
  end

  // Waveform dump
  initial begin
    $dumpfile("led_blink_tb.vcd");
    $dumpvars(0, led_blink_tb);
  end
endmodule
