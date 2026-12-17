# UELPQ01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves Sudoku

Chef has encountered a challenging Sudoku puzzle and wants to solve it by filling all the empty cells. Each digit from $1$ to $9$ must appear exactly once in every row, every column, and each of the nine $3 \times 3$ sub-boxes of the grid. The empty cells are represented by the character `'.'`. Chef wants to complete the puzzle so that it becomes a valid Sudoku configuration. Help Chef by writing a program that fills the empty cells following these strict Sudoku rules.

## Function Declaration
### Function Name

$solvePuzzle$ — This function solves a given Sudoku puzzle by filling the empty cells according to Sudoku rules.

### Parameters
- $sudokuBoard$ : A $9 \times 9$ 2D grid representing the Sudoku board. Each cell contains a digit character (`'1'`–`'9'`) or `'.'` indicating an empty cell.
### Return Value
- Returns `void`.
- The function updates the $\text{sudokuBoard inPlace}$ to reflect the solved Sudoku puzzle.
- The modified board must be a valid completed Sudoku configuration.
## Constraints
- $1 \leq T \leq 10$
- The Sudoku board size is fixed at $9 \times 9$.
- Each $sudokuBoard[i][j]$ is either a digit character `'1'`–`'9'` or `'.'`.
- It is guaranteed that the input board has at least one valid solution.

 *The input and output formats provided below are only for testing with custom inputs. You only need to complete the core logic function.* 

### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case:
- The first line contains a single integer $N$, the size of the Sudoku board. It is guaranteed that $N = 9$.
- The next $N$ lines represent the rows of the Sudoku board.
- Each row is formatted as $N$ space-separated characters enclosed in square brackets [...].
- Each character is either a digit from `'1'` to `'9'` or `'.'`, where `'.'` denotes an empty cell.
### Output Format
- For each test case, print 9 lines representing the solved Sudoku board.
- Each line is a completed row enclosed in square brackets [...] containing 9 space-separated characters.
- The output board must be a valid Sudoku solution.
### Sample 1:
Input
Output
```
1
9
[5 3.. 7....]
[6.. 1 9 5...]
[. 9 8.... 6.]
[8... 6... 3]
[4.. 8. 3.. 1]
[7... 2... 6]
[. 6.... 2 8.]
[... 4 1 9.. 5]
[.... 8.. 7 9]
```
```
[5 3 4 6 7 8 9 1 2]
[6 7 2 1 9 5 3 4 8]
[1 9 8 3 4 2 5 6 7]
[8 5 9 7 6 1 4 2 3]
[4 2 6 8 5 3 7 9 1]
[7 1 3 9 2 4 8 5 6]
[9 6 1 5 3 7 2 8 4]
[2 8 7 4 1 9 6 3 5]
[3 4 5 2 8 6 1 7 9]
```
### Explanation:
- The given Sudoku board has empty cells represented by dots.
- Using Sudoku rules, each empty cell is filled with a digit 1-9 that doesn't repeat in its row, column, or 3x3 subgrid.
- The output shows the fully completed board where all constraints are satisfied, resulting in a unique valid solution.
### Sample 2:
Input
Output
```
1
9
[... 2 6. 7. 1]
[6 8.. 7.. 9.]
[1 9... 4 5..]
[8 2. 1... 4.]
[.. 4 6. 2 9..]
[. 5... 3. 2 8]
[.. 9 3... 7 4]
[. 4.. 5.. 3 6]
[7. 3. 1 8...]
```
```
[4 3 5 2 6 9 7 8 1]
[6 8 2 5 7 1 4 9 3]
[1 9 7 8 3 4 5 6 2]
[8 2 6 1 9 5 3 4 7]
[3 7 4 6 8 2 9 1 5]
[9 5 1 7 4 3 6 2 8]
[5 1 9 3 2 6 8 7 4]
[2 4 8 9 5 7 1 3 6]
[7 6 3 4 1 8 2 5 9]
```
### Explanation:
- Filled empty cells by checking row, column, and 3x3 box constraints, starting with cells having fewest options.
- Used logical deductions and backtracking to place numbers ensuring no repetitions in rows, columns, or boxes.
- Completed the grid by systematically resolving each cell until the entire Sudoku was valid and solved.

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:08:46.298Z  

```cpp
class Solution {
private:
    int rowMask[9];
    int colMask[9];
    int boxMask[9];

    bool backtrack(vector<vector<char>>& board) {
        int bestRow = -1;
        int bestCol = -1;
        int minOptions = 10;

        // Pick the empty cell with the fewest valid candidates (MRV)
        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') {
                    int b = (r / 3) * 3 + (c / 3);
                    int used = rowMask[r] | colMask[c] | boxMask[b];
                    int avail = (~used) & 0x1FF;
                    int cnt = __builtin_popcount(avail);

                    if (cnt == 0) {
                        return false;
                    }
                    if (cnt < minOptions) {
                        minOptions = cnt;
                        bestRow = r;
                        bestCol = c;
                    }
                }
            }
        }

        // No empty cells left -> board is solved
        if (bestRow == -1) {
            return true;
        }

        int b = (bestRow / 3) * 3 + (bestCol / 3);
        int used = rowMask[bestRow] | colMask[bestCol] | boxMask[b];
        int avail = (~used) & 0x1FF;

        while (avail > 0) {
            int lsb = avail & -avail;
            int digit = __builtin_ctz(lsb);
            char ch = static_cast<char>('1' + digit);
            int bit = 1 << digit;

            board[bestRow][bestCol] = ch;
            rowMask[bestRow] |= bit;
            colMask[bestCol] |= bit;
            boxMask[b] |= bit;

            if (backtrack(board)) {
                return true;
            }

            board[bestRow][bestCol] = '.';
            rowMask[bestRow] &= ~bit;
            colMask[bestCol] &= ~bit;
            boxMask[b] &= ~bit;

            avail ^= lsb;
        }

        return false;
    }

public:
    void solvePuzzle(vector<vector<char>>& sudokuBoard) {
        for (int i = 0; i < 9; ++i) {
            rowMask[i] = 0;
            colMask[i] = 0;
            boxMask[i] = 0;
        }

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (sudokuBoard[r][c] >= '1' && sudokuBoard[r][c] <= '9') {
                    int bit = 1 << (sudokuBoard[r][c] - '1');
                    int b = (r / 3) * 3 + (c / 3);
                    rowMask[r] |= bit;
                    colMask[c] |= bit;
                    boxMask[b] |= bit;
                }
            }
        }

        backtrack(sudokuBoard);
    }
};

```

---

[View on CodeChef](https://www.codechef.com/problems/UELPQ01)