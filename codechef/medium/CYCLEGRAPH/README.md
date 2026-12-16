# CYCLEGRAPH

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Cycle Detection in Directed Graph

You are given a directed graph with $V$ vertices labeled from $0$ to $V-1$. The graph is represented using an adjacency list, where $\text{adj}[i]$ contains all vertices that can be reached directly from vertex $i$.

For each test case, determine whether the given graph contains at least one  **directed cycle**. A directed cycle exists if it is possible to start from a vertex and return to the same vertex by following the direction of edges.

### Function Declarations

 **Function Name**  `hasDirectedCycle` – Determines whether the given directed graph contains at least one cycle. A cycle exists if there is a path that starts from a vertex and returns to that same vertex.

- Parameters V : An integer representing the total number of vertices in the graph, labeled from $0$to$V-1$. adj : An adjacency list (or 2D array/list) representing the directed edges of the graph, where adj[i] contains all vertices that can be reached directly from vertex $i$.
- Return Value Returns a boolean: true if the graph contains a directed cycle, otherwise returns false.
### Input Format
- The first line contains a single integer $T$, denoting the number of test cases.
- For each test case: The first line contains two integers $V$ and $E$, denoting the number of vertices and the number of edges. The next $E$ lines each contain two integers $u$ and $v$, indicating a directed edge from vertex $u$ to vertex $v$.
### Output Format
- For each test case, output a single line containing the string True if the graph contains a directed cycle, or False if it does not.

 **Note:**  The output is case-sensitive. Ensure you print the strings exactly as shown.

### Constraints
- $1 \le T \le 100$
- $1 \le V \le 10^5$
- $0 \le E \le 10^5$
- $0 \le u, v \lt V$
- Sum of $V$ and $E$ over all test cases does not exceed $2 \times 10^5$.
### Sample 1:
Input
Output

```
2
4 4
0 1
1 2
2 3
3 1
4 3
0 1
0 2
1 3

```

```
True
False

```

### Explanation:

 **Test Case 1:**  The edges are: $0 \to 1, 1 \to 2, 2 \to 3, 3 \to 1$. There exists a cycle: $1 \to 2 \to 3 \to 1$. Since at least one cycle exists, the output is  **True**.

 **Test Case 2:**  The edges are: $0 \to 1, 0 \to 2, 1 \to 3$. The graph is a Directed Acyclic Graph (DAG) and contains no path that returns to a starting vertex. Hence, the output is  **False**.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T06:17:24.589Z  

```c_cpp
class Solution {
    bool dfs(int u, const vector<vector<int>>& adj, vector<int>& state) {
        state[u] = 1;

        for (int v : adj[u]) {
            if (state[v] == 1) return true;
            if (state[v] == 0 && dfs(v, adj, state)) return true;
        }

        state[u] = 2;
        return false;
    }

  public:
    bool isCycle(int V, vector<vector<int>>& adj) {
        vector<int> state(V, 0);

        for (int i = 0; i < V; i++) {
            if (state[i] == 0 && dfs(i, adj, state)) {
                return true;
            }
        }

        return false;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/CYCLEGRAPH)