module update_cell (
    input  logic              CLK,
    input  logic              nRST,
    input  logic [8:0][1:0]   board_in,
    input  logic [3:0]        position,
    input  logic              update_signal,
    input  logic              turn,          // 0: Player X, 1: Player O
    output logic              updated,       // 1-cycle success pulse
    output logic [8:0][1:0]   board_out
);

    typedef enum logic [1:0] {
        EMPTY    = 2'b00,
        PLAYER_X = 2'b01,
        PLAYER_O = 2'b10
    } player_t;

    logic move_valid;

    // Check bounds and ensure cell is empty
    always_comb begin
        move_valid = update_signal && (position < 4'd9) && (board_in[position] == EMPTY);
    end

    always_ff @(posedge CLK or negedge nRST) begin
        if (!nRST) begin
            board_out <= '{default: EMPTY};
            updated   <= 1'b0;
        end else if (move_valid) begin
            board_out           <= board_in;
            board_out[position] <= turn ? PLAYER_O : PLAYER_X;
            updated             <= 1'b1;
        end else begin
            board_out <= board_in;
            updated   <= 1'b0;
        end
    end

endmodule

