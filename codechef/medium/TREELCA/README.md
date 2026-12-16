# TREELCA

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### LCA of two nodes

Given an undirected connected tree with  **N**  nodes, numbered from  **1**  to  **N**, rooted at node  **1**, and two nodes $u$ and $v$, find the lowest common ancestor (LCA) of it. (**Note:**  The lowest common ancestor of two nodes $u$ and $v$ is the lowest node that has both $u$ and $v$ as its descendants)

For example, in the following tree, the LCA of nodes $3$ and $7$ is node $1$. Also the LCA of nodes $4$ and $7$ is $4$.

### Input Format
- The first line of the input contains three space separated integers $N$, $u$ and $v$ — the number of nodes, and two given nodes.
- The next $N - 1$ lines describe the edges. The $i$-th of these $N - 1$ lines contains two space-separated integers $u_i$ and $v_i$, denoting a bidirectional edge between $u_i$ and $v_i$.
### Output Format
- Output on the single line, the LCA of nodes $u$ and $v$.
### Constraints
- $1 \leq N \leq 100000$
- $1 \leq u_i, v_i \leq N$
- $1 \leq u, v \leq N$
### Sample 1:
Input
Output

```
7 3 7
1 2
1 4
2 5
2 3
2 6
4 7
```

```
1
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:21:56.646Z  

```c_cpp

#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100005;

vector<int> adj[MAXN];
int parentNode[MAXN];
int depth[MAXN];

void dfs(int node, int par, int d) {
    parentNode[node] = par;
    depth[node] = d;

    for (int child : adj[node]) {
        if (child != par) {
            dfs(child, node, d + 1);
        }
    }
}

int lca(int u, int v) {

    // Bring both nodes to the same depth
    while (depth[u] > depth[v]) {
        u = parentNode[u];
    }

    while (depth[v] > depth[u]) {
        v = parentNode[v];
    }

    // Move both upwards until they meet
    while (u != v) {
        u = parentNode[u];
        v = parentNode[v];
    }

    return u;
}

int main() {
    int n, u, v;
    cin >> n >> u >> v;

    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(1, 0, 0);

    cout << lca(u, v) << endl;

    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/TREELCA)