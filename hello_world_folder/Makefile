# Variables
VERILATE := verilator
VERILATE_FLAGS := --binary --trace-fst

# Source files (Update these to match your actual file names)
SRCS := display.sv

# Default compilation rule, change after display
all:
	$(VERILATE) $(VERILATE_FLAGS) --top-module display $(SRCS)
	cp obj_dir/Vdisplay .

# Clean target to reset directory
clean:
	rm -rf obj_dir Vdisplay
