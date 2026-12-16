# FYBGY01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Removes Stones

Chef has placed $n$ stones on a 2D plane at distinct integer coordinates. Each stone occupies a unique position defined by coordinates $(x, y)$.
Chef wants to remove as many stones as possible under a strict rule: a stone can only be removed if there exists another stone in the same row or the same column that has not yet been removed.
Help Chef determine the maximum number of stones that can be removed while ensuring that at least one stone remains in each connected group of stones sharing rows or columns.

## Function Declaration
### Function Name

$maxStonesRemoved$ - This function calculates the maximum number of stones that Chef can remove based on the connectivity of stones in rows and columns.

### Parameters
- $stones$ : A 2D vector where each inner vector contains two integers representing the coordinates $[x, y]$ of a stone on the 2D plane.
- Each coordinate is a non-negative integer representing the stone's position.
### Return Value
- Returns a number.
- The return value represents the maximum number of stones that can be removed while ensuring that at least one stone remains in each connected group.
## Constraints
- $1 \leq T \leq 50$
- $1 \leq n \leq 1000$ - number of stones.
- $0 \leq x_i, y_i \leq 10^4$ - coordinates of stones.
- No two stones share the same coordinate point.
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case: The first line contains an integer $n$ — the number of stones. The next $n$ lines each contain two integers $x_i$ and $y_i$ — the coordinates of the $i^{th}$ stone.
### Output Format
- For each test case, print a single integer — the maximum number of stones Chef can remove while following the rules.
### Sample 1:
Input
Output

```
3
6
[0 0]
[0 1]
[1 0]
[1 2]
[2 1]
[2 2]
5
[0 0]
[0 2]
[1 1]
[2 0]
[2 2]
1
[0 0]
```

```
5
3
0
```

### Explanation:
- For test case 1: All stones form a connected group through rows and columns, so we can remove 5 stones, leaving 1.
- For test case 2: Stones form three connected groups; we remove stones in each group except one, totaling 3.
- For test case 3: Only one stone exists, so no stones can be removed, output is 0.
### Sample 2:
Input
Output

```
2
4
[0 0]
[0 2]
[2 0]
[2 2]
5
[1 1]
[1 2]
[2 2]
[2 3]
[3 3]
```

```
3
4
```

### Explanation:
- For t=1: The stones form a 2x2 grid with all connected through rows or columns. We can remove 3 stones, leaving one isolated stone behind.
- For t=2: All stones connect through overlapping rows and columns forming one group. We can remove 4 stones, leaving just one stone isolated.
### Sample 3:
Input
Output

```
2
3
[0 0]
[1 1]
[2 2]
7
[0 0]
[0 1]
[0 2]
[1 0]
[1 1]
[2 0]
[2 2]
```

```
0
6
```

### Explanation:
- Test case 1: Each stone is isolated in its own row and column, so no stones can be removed. Output is 0.
- Test case 2: All stones form a connected group through shared rows and columns, allowing removal of 6 stones while leaving one. Output is 6.
### Sample 4:
Input
Output

```
1
8
[0 0]
[0 1]
[1 0]
[1 1]
[2 2]
[2 3]
[3 2]
[3 3]
```

```
6
```

### Explanation:
- All stones form two separate 2x2 blocks: one at rows 0-1 and columns 0-1, another at rows 2-3 and columns 2-3.
- Each block has 4 stones; in each block, we can remove 3 stones, leaving 1 stone per block.
- Total stones removed = 3 + 3 = 6.
### Sample 5:
Input
Output

```
1
5
[0 0]
[0 1]
[1 2]
[2 1]
[2 2]
```

```
4
```

### Explanation:
- Stones form 3 connected groups via rows and columns: {(0,0),(0,1)}, {(1,2),(2,2)}, and {(2,1)}.
- We can remove all stones except one from each group, so total removed = 5 - 1 = 4.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T06:16:25.217Z  

```c_cpp
class Solution {
    struct DSU {
        unordered_map<int, int> parent;
        int components = 0;

        int find_parent(int x) {
            if (!parent.count(x)) {
                parent[x] = x;
                components++;
            }
            if (parent[x] != x) {
                parent[x] = find_parent(parent[x]);
            }
            return parent[x];
        }

        void unite(int a, int b) {
            a = find_parent(a);
            b = find_parent(b);
            if (a != b) {
                parent[b] = a;
                components--;
            }
        }
    };

  public:
    int maxStonesRemoved(vector<vector<int>>& stones) {
        DSU dsu;
        const int COL_OFFSET = 10001;

        for (const auto& stone : stones) {
            dsu.unite(stone[0], stone[1] + COL_OFFSET);
        }

        return (int)stones.size() - dsu.components;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/FYBGY01)