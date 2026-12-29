This is the Tic-Tac-Toe game in Verilog made by three Purdue students.

To run compile the code, use make
To generate a schematic of main, run make schematic.

Source codes are under src folder. Test bench is under tb folder. We successfully implement the tictactoe game mechanis in Verilog.

under src, there are three folders: update_board.sv, main.sv, check_win.sv

main.sv is the main file that contains the program logic.
check_win.sv is where we check for win condition in our board.
update_board.sv is where we place X or O at the board at a specific position

How to run:
cmake -B build
make -C build tic
