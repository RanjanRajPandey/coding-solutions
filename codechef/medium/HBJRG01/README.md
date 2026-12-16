# HBJRG01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Counts Provinces

Chef has $n$ cities, some of which are connected directly, while others are not. If city $a$ is directly connected to city $b$, and city $b$ is directly connected to city $c$, then city $a$ is indirectly connected to city $c$. Chef wants to find the number of provinces, where a province is defined as a group of cities that are directly or indirectly connected to each other and not connected to any city outside the group.

Chef is given an $n \times n$ connection matrix $connectionMatrix$ where $connectionMatrix[i][j] = 1$ indicates that city $i$ is directly connected to city $j$, and `0` otherwise. Help Chef determine how many provinces exist among these cities.

## Function Declaration
### Function Name

$countProvinces$

### Parameters
- $connectionMatrix$ : A square matrix representing direct connections between cities, where $connectionMatrix[i][j]$ is $1$ if city $i$ is directly connected to city $j$, and $0$ otherwise.
- The size of the matrix is $n \times n$, where $1 \leq n \leq 200$.
### Return Value
- Returns an integer representing the total number of provinces (connected components of cities).
## Constraints
- $1 \leq n \leq 200$
- connectionMatrix is an $n \times n$ matrix.
- Each element of connectionMatrix is either $0$ or $1$.
- For all $i$, connectionMatrix[i][i] = 1.
- connectionMatrix[i][j] = connectionMatrix[j][i] for all $i, j$ (the matrix is symmetric).
### Input Format
- The first line contains an integer $T$ — the number of test cases.
- For each test case: The first line contains an integer $n$ — the number of cities. The next $n$ lines each contain $n$ integers representing the connectionMatrix for that test case.
### Output Format
- For each test case, print a single integer — the number of provinces Chef has identified.

Help Chef implement the `countProvinces` function to find the number of connected groups of cities!

### Sample 1:
Input
Output

```
3
3
[1 1 0]
[1 1 0]
[0 0 1]
4
[1 0 0 1]
[0 1 1 0]
[0 1 1 1]
[1 0 1 1]
1
[1]

```

```
2
1
1
```

### Explanation:
### Test Case 1
- City 0 and 1 are connected -> one province
- City 2 is isolated -> one province

 **Total provinces = 2** 

### Test Case 2
- All cities are connected directly or indirectly
- They form one single group

 **Total provinces = 1** 

### Test Case 3
- Only one city
- It forms a province by itself

 **Total provinces = 1**

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:26:47.887Z  

```c_cpp


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void dfs(int node, vector<vector<int>>& adj, vector<int>& visited) {

        visited[node] = 1;

        for (int i = 0; i < adj.size(); i++) {

            if (adj[node][i] == 1 && !visited[i]) {
                dfs(i, adj, visited);
            }
        }
    }

    int countProvinces(vector<vector<int>>& connectionMatrix) {

        int n = connectionMatrix.size();

        vector<int> visited(n, 0);

        int provinces = 0;

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {
                provinces++;

                dfs(i, connectionMatrix, visited);
            }
        }

        return provinces;
    }
};

```

---

[View on CodeChef](https://www.codechef.com/problems/HBJRG01)