// -----------------------------------------------------------------------------
// File: main.sv
// Description: Top-level Tic-Tac-Toe FSM and datapath controller.
// -----------------------------------------------------------------------------
module main (
    input  logic              CLK,
    input  logic              nRST,
    input  logic [3:0]        move_pos,      // Move position input (0-8)
    input  logic              move_req,      // Pulse high to submit a move
    output logic [8:0][1:0]   board,         // Current board output
    output logic [1:0]        out,           // Winner: 00:None, 01:X, 10:O, 11:Draw
    output logic              turn_out,      // 0: X's turn, 1: O's turn
    output logic              game_done      // High when game concludes
);

    typedef enum logic [2:0] {
        IDLE         = 3'd0,
        X_PLAY       = 3'd1,
        O_PLAY       = 3'd2,
        WAIT_UPDATE  = 3'd3,
        WAIT_CHECK   = 3'd4,
        EVAL_WIN     = 3'd5,
        FINISH       = 3'd6
    } state_t;

    state_t state, next_state;

    logic [8:0][1:0] board_reg;
    logic [8:0][1:0] updated_board;
    logic [1:0]      winner_q; // who wins
    logic            update_signal; // request cell update
    logic            did_it_get_updated; // checked to see if the board was updated
    logic            current_player; // 0 for X, 1 for O

    assign board     = board_reg;
    assign turn_out  = current_player;
    assign game_done = (state == FINISH);

    check_win checkWin (
        .CLK   (CLK),
        .nRST  (nRST),
        .board (board_reg),
        .q     (winner_q)
    );

    update_cell updateCell (
        .CLK           (CLK),
        .nRST          (nRST),
        .board_in      (board_reg),
        .position      (move_pos),
        .update_signal (update_signal),
        .turn          (current_player),
        .updated       (did_it_get_updated),
        .board_out     (updated_board)
    );

    always_ff @(posedge CLK or negedge nRST) begin
        if (!nRST) begin
            state          <= IDLE;
            board_reg      <= '{default: 2'b00};
            current_player <= 1'b0; // Player X starts
            out            <= 2'b00;
        end else begin
            state <= next_state;

            case (state)
                IDLE: begin
                    board_reg      <= '{default: 2'b00};
                    current_player <= 1'b0;
                    out            <= 2'b00;
                end

                WAIT_UPDATE: begin
                    if (did_it_get_updated) begin
                        board_reg <= updated_board; // Latch new cell update
                    end
                end

                EVAL_WIN: begin
                    if (winner_q != 2'b00) begin
                        out <= winner_q; // Set winner (or draw)
                    end else begin
                        current_player <= ~current_player; // Alternate turns
                    end
                end

                default: ;
            endcase
        end
    end

    always_comb begin
        next_state    = state;
        update_signal = 1'b0;

        case (state)
            IDLE: begin
                next_state = X_PLAY;
            end

            X_PLAY: begin
                if (move_req) begin
                    update_signal = 1'b1;
                    next_state    = WAIT_UPDATE;
                end
            end

            O_PLAY: begin
                if (move_req) begin
                    update_signal = 1'b1;
                    next_state    = WAIT_UPDATE;
                end
            end

            WAIT_UPDATE: begin
                if (did_it_get_updated) begin
                    next_state = WAIT_CHECK;
                end else begin
                    // Move rejected (cell occupied or out-of-bounds); retry turn
                    next_state = (current_player == 1'b0) ? X_PLAY : O_PLAY;
                end
            end

            WAIT_CHECK: begin
                // Allow 1 cycle for check_win to register winner_q
                next_state = EVAL_WIN;
            end

            EVAL_WIN: begin
                if (winner_q != 2'b00) begin
                    next_state = FINISH;
                end else begin
                    next_state = (current_player == 1'b0) ? O_PLAY : X_PLAY; // flip the player turn
                end
            end

            FINISH: begin
                next_state = FINISH;
            end

            default: next_state = IDLE;
        endcase
    end

endmodule

