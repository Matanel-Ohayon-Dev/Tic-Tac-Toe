# ❌⭕ Tic-Tac-Toe — Two-Player C++ CLI Game

A clean, two-player Tic-Tac-Toe game for the terminal, written in C++. Supports flexible coordinate input, automatic win and draw detection, optional random first-player selection, and instant replay.

---

## Features

- Two-player local gameplay (X vs O)
- Flexible move input — `A1`, `1A`, `b2`, `2B` all accepted
- Win detection across all rows, columns, and both diagonals
- Draw detection when the board is full
- Optional random first-player selection at the start of each game
- Play-again loop — no need to restart the program
- Cross-platform screen clearing (Windows `cls` / Unix `clear`)

---

## Project Structure

```
.
├── tictactoe.h      # Board and Game class declarations
├── tictactoe.cpp    # Full implementation
└── main.cpp         # Entry point
```

---

## Classes

### `Board`

Manages the 3×3 grid and all board-level logic.

| Method | Description |
|---|---|
| `setBoard()` | Initialize all cells to empty |
| `setMark(row, col, mark)` | Place `X` or `O` at a position; returns `false` if occupied or invalid |
| `checkWin()` | Returns the winning mark (`X` or `O`), or `0` if no winner yet |
| `isFull()` | Returns `true` if no empty cells remain |
| `printBoard()` | Print the grid with row/column labels and dividers |
| `printBoard2()` | Compact grid print variant |

### `Game`

Drives the game loop and player interaction.

| Method | Description |
|---|---|
| `startGame()` | Main entry point — resets, plays, and handles replay |
| `playGame()` | Alternates turns until win or draw |
| `readInput()` | Read and validate a move from the current player |
| `resetGame()` | Clear the board and reset turn counter |
| `randomStart()` | Randomly decide which player goes first |

---

## Getting Started

### Prerequisites

- C++11 or later (`g++`, `clang++`)

### Build

```bash
g++ -std=c++11 -o tictactoe main.cpp tictactoe.cpp
```

### Run

```bash
./tictactoe
```

---

## How to Play

The board uses letter rows (`A`, `B`, `C`) and number columns (`1`, `2`, `3`):

```
   1 | 2| 3
  ----------
A |  |  |  |
  ----------
B |  |  |  |
  ----------
C |  |  |  |
  ----------
```

Enter your move as a row-column pair in any order:

```
Enter your move (e.g. A1): B2
```

Valid formats: `A1`, `1A`, `b3`, `3B` — case-insensitive.

### Example Game

```
Random starting player? (r for random, any other key for normal start): r
Player X starts first!

Player X turn!
Enter your move (e.g. A1): A1

   1 | 2| 3
  ----------
A | X|  |  |
  ----------
B |  |  |  |
  ----------
C |  |  |  |
  ----------

Player O turn!
Enter your move (e.g. A1): B2
...

Player X wins!
Play again? (y/n): y
```

---

## Design Notes

- **Separation of concerns** — `Board` handles all grid state and rules; `Game` manages turn flow and user interaction.
- **Input flexibility** — `readInput()` accepts both `A1` and `1A` orderings, converting to internal row/column indices.
- **Occupied cell guard** — `setMark()` rejects moves on already-filled cells and loops until a valid move is entered.
- **Win check efficiency** — `checkWin()` scans all 8 winning lines (3 rows, 3 columns, 2 diagonals) in a single pass.

---

## Limitations

- Two human players only — no AI opponent
- No move history or undo
- Input must be exactly 2 characters

---

## License

This project is for educational purposes. Feel free to use and modify it.
