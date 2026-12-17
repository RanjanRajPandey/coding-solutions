# DSAPROB8

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Search Word

Given a $R$ x$C$ grid of lowercase characters and a string $s$, check if $s$ is present in the grid. The string can be constructed from letters of sequentially adjacent cells, where **adjacent** cells are those horizontally or vertically neighbouring. The same letter cell may not be used more than once.

### Input Format
- The first line contains two integers $R$ $and$ $C$.
- The next $R$ lines contain $C$ space-separated lowercase characters representing the grid.
- The last line contains the string $s$.
### Output Format

Output true if the string s exists in the grid, otherwise output false.

### Constraints
- $1 \leq R, C \leq 6$
- The size of the string $s$ will not exceed $R * C$
### Sample 1:
Input
Output
```
3 4
a b c e
s f c s
a d e e
abcced
```
```
true
```
### Explanation:

The string "abcced" can be found by moving right from (1,1) to (1,2) to (1,3) and then down to (2,3) and again down to (3,3) and then left to (3,2).

### Sample 2:
Input
Output
```
3 4
a b c e
s f c s
a d e e
see
```
```
true
```
### Explanation:

The string "see" can be found by moving down from (2,4) to (3,4) and then left to (3,3).

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:51:08.761Z  

```cpp
#include <string>
#include <vector>
using namespace std;

bool dfs(int r, int c, int idx, const string& word, vector<vector<char>>& board) {
    int rows = static_cast<int>(board.size());
    int cols = static_cast<int>(board[0].size());

    if (board[r][c] != word[idx]) {
        return false;
    }
    if (idx == static_cast<int>(word.size()) - 1) {
        return true;
    }

    char saved = board[r][c];
    board[r][c] = '#';

    static const int dr[4] = {-1, 1, 0, 0};
    static const int dc[4] = {0, 0, -1, 1};

    for (int d = 0; d < 4; ++d) {
        int nr = r + dr[d];
        int nc = c + dc[d];
        if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && board[nr][nc] != '#') {
            if (dfs(nr, nc, idx + 1, word, board)) {
                board[r][c] = saved;
                return true;
            }
        }
    }

    board[r][c] = saved;
    return false;
}

bool wordSearch(vector<vector<char>>& board, string word) {
    if (word.empty()) {
        return true;
    }
    if (board.empty() || board[0].empty()) {
        return false;
    }

    int rows = static_cast<int>(board.size());
    int cols = static_cast<int>(board[0].size());

    if (static_cast<int>(word.size()) > rows * cols) {
        return false;
    }

    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (board[r][c] == word[0] && dfs(r, c, 0, word, board)) {
                return true;
            }
        }
    }

    return false;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DSAPROB8)