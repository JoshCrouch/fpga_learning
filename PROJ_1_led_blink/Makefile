# Project configuration
TOP = led_blink

# Source files
RTL = $(wildcard *.srcs/sources_1/new/*.sv)
TB  = $(wildcard *.srcs/sim_1/new/*.sv)

# Verilator configuration
FLAGS = -Wall -Wno-PROCASSINIT

.PHONY: lint sim wave clean

lint:
	verilator --lint-only $(FLAGS) --top-module $(TOP) $(RTL)

sim:
	verilator --binary --timing --assert --trace-vcd \
		$(FLAGS) --top-module $(TOP)_tb $(RTL) $(TB)
	./obj_dir/V$(TOP)_tb

wave: sim
	surfer "$(CURDIR)/$(TOP)_tb.vcd"

clean:
	rm -rf obj_dir $(TOP)_tb.vcd