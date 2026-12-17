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
