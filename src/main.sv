module main(input CLK, input nRST, input logic [8:0][1:0] board, output logic [1:0] out, output logic game_done);
    typedef enum logic[2:0] {
        IDLE = 3'd0,
        X_PLAY = 3'd1,
        O_PLAY = 3'd2,
        CHECK_WIN = 3'd3,
        FINISH = 3'd4
    } state_t;
    // take board as input so its easy to debug for now...
    //
    state_t state, next_state;
    
    logic[1:0] winner; // who wins: 0 nobody, 1 X, 2 O
    logic[3:0] move_pos; // position of the variable we want to update. Right now we are not dynamically changing this. WE MUST!!!
    
    
    logic update_signal;
    logic turn;
    logic did_it_get_updated;
    assign turn = state - 1'd1;

    check_win checkWin (
        .board (board),
        .winner (winner)
    );
    
    update_cell updateCell (
        .board_in (board),
        .position (position),
        .CLK (CLK),
        .nRST (nRST),
        .update_signal (update_signal),
        .turn (turn),
        .updated (did_it_get_updated),
        .board_out (board)
    };


    always_ff @(posedge CLK, negedge nRST) begin
        if(!nRST) begin
            out <= 2'b00;
        end else begin
            out <= winner;
            state <= next_state;
        end
    end
    
    always_comb begin
        next_state = state;
        update_signal = 0;
        position = 0;

        case (state)
            IDLE: begin
                next_state = X_PLAY;
            end

            X_PLAY: begin
                if (position == 8) begin
                    position = 0;
                end else begin
                    position = position + 1; // increase it for now
                end
                update_signal = 1;
                if (did_it_get_updated) begin
                    did_it_get_updated = 0;
                    next_state = CHECK_WIN;
                end
            end

            Y_PLAY: begin
                if (position == 8) begin
                    position = 0;
                end else begin
                    position = position + 1;
                end

                update_signal = 1;
                if (did_it_get_updated) begin
                    did_it_get_updated = 0;
                    next_state = CHECK_WIN;
                end
            end
        endcase
    end
endmodule

