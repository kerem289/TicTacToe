module check_win(input logic CLK, input logic nRST, input logic [8:0][1:0] board, output logic [1:0] winner);
    // when we do output logic [1:0] q, that means its 2 bits. 
    // explains packed and unpacked arrays:
    // https://verificationguide.com/systemverilog/systemverilog-packed-and-unpacked-array/
    // q: 0 => nobody wins, 1 => x wins, 2 => O wins
    // board[0] board[1] board[2]
    // board[3] board[4] board[5]
    // board[6] board[7] board[8]
    //


    always_comb begin
        winner = 2'b00;

        // Rows
        for (int i = 0; i <= 6; i += 3) begin
            if (board[i] != 2'b00 && board[i] == board[i+1] && board[i+1] == board[i+2])
                winner = board[i];
        end

        // Columns
        for (int i = 0; i <= 2; i++) begin
            if (board[i] != 2'b00 && board[i] == board[i+3] && board[i+3] == board[i+6])
                winner = board[i];
        end

        // Diagonals
        if (board[0] != 2'b00 && board[0] == board[4] && board[4] == board[8])
            winner = board[0];
        if (board[2] != 2'b00 && board[2] == board[4] && board[4] == board[6])
            winner = board[2];
    end
endmodule
