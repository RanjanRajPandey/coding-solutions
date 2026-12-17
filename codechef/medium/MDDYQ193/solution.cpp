#include <bits/stdc++.h>
using namespace std;

void solve(int row, int n, vector<string>& board,
           vector<bool>& cols, vector<bool>& diag1, vector<bool>& diag2,
           vector<vector<string>>& ans) {
    if (row == n) {
        ans.push_back(board);
        return;
    }

    for (int col = 0; col < n; ++col) {
        int d1 = row - col + (n - 1);
        int d2 = row + col;
        if (cols[col] || diag1[d1] || diag2[d2]) {
            continue;
        }

        board[row][col] = 'Q';
        cols[col] = diag1[d1] = diag2[d2] = true;

        solve(row + 1, n, board, cols, diag1, diag2, ans);

        board[row][col] = '.';
        cols[col] = diag1[d1] = diag2[d2] = false;
    }
}

vector<vector<string>> n_queens(int n) {
    vector<vector<string>> ans;
    vector<string> board(n, string(n, '.'));
    vector<bool> cols(n, false);
    vector<bool> diag1(2 * n - 1, false);
    vector<bool> diag2(2 * n - 1, false);

    solve(0, n, board, cols, diag1, diag2, ans);
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<vector<string>> a = n_queens(n);
    sort(a.begin(), a.end());
    for (int k = 0; k < a.size(); k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << a[k][i][j];
            }
            cout << "\n";
        }
        cout << "\n";
    }
}