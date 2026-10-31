# Variables
VERILATOR := verilator
VERILATOR_FLAGS := --binary --trace-fst
YOSYS := yosys

# Source files (prerequisites)
SRCS := src/main.sv src/check_win.sv src/update_cell.sv tb/tb_main_test.sv
DESIGN_SRCS := src/main.sv src/check_win.sv src/update_cell.sv

# Default compilation rule
all: $(SRCS)
	$(VERILATOR) $(VERILATOR_FLAGS) --top-module tb_main_test $^
	cp obj_dir/Vtb_main_test ./Vmain

schematic: $(DESIGN_SRCS)
	$(YOSYS) -p "read_verilog -sv $(DESIGN_SRCS); hierarchy -top main; proc; opt; show main"

# Clean target to reset directory
clean:
	rm -rf obj_dir Vmain

