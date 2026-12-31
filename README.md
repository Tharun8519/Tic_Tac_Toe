# Tic-Tac-Toe

One or two sentences: what the program does.

Summary: Two-player console Tic-Tac-Toe in C++ with win/draw detection, input validation, replay prompts, and score tracking.

## Compile and run

g++ -std=c++17 -Wall -Wextra tictactoe.cpp -o tictactoe and
 bash run_tests.sh ./tictactoe.

## Features

- Two-player console Tic-Tac-Toe (`X` and `O`) on a 3×3 board rendered with `printBoard`.
- Full win detection (`isWin`) covering all 3 rows, 3 columns, and both diagonals.
- Draw detection (`isFull`) checked **after** win detection so a win on the 9th square counts as a win rather than a draw.
- 1-based coordinate validation (`1`–`3`) that refuses out-of-bounds moves, occupied squares, and non-numeric/letter inputs without crashing or looping.
- Replay prompt (`y`/`n`) with cumulative session score tracking for `X`, `O`, and draws.


## Sample run

 X |   |  
---+---+---
   |   |  
---+---+---
   |   |  


 X |   |  
---+---+---
 O |   |  
---+---+---
   |   |  


 X | X |  
---+---+---
 O |   |  
---+---+---
   |   |  


 X | X |  
---+---+---
 O | O |  
---+---+---
   |   |  


 X | X | X
---+---+---
 O | O |  
---+---+---
   |   |  

X wins
Score X=1 O=0 Draws=0

## Tests

## Tests

Ran all 17 test cases via `bash run_tests.sh ./tictactoe` and compared `tests/out/` against `tests/expected.md`:

- `01_x_wins_row_1.txt`: X wins Score X=1 O=0 Draws=0 
- `02_x_wins_row_2.txt`: X wins Score X=1 O=0 Draws=0 
- `03_x_wins_row_3.txt`: X wins Score X=1 O=0 Draws=0 
- `04_x_wins_column_1.txt`: X wins Score X=1 O=0 Draws=0 
- `05_x_wins_column_2.txt`: X wins Score X=1 O=0 Draws=0 
- `06_x_wins_column_3.txt`: X wins Score X=1 O=0 Draws=0 
- `07_x_wins_diagonal.txt`: X wins Score X=1 O=0 Draws=0 
- `08_x_wins_diagonal_2.txt`: X wins Score X=1 O=0 Draws=0 
- `09_o_wins_column_2.txt`: O wins Score X=0 O=1 Draws=0 
- `10_o_wins_diagonal.txt`: O wins Score X=0 O=1 Draws=0 
- `11_x_wins_on_last_square.txt`: X wins Score X=1 O=0 Draws=0 
- `12_draw.txt`: Draw Score X=0 O=0 Draws=1 
- `13_draw_2.txt`: Draw Score X=0 O=0 Draws=1 
- `14_outside_board.txt`: X wins Score X=1 O=0 Draws=0 
- `15_taken_square.txt`: X wins Score X=1 O=0 Draws=0 
- `16_letters_extra.txt`: X wins Score X=1 O=0 Draws=0 
- `17_session_score.txt`: Draw Score X=1 O=1 Draws=1 
# Tic_Tac_Toe
