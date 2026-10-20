module check_win(input logic [8:0][1:0] board, input CLK, input nRST, output logic [1:0] q);
    // when we do output logic [1:0] q, that means its 2 bits. 
    // explains packed and unpacked arrays:
    // https://verificationguide.com/systemverilog/systemverilog-packed-and-unpacked-array/
    // q: 0 => nobody wins, 1 => x wins, 2 => O wins
    // board[0] board[1] board[2]
    // board[3] board[4] board[5]
    // board[6] board[7] board[8]
    logic [1:0] win_comb;

    always_comb begin
        win_comb = 2'b00;
        // check row win condition
        for (int i = 0; i <= 6; i += 3) begin
            if (board[i] != 2'b00 && board[i] == board[i+1] && board[i+1] == board[i+2]) begin
                win_comb = board[i];
            end
        end
        // check column win condition
        for (int i = 0; i <= 2; i++) begin
            if (board[i] != 2'b00 && board[i] == board[i+3] && board[i+3] == board[i+6]) begin
                win_comb = board[i];
            end
        end
        // To-Do: check diagonal condition
    end

    always_ff @(posedge CLK, negedge nRST) begin
        if (!nRST) begin
            q <= 2'b00; // nobody wins
        end else begin
            q <= win_comb;
        end
    end
endmodule
