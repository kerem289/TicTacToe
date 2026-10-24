module update_cell.sv(input logic [8:0][1:0] board_in, input logic [3:0] position, input CLK, input nRST, input update_signal, input turn, input updated, output logic [8:0][1:0] board_out);
    // turn 0 for X, 1 for O
    // !!! TO-DO: If update_signal does not line up with CLK, then we are
    // cooked. It would not correctly update the board !!!
    //
    typedef enum logic [1:0] {
        EMPTY = 2'b00,
        PLAYER_X = 2'b01,
        PLAYER_O = 2'b10
    } player_t;
    logic do_assignment = 0; // 1 does and 0 doesn't
    
    always_ff @(posedge CLK, negedge nRST) begin
        if (!nRST) begin
            board_out <= '{default: EMPTY}';
        end else if (update_signal) begin
            board_out <= board_in;
            if (position < 4'd9 && board_in[position] == EMPTY) begin
                board_out[position] <= turn ? PLAYER_O : PLAYER_X; // turn 0 for X turn 1 for O
            end
        end else begin
            board_out <= board_in;
        end
    end
endmodule
