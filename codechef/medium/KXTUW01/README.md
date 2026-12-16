# KXTUW01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Calculates Network Delay

Chef has a network consisting of $N$ nodes labeled from $1$ to $totalNodes$. Chef wants to send a signal starting from a specific node called $startNode$. The network is represented by a list of directed edges, where each edge describes the travel time of the signal from one node to another.
Chef needs to determine how long it will take for the signal to reach every node in the network. If it is impossible for the signal to reach all nodes, Chef wants to know that as well.

Help Chef by calculating the minimum time required for the signal to propagate to all nodes starting from $startNode$. If any node cannot be reached, return $-1$.

## Function Declaration
### Function Name

$calculateNetworkDelayTime$

### Parameters
- $travelTimes$ : A list of travel times where each element is a vector of three integers [source, target, time] representing a directed edge and the travel time.
- $totalNodes$ : The total number of nodes in the network, labeled from $1$ to $totalNodes$.
- $startNode$ : The node from which Chef sends the signal.
### Return Value
- Returns an integer representing the minimum time it takes for all nodes to receive the signal.
- Returns $-1$ if it is impossible for the signal to reach all nodes.
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq totalNodes \leq 100$
- $1 \leq Connections \leq 6000$
- $1 \leq \text{source, target} \leq totalNodes$
- $source \neq target$
- $0 \leq time \leq 100$
- All pairs $(source, target)$ are unique (no multiple edges between the same nodes).
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each test case consists of: The first line each contain three integers $source$, $target$, and $time$ describing a directed edge and its travel time. The second line contains the $N$ nodes - total number of nodes. The last line of each test case contains a single integer $startNode$ — the node from which the signal is sent.
### Output Format

For each test case, print a single integer — the minimum time it takes for the signal to reach all nodes in the network starting from $startNode$. If it is impossible for all nodes to receive the signal, print $-1$.

### Sample 1:
Input
Output

```
3
[[1, 2, 1], [2, 1, 3]]
2
2
[[1, 2, 1], [2, 3, 2]]
3
1
[[1, 2, 1], [2, 3, 2], [1, 3, 2]]
3
1
```

```
3
3
2
```

### Explanation:
### Test Case 1

The network has two nodes: `1` and `2`.

- The signal starts from node 2.
- Node 2 can send the signal to node 1 in 3 units of time.
- Node 2 itself is reached at time 0.

So, the time taken for the signal to reach:

- Node 2 -> 0
- Node 1 -> 3

The signal reaches all nodes, and the maximum time taken is `3`.

 **Output:**  `3`

### Test Case 2

The network contains three nodes: `1`, `2`, and `3`.

- The signal starts from node 1.
- It reaches node 2 in 1 unit of time.
- From node 2, it reaches node 3 in an additional 2 units of time.

So, the arrival times are:

- Node 1 -> 0
- Node 2 -> 1
- Node 3 -> 3

All nodes are reachable, and the longest time taken for the signal to reach any node is `3`.

 **Output:**  `3`

### Test Case 3

The network again has three nodes: `1`, `2`, and `3`.

- The signal starts from node 1.
- Node 2 is reached in 1 unit of time.
- Node 3 can be reached in two ways: Directly from node 1 in 2 units of time. Via node 2 in 1 + 2 = 3 units of time.
- The shortest time to reach node 3 is 2.

So, the arrival times are:

- Node 1 -> 0
- Node 2 -> 1
- Node 3 -> 2

The signal reaches all nodes, and the maximum time taken is `2`.

 **Output:**  `2`

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T06:16:55.905Z  

```c_cpp
class Solution {
  public:
    int calculateNetworkDelayTime(
        vector<vector<int>>& travelTimes,
        int totalNodes,
        int startNode
    ) {
        vector<vector<pair<int, int>>> adj(totalNodes + 1);
        for (const auto& edge : travelTimes) {
            adj[edge[0]].push_back({edge[1], edge[2]});
        }

        const int INF = 1e9;
        vector<int> dist(totalNodes + 1, INF);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        dist[startNode] = 0;
        pq.push({0, startNode});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

            for (const auto& [v, w] : adj[u]) {
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        int maxDelay = 0;
        for (int i = 1; i <= totalNodes; i++) {
            if (dist[i] == INF) return -1;
            maxDelay = max(maxDelay, dist[i]);
        }

        return maxDelay;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/KXTUW01)