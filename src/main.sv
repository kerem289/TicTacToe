module main(input CLK, input nRST, input logic [8:0][1:0] board, output logic [1:0] out);    
    typedef enum logic[2:0] {
        IDLE = 3'd0,
        X_PLAY = 3'd1,
        O_PLAY = 3'd2,
        CHECK_WIN = 3'd3,
        FINISH = 3'd4
    } state_t;
    
    state_t state, next_state;
    
    logic[1:0] winner;

    check_win checkWin (
        .board (board),
        .CLK (CLK),
        .nRST (nRST),
        .q (winner)
    );

    always_ff @(posedge CLK, negedge nRST) begin
        if(!nRST) begin
            out <= 2'b00;
        end else begin
            out <= winner;
        end
    end
endmodule

