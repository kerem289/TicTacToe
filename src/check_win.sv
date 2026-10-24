// -----------------------------------------------------------------------------
// File: check_win.sv
// Description: Evaluates 3x3 Tic-Tac-Toe board for win or draw conditions.
// Output encoding (q):
//   2'b00: Game in progress (no winner)
//   2'b01: Player X won
//   2'b10: Player O won
//   2'b11: Draw / Board full with no winner
// -----------------------------------------------------------------------------
module check_win (
    input  logic              CLK,
    input  logic              nRST,
    input  logic [8:0][1:0]   board,
    output logic [1:0]        q
);

    logic [1:0] win_comb;
    logic       board_full;

    always_comb begin
        win_comb = 2'b00;
        board_full = 1'b0;

        // 1. Check Row Win Conditions: (0,1,2), (3,4,5), (6,7,8)
        for (int i = 0; i <= 6; i += 3) begin
            if (board[i] != 2'b00 && board[i] == board[i+1] && board[i+1] == board[i+2]) begin
                win_comb = board[i];
            end
        end

        // 2. Check Column Win Conditions: (0,3,6), (1,4,7), (2,5,8)
        for (int i = 0; i <= 2; i++) begin
            if (board[i] != 2'b00 && board[i] == board[i+3] && board[i+3] == board[i+6]) begin
                win_comb = board[i];
            end
        end

        // 3. Check Diagonal Win Conditions: (0,4,8) and (2,4,6)
        if (board[0] != 2'b00 && board[0] == board[4] && board[4] == board[8]) begin
            win_comb = board[0];
        end
        if (board[2] != 2'b00 && board[2] == board[4] && board[4] == board[6]) begin
            win_comb = board[2];
        end

        // 4. Check Draw Condition (all cells occupied and no winner)
        if (win_comb == 2'b00) begin
            board_full = 1'b1;
            for (int j = 0; j < 9; j++) begin
                if (board[j] == 2'b00) begin
                    board_full = 1'b0;
                end
            end
            if (board_full) begin
                win_comb = 2'b11; // 2'b11 indicates a tie
            end
        end
    end

    // Sequential output register
    always_ff @(posedge CLK or negedge nRST) begin
        if (!nRST) begin
            q <= 2'b00;
        end else begin
            q <= win_comb;
        end
    end

endmodule

