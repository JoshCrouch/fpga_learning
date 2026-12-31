# System clock
set_property PACKAGE_PIN J19 [get_ports clk]
set_property IOSTANDARD LVCMOS33 [get_ports clk]

# LED 1
set_property PACKAGE_PIN M18 [get_ports led1]
set_property IOSTANDARD LVCMOS33 [get_ports led1]

# LED 2
set_property PACKAGE_PIN N18 [get_ports led2]
set_property IOSTANDARD LVCMOS33 [get_ports led2]

# Clock timing constraints
create_clock -name sys_clk -period 20.000 [get_ports clk]