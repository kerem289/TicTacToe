`default_nettype none

module top (
  input  logic hz100, reset,
  input  logic [20:0] pb,
  output logic [7:0] left, right,
         ss7, ss6, ss5, ss4, ss3, ss2, ss1, ss0,
  output logic red, green, blue,

  output logic [7:0] txdata,
  input  logic [7:0] rxdata,
  output logic txclk, rxclk,
  input  logic txready, rxready
);

  assign txdata = 8'b0;
  assign txclk  = 1'b0;
  assign rxclk  = 1'b0;

  logic nRST;
  assign nRST = ~(reset | pb[16]);

  logic [8:0] pb_prev, pb_rise;
  always_ff @(posedge hz100 or negedge nRST) begin
    if (!nRST)
      pb_prev <= 9'b0;
    else
      pb_prev <= pb[8:0];
  end
  assign pb_rise = pb[8:0] & ~pb_prev;

  logic [3:0] move_pos;
  logic       move_req;
  always_comb begin
    move_req = |pb_rise;
    move_pos = 4'd0;
    if      (pb_rise[0]) move_pos = 4'd0;
    else if (pb_rise[1]) move_pos = 4'd1;
    else if (pb_rise[2]) move_pos = 4'd2;
    else if (pb_rise[3]) move_pos = 4'd3;
    else if (pb_rise[4]) move_pos = 4'd4;
    else if (pb_rise[5]) move_pos = 4'd5;
    else if (pb_rise[6]) move_pos = 4'd6;
    else if (pb_rise[7]) move_pos = 4'd7;
    else if (pb_rise[8]) move_pos = 4'd8;
  end

  logic [17:0] board;
  logic [1:0]  winner_out;
  logic        turn_out;
  logic        game_done;

  main game_core (
    .CLK       (hz100),
    .nRST      (nRST),
    .move_pos  (move_pos),
    .move_req  (move_req),
    .board     (board),
    .out       (winner_out),
    .turn_out  (turn_out),
    .game_done (game_done)
  );

  logic [7:0] c0_ss, c1_ss, c2_ss, c3_ss, c4_ss, c5_ss, c6_ss, c7_ss;
  cell_to_ss dec0 (.val(board[1:0]),   .seg(c0_ss));
  cell_to_ss dec1 (.val(board[3:2]),   .seg(c1_ss));
  cell_to_ss dec2 (.val(board[5:4]),   .seg(c2_ss));
  cell_to_ss dec3 (.val(board[7:6]),   .seg(c3_ss));
  cell_to_ss dec4 (.val(board[9:8]),   .seg(c4_ss));
  cell_to_ss dec5 (.val(board[11:10]), .seg(c5_ss));
  cell_to_ss dec6 (.val(board[13:12]), .seg(c6_ss));
  cell_to_ss dec7 (.val(board[15:14]), .seg(c7_ss));

  always_comb begin
    if (!game_done) begin
      ss7 = c0_ss; // Cell 0
      ss6 = c1_ss; // Cell 1
      ss5 = c2_ss; // Cell 2
      ss4 = c3_ss; // Cell 3
      ss3 = c4_ss; // Cell 4
      ss2 = c5_ss; // Cell 5
      ss1 = c6_ss; // Cell 6
      ss0 = c7_ss; // Cell 7
    end else begin
      case (winner_out)
        2'b01: begin
          ss7 = 8'b0111_0110;
          ss6 = 8'b0000_0000;
          ss5 = 8'b0011_1110;
          ss4 = 8'b0000_0110;
          ss3 = 8'b0101_0100;
          ss2 = 8'b0000_0000;
          ss1 = 8'b0000_0000;
          ss0 = 8'b0000_0000;
        end
        2'b10: begin
          ss7 = 8'b0011_1111;
          ss6 = 8'b0000_0000;
          ss5 = 8'b0011_1110;
          ss4 = 8'b0000_0110;
          ss3 = 8'b0101_0100;
          ss2 = 8'b0000_0000;
          ss1 = 8'b0000_0000;
          ss0 = 8'b0000_0000;
        end
        default: begin
          ss7 = 8'b0101_1110;
          ss6 = 8'b0101_0000;
          ss5 = 8'b0111_0111;
          ss4 = 8'b0011_1110;
          ss3 = 8'b0000_0000;
          ss2 = 8'b0000_0000;
          ss1 = 8'b0000_0000;
          ss0 = 8'b0000_0000;
        end
      endcase
    end
  end

  always_comb begin
    if (!game_done) begin
      left  = { (board[17:16] == 2'b01), 7'b0 };
      right = { (board[17:16] == 2'b10), 7'b0 };
    end else begin
      case (winner_out)
        2'b01:   begin left = 8'hFF; right = 8'h00; end // X wins
        2'b10:   begin left = 8'h00; right = 8'hFF; end // O wins
        default: begin left = 8'hFF; right = 8'hFF; end // Draw
      endcase
    end
  end

  always_comb begin
    if (!game_done) begin
      red   = 1'b0;
      blue  = ~turn_out; // Blue  = X's turn
      green =  turn_out; // Green = O's turn
    end else begin
      case (winner_out)
        2'b01:   begin red = 1'b1; green = 1'b0; blue = 1'b1; end // Magenta = X wins
        2'b10:   begin red = 1'b1; green = 1'b1; blue = 1'b0; end // Yellow  = O wins
        default: begin red = 1'b1; green = 1'b0; blue = 1'b0; end // Red     = Draw
      endcase
    end
  end

endmodule

module cell_to_ss (
  input  logic [1:0] val,
  output logic [7:0] seg
);
  always_comb begin
    case (val)
      2'b01:   seg = 8'b0111_0110; // 'H' for Player X
      2'b10:   seg = 8'b0011_1111; // 'O' for Player O
      default: seg = 8'b0000_1000; // '_' for Empty
    endcase
  end
endmodule

module check_win (
  input  logic        CLK,
  input  logic        nRST,
  input  logic [17:0] board,
  output logic [1:0]  q
);
  logic [1:0] win_comb;
  logic       board_full;
  integer     i;

  always_comb begin
    win_comb   = 2'b00;
    board_full = 1'b1;

    for (i = 0; i <= 6; i = i + 3) begin
      if (board[2*i +: 2] != 2'b00 &&
          board[2*i +: 2] == board[2*(i+1) +: 2] &&
          board[2*(i+1) +: 2] == board[2*(i+2) +: 2]) begin
        win_comb = board[2*i +: 2];
      end
    end

    for (i = 0; i <= 2; i = i + 1) begin
      if (board[2*i +: 2] != 2'b00 &&
          board[2*i +: 2] == board[2*(i+3) +: 2] &&
          board[2*(i+3) +: 2] == board[2*(i+6) +: 2]) begin
        win_comb = board[2*i +: 2];
      end
    end

    if (board[1:0] != 2'b00 && board[1:0] == board[9:8] && board[9:8] == board[17:16]) begin
      win_comb = board[1:0];
    end
    if (board[5:4] != 2'b00 && board[5:4] == board[9:8] && board[9:8] == board[13:12]) begin
      win_comb = board[5:4];
    end

    for (i = 0; i < 9; i = i + 1) begin
      if (board[2*i +: 2] == 2'b00) begin
        board_full = 1'b0;
      end
    end
    if (win_comb == 2'b00 && board_full) begin
      win_comb = 2'b11;
    end
  end

  always_ff @(posedge CLK or negedge nRST) begin
    if (!nRST)
      q <= 2'b00;
    else
      q <= win_comb;
  end
endmodule


module update_cell (
  input  logic        CLK,
  input  logic        nRST,
  input  logic [17:0] board_in,
  input  logic [3:0]  position,
  input  logic        update_signal,
  input  logic        turn,          // 0: Player X, 1: Player O
  output logic        updated,       // 1-cycle success pulse
  output logic [17:0] board_out
);
  localparam [1:0] EMPTY    = 2'b00;
  localparam [1:0] PLAYER_X = 2'b01;
  localparam [1:0] PLAYER_O = 2'b10;

  logic [1:0] target_cell;
  logic       move_valid;

  always_comb begin
    case (position)
      4'd0:    target_cell = board_in[1:0];
      4'd1:    target_cell = board_in[3:2];
      4'd2:    target_cell = board_in[5:4];
      4'd3:    target_cell = board_in[7:6];
      4'd4:    target_cell = board_in[9:8];
      4'd5:    target_cell = board_in[11:10];
      4'd6:    target_cell = board_in[13:12];
      4'd7:    target_cell = board_in[15:14];
      4'd8:    target_cell = board_in[17:16];
      default: target_cell = 2'b11;
    endcase
    move_valid = update_signal && (position < 4'd9) && (target_cell == EMPTY);
  end

  always_ff @(posedge CLK or negedge nRST) begin
    if (!nRST) begin
      board_out <= 18'b0;
      updated   <= 1'b0;
    end else if (move_valid) begin
      board_out <= board_in;
      case (position)
        4'd0:    board_out[1:0]   <= turn ? PLAYER_O : PLAYER_X;
        4'd1:    board_out[3:2]   <= turn ? PLAYER_O : PLAYER_X;
        4'd2:    board_out[5:4]   <= turn ? PLAYER_O : PLAYER_X;
        4'd3:    board_out[7:6]   <= turn ? PLAYER_O : PLAYER_X;
        4'd4:    board_out[9:8]   <= turn ? PLAYER_O : PLAYER_X;
        4'd5:    board_out[11:10] <= turn ? PLAYER_O : PLAYER_X;
        4'd6:    board_out[13:12] <= turn ? PLAYER_O : PLAYER_X;
        4'd7:    board_out[15:14] <= turn ? PLAYER_O : PLAYER_X;
        4'd8:    board_out[17:16] <= turn ? PLAYER_O : PLAYER_X;
        default: ;
      endcase
      updated <= 1'b1;
    end else begin
      board_out <= board_in;
      updated   <= 1'b0;
    end
  end
endmodule

module main (
  input  logic        CLK,
  input  logic        nRST,
  input  logic [3:0]  move_pos,      // Move position input (0-8)
  input  logic        move_req,      // Pulse high to submit a move
  output logic [17:0] board,         // Current board output
  output logic [1:0]  out,           // Winner: 00:None, 01:X, 10:O, 11:Draw
  output logic        turn_out,      // 0: X's turn, 1: O's turn
  output logic        game_done      // High when game concludes
);
  localparam [2:0] IDLE        = 3'd0;
  localparam [2:0] X_PLAY      = 3'd1;
  localparam [2:0] O_PLAY      = 3'd2;
  localparam [2:0] WAIT_UPDATE = 3'd3;
  localparam [2:0] WAIT_CHECK  = 3'd4;
  localparam [2:0] EVAL_WIN    = 3'd5;
  localparam [2:0] FINISH      = 3'd6;

  logic [2:0]  state, next_state;
  logic [17:0] board_reg;
  logic [17:0] updated_board;
  logic [1:0]  winner_q;
  logic        update_signal;
  logic        did_it_get_updated;
  logic        current_player; // 0 for X, 1 for O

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
      board_reg      <= 18'b0;
      current_player <= 1'b0;
      out            <= 2'b00;
    end else begin
      state <= next_state;
      case (state)
        IDLE: begin
          board_reg      <= 18'b0;
          current_player <= 1'b0;
          out            <= 2'b00;
        end
        WAIT_UPDATE: begin
          if (did_it_get_updated) begin
            board_reg <= updated_board;
          end
        end
        EVAL_WIN: begin
          if (winner_q != 2'b00) begin
            out <= winner_q;
          end else begin
            current_player <= ~current_player;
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
      IDLE: next_state = X_PLAY;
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
          next_state = (current_player == 1'b0) ? X_PLAY : O_PLAY;
        end
      end
      WAIT_CHECK: next_state = EVAL_WIN;
      EVAL_WIN: begin
        if (winner_q != 2'b00) begin
          next_state = FINISH;
        end else begin
          next_state = (current_player == 1'b0) ? O_PLAY : X_PLAY;
        end
      end
      FINISH:  next_state = FINISH;
      default: next_state = IDLE;
    endcase
  end
endmodule

