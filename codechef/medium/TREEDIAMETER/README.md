# TREEDIAMETER

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Diameter of the tree

Given an undirected connected tree with  **N**  nodes, numbered from  **1**  to  **N**, and rooted at node  **1**, find the length of the diameter of the tree (**Note:**  Diameter of a tree is the longest path between any two nodes. There can be more than one diameter of a tree with the same length).

For example, in the following tree, length of the tree's diameter is 4. (one of the diameters is 5-2-1-4-7)

### Input Format
- The first line of the input contains a single intege $N$ — the number of nodes.
- The next $N - 1$ lines describe the edges. The $i$-th of these $N - 1$ lines contains two space-separated integers $u_i$ and $v_i$, denoting a bidirectional edge between $u_i$ and $v_i$.
### Output Format
- Output on the single line, the length of the diameter of given tree.
### Constraints
- $1 \leq N \leq 100000$
- $1 \leq u_i, v_i \leq N$
### Sample 1:
Input
Output

```
7 
1 2
1 4
2 5
2 3
2 6
4 7
```

```
4
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:30:48.361Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

pair<int, int> bfs(int start, int n, const vector<vector<int>>& adj) {
    vector<int> dist(n + 1, -1);
    queue<int> q;
    dist[start] = 0;
    q.push(start);

    int farthest_node = start;
    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
                if (dist[v] > dist[farthest_node]) {
                    farthest_node = v;
                }
            }
        }
    }
    return {farthest_node, dist[farthest_node]};
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    auto [endpoint_a, _] = bfs(1, n, adj);
    auto [endpoint_b, diameter] = bfs(endpoint_a, n, adj);

    cout << diameter << "\n";
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TREEDIAMETER)