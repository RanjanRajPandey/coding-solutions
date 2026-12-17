#include <algorithm>
#include <string>
#include <vector>
using namespace std;

class Solution {
private:
    void dfs(int r, int c, int n,
             const vector<vector<int>>& grid,
             vector<vector<bool>>& visited,
             string& currentPath,
             vector<string>& result) {
        if (r == n - 1 && c == n - 1) {
            result.push_back(currentPath);
            return;
        }

        static const int dr[4] = {1, 0, 0, -1};
        static const int dc[4] = {0, -1, 1, 0};
        static const char dirChar[4] = {'D', 'L', 'R', 'U'};

        for (int i = 0; i < 4; ++i) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < n &&
                grid[nr][nc] == 1 && !visited[nr][nc]) {
                visited[nr][nc] = true;
                currentPath.push_back(dirChar[i]);

                dfs(nr, nc, n, grid, visited, currentPath, result);

                currentPath.pop_back();
                visited[nr][nc] = false;
            }
        }
    }

public:
    vector<string> findAllPaths(int n, vector<vector<int>>& grid) {
        vector<string> result;
        if (n <= 0 || grid.empty() || grid[0][0] == 0 || grid[n - 1][n - 1] == 0) {
            return result;
        }

        vector<vector<bool>> visited(n, vector<bool>(n, false));
        visited[0][0] = true;
        string currentPath;

        dfs(0, 0, n, grid, visited, currentPath, result);
        sort(result.begin(), result.end());
        return result;
    }
};