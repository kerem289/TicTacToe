# Variables
VERILATOR := verilator
VERILATOR_FLAGS := --binary --trace-fst

# Source files (prerequisites)
SRCS := src/main.sv src/check_win.sv src/update_cell.sv tb/tb_main_test.sv

# Default compilation rule
all: $(SRCS)
	$(VERILATOR) $(VERILATOR_FLAGS) --top-module tb_main_test $^
	cp obj_dir/Vtb_main_test ./Vmain

# Clean target to reset directory
clean:
	rm -rf obj_dir Vmain

