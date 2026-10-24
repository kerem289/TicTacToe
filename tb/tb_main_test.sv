module tb_main_test;

    logic CLK = 0, nRST;
    logic [8:0][1:0] board; // 9 slot array with each element being 2 bits
    logic [1:0] result;
    
    main DUT(
        .CLK (CLK),
        .nRST (nRST),
        .board (board),
        .out (result)
        );

    always #(10) CLK = ~CLK; // invert CLK, 20ns period
    task initialize_board();
        // defined like this so that we can change initial board values if
        // wanted (could have used for loop)
        board[0] = 2'b0;
        board[1] = 2'b0;
        board[2] = 2'b0;
        board[3] = 2'b0;
        board[4] = 2'b0;
        board[5] = 2'b0;
        board[6] = 2'b0;
        board[7] = 2'b0;
        board[8] = 2'b0;
    endtask

    task print_board(); // fix this function so it prints board correctly
        $display(board[0]);
    endtask
    

    initial begin
        $fflush();
        nRST = 1'b0;
        initialize_board();
        repeat (2) @(posedge CLK); // wait for 2 clock cycle so it can sync and release reset after
        nRST = 1'b1;
        @(posedge CLK); // wait another cycle
        print_board();
        $display(result);

        // board[0] = 2'b01; for testing
        // board[1] = 2'b01;
        // board[2] = 2'b01;
        print_board();
        repeat (2) @(posedge CLK);
        $display(result);
        $finish;
    end

endmodule
