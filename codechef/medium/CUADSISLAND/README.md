# CUADSISLAND

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Number of Islands

Count the islands in a grid -- a connected-components problem on a $2$-D grid rather than on an edge list.

You are given a grid of `0` (water) and `1` (land). An  **island**  is a maximal group of land cells joined  **up, down, left or right**. Cells touching only at a  **corner are not joined**.

The grid is really a graph in disguise: each land cell is a vertex, and two land cells sharing a side are joined by an edge.

Every land cell is visited once and each is looked at from its four neighbours at most, so the whole scan is $O(R \cdot C)$.

### Input Format

The first line contains two integers $R$ and $C$, the number of rows and columns.

Each of the next $R$ lines contains a string of exactly $C$ characters, each `0` or `1`.

### Output Format

Print a single integer, the number of islands.

### Constraints
- $1 \le R, C \le 300$
- $R \times C \le 90000$
- Every grid character is 0 or 1.
### Sample 1:
Input
Output

```
4 5
11000
11000
00100
00011

```

```
3

```

### Sample 2:
Input
Output

```
3 3
101
010
101

```

```
5

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:27:49.417Z  

```c_cpp

#include <bits/stdc++.h>
using namespace std;

int R, C;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void dfs(int row, int col, vector<string>& grid,
         vector<vector<int>>& visited) {

    visited[row][col] = 1;

    for (int i = 0; i < 4; i++) {

        int newRow = row + dx[i];
        int newCol = col + dy[i];

        if (newRow >= 0 && newRow < R &&
            newCol >= 0 && newCol < C &&
            grid[newRow][newCol] == '1' &&
            !visited[newRow][newCol]) {

            dfs(newRow, newCol, grid, visited);
        }
    }
}

int main() {

    cin >> R >> C;

    vector<string> grid(R);

    for (int i = 0; i < R; i++) {
        cin >> grid[i];
    }

    vector<vector<int>> visited(R, vector<int>(C, 0));

    int islands = 0;

    for (int i = 0; i < R; i++) {

        for (int j = 0; j < C; j++) {

            if (grid[i][j] == '1' && !visited[i][j]) {

                islands++;

                dfs(i, j, grid, visited);
            }
        }
    }

    cout << islands << endl;

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CUADSISLAND)