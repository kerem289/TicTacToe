module tb_main_test;

    // Standard Input (stdin) file descriptor in Verilog/SystemVerilog
    localparam int STDIN = 32'h8000_0000;

    logic              CLK = 0;
    logic              nRST;
    logic [3:0]        move_pos;
    logic              move_req;
    logic [8:0][1:0]   board;
    logic [1:0]        out;
    logic              turn_out;
    logic              game_done;
    
    string             line_buf; 
    int                user_pos;
    int                chars_read;
    int                scan_cnt;

    main DUT (
        .CLK       (CLK),
        .nRST      (nRST),
        .move_pos  (move_pos),
        .move_req  (move_req),
        .board     (board),
        .out       (out),
        .turn_out  (turn_out),
        .game_done (game_done)
    );

    // Clock generation
    always #(10) CLK = ~CLK;

    function automatic byte get_symbol(input logic [1:0] val, input int idx);
        case (val)
            2'b01:   return "X";
            2'b10:   return "O";
            default: return 8'("0" + idx);
        endcase
    endfunction

    task print_board();
        $display("\n  +---+---+---+");
        for (int i = 0; i < 9; i += 3) begin
            $display("  | %c | %c | %c |",
                     get_symbol(board[i],   i),
                     get_symbol(board[i+1], i+1),
                     get_symbol(board[i+2], i+2));
            $display("  +---+---+---+");
        end
    endtask

    task reset_dut();
        nRST     = 1'b0;
        move_pos = 4'd0;
        move_req = 1'b0;
        @(posedge CLK);
        @(posedge CLK);
        nRST     = 1'b1;
        @(posedge CLK);
    endtask

    task play_move(input logic [3:0] pos);
        @(posedge CLK);
        move_pos = pos;
        move_req = 1'b1;

        @(posedge CLK);
        move_req = 1'b0;


        repeat (3) @(posedge CLK);
        #1;
    endtask

    initial begin
        reset_dut();

        $display("   WELCOME TO VERILOG TIC-TAC-TOE!       ");
        print_board();

        while (!game_done) begin
            $write("\n[Player %s] Enter move position (0-8): ", (turn_out == 1'b0) ? "X" : "O");
            $fflush();

            chars_read = $fgets(line_buf, STDIN);

            if (chars_read == 0) begin
                $display("\nEOF detected. Exiting game...");
                $finish;
            end

            scan_cnt = $sscanf(line_buf, "%d", user_pos);

            if (scan_cnt != 1 || user_pos < 0 || user_pos > 8) begin
                $display("  [!] Invalid input! Please enter a number between 0 and 8.");
            end else if (board[user_pos] != 2'b00) begin
                $display("  [!] Position %0d is already taken! Pick an empty spot.", user_pos);
            end else begin
                play_move(user_pos[3:0]);
                print_board();
            end
        end

        case (out)
            2'b01:   $display("PLAYER X WINS");
            2'b10:   $display("PLAYER O WINS!");
            2'b11:   $display("IT'S A DRAW!");
            default: $display("GAME OVER!");
        endcase

        $finish;
    end

endmodule

