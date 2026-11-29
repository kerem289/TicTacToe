cmake_minimum_required(VERSION 3.15)
project(verilog_tictactoe NONE)

set(TIC_SV_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/check_win.sv
    ${CMAKE_CURRENT_SOURCE_DIR}/src/update_cell.sv
    ${CMAKE_CURRENT_SOURCE_DIR}/src/main.sv
    ${CMAKE_CURRENT_SOURCE_DIR}/tb/tb_main_test.sv
)

# Path where Verilator outputs the compiled binary
set(TIC_BIN "${CMAKE_CURRENT_BINARY_DIR}/obj_dir/Vtb_main_test")

add_custom_command(
    OUTPUT ${TIC_BIN}
    COMMAND verilator --binary --timing -Wno-WIDTH
            --Mdir ${CMAKE_CURRENT_BINARY_DIR}/obj_dir
            ${TIC_SV_SOURCES}
            --top-module tb_main_test
    DEPENDS ${TIC_SV_SOURCES}
    COMMENT "Compiling SystemVerilog Tic-Tac-Toe with Verilator..."
    VERBATIM
)

add_custom_target(tic
    COMMAND ${TIC_BIN}
    DEPENDS ${TIC_BIN}
    WORKING_DIRECTORY ${CMAKE_CURRENT_BINARY_DIR}
    USES_TERMINAL
    COMMENT "Starting Interactive Verilog Tic-Tac-Toe..."
)

