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