module tb_main_test;

    logic CLK = 0, nRST;
    logic [3:0] move_pos;
    logic move_req;
    logic [8:0][1:0] board;
    logic [1:0] out;
    logic turn_out;
    logic game_done; // when game is done

    main DUT (
        .CLK (CLK),
        .nRST (nRST),
        .move_pos (move_pos),
        .move_req (move_req),
        .board (board),
        .out (out),
        .turn_out (turn_out),
        .game_done (game_done)
    );

    always #(10) CLK = ~CLK;

    task print_board();
        @(posedge CLK);
        #1;
        begin
            byte var_1 = ".";
            byte var_2 = ".";
            byte var_3 = ".";
            for(int i = 0; i < 9; i++) begin
                if(i%3 == 0) begin
                    if(board[i] == 1) begin
                        var_1 = "X";
                    end
                    if (board[i] == 2) begin
                        var_1 = "O";
                    end
                    if (board[i] == 0) begin
                        var_1 = ".";
                    end
                end else if(i % 3 == 1) begin
                    if(board[i] == 1) begin
                        var_2 = "X";
                    end
                    if (board[i] == 2) begin
                        var_2 = "O";
                    end
                    if (board[i] == 0) begin
                        var_2 = ".";
                    end
                end else if(i % 3 == 2) begin
                    if(board[i] == 1) begin
                        var_3 = "X";
                    end
                    if (board[i] == 2) begin
                        var_3 = "O";
                    end
                    if (board[i] == 0) begin
                        var_3 = ".";
                    end
                end
                if (i % 3 == 2) begin
                    $display(" [%c|%c|%c] ", var_1, var_2, var_3);
                    var_1 = ".";
                    var_2 = ".";
                    var_3 = ".";
                end
            end
            //$display(" [%d|%d|%d] ", board[0], board[1], board[2]);
            //$display(" [%d|%d|%d] ", board[3], board[4], board[5]);
            //$display(" [%d|%d|%d] ", board[6], board[7], board[8]);
            $display("----------------");
            $display("game done: %d", game_done); // is not updating on time, fix this
        end
    endtask

    task reset_dut();
        begin
            nRST     = 1'b0;
            move_pos = 4'd0;
            move_req = 1'b0;
            @(posedge CLK);
            nRST     = 1'b1;
            $display("[TB] --- System Reset Asserted & Released ---");
        end
    endtask

    task play_move(input logic [3:0] pos);
        begin
            @(posedge CLK);
            move_pos = pos; // move request position
            move_req = 1'b1; // request move
            $display("[TB] Playing Move: Player %s at Position %d",
                     (turn_out == 1'b0) ? "X" : "O", pos); // which player playing where
            @(posedge CLK);
            move_req = 1'b0;
            @(posedge CLK);
            @(posedge CLK);
            print_board();
        end
    endtask


    initial begin
        $fflush();
        nRST = 1'b0;
        reset_dut();
        @(posedge CLK);
        @(posedge CLK);
        nRST = 1'b1;
        @(posedge CLK);
        print_board();
        play_move(5); // X (1) to 5
        play_move(4); // O (0) to 4
        play_move(1); // X to 1
        play_move(10); // nothing
        play_move(8); // O to 8
        play_move(5); // nothing happens
        play_move(3); // X to 3
        play_move(0); // O to 0 and win (game_done = 0 for some reason?)
        @(posedge CLK);
        $display("%d", game_done); // this prints game_done = 1
        play_move(2); // should not be possible, X to 2 (board does not update)
        $finish;
    end
endmodule
