# BNBOUNDQ1

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Minimum Cost Job Assignment

You are given `N` workers and `N` jobs. The cost of assigning worker `i` to job `j` is given in a cost matrix cost`[i][j]`.

You must assign each worker exactly one job, and each job must be assigned to exactly one worker. Your goal is to minimize the total assignment cost.

Implement a Branch and Bound algorithm to find the minimum cost of assigning jobs to workers.

### Input Format
- The first line contains an integer `N`, the number of workers (and jobs).
- The next `N` lines each contain N integers representing the cost matrix.
- The `jth` integer in the `ith` line represents `cost[i][j]`.
### Output Format
- Output a single integer — the minimum total cost of assigning all workers to jobs.
### Constraints
- 1 ≤ `N` ≤ 10
- 1 ≤ `cost[i][j]` ≤ 100
### Sample 1:
Input
Output
```
4
9 2 7 8
6 4 3 7
5 8 1 8
7 6 9 4

```
```
13
```
### Explanation:

One optimal assignment is:

- Worker 0 ? Job 1 (cost = 2)
- Worker 1 ? Job 2 (cost = 3)
- Worker 2 ? Job 0 (cost = 5)
- Worker 3 ? Job 3 (cost = 4) Total = 2 + 3 + 5 + 4 = 13

## Solution

**Language:** Python  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:30:43.217Z  

```py
import heapq
import sys

def solve():
    data = sys.stdin.read().strip().split()
    if not data:
        return

    n = int(data[0])
    cost = []
    idx = 1
    for i in range(n):
        row = [int(x) for x in data[idx:idx + n]]
        cost.append(row)
        idx += n

    # Precompute minimum possible cost for each remaining worker row
    min_row_cost = [min(row) for row in cost]

    # Suffix sum of minimum row costs: lower bound for workers [i .. n-1]
    suffix_min = [0] * (n + 1)
    for i in range(n - 1, -1, -1):
        suffix_min[i] = suffix_min[i + 1] + min_row_cost[i]

    # Priority queue (min-heap) storing: (lower_bound, worker_idx, current_cost, assigned_mask)
    best_cost = sum(cost[i][i] for i in range(n))
    pq = [(suffix_min[0], 0, 0, 0)]

    while pq:
        lb, worker, curr_cost, mask = heapq.heappop(pq)

        if lb >= best_cost:
            continue

        if worker == n:
            best_cost = min(best_cost, curr_cost)
            continue

        for job in range(n):
            if not (mask & (1 << job)):
                new_cost = curr_cost + cost[worker][job]
                new_lb = new_cost + suffix_min[worker + 1]
                if new_lb < best_cost:
                    heapq.heappush(pq, (new_lb, worker + 1, new_cost, mask | (1 << job)))

    print(best_cost)

if __name__ == "__main__":
    solve()
```

---

[View on CodeChef](https://www.codechef.com/problems/BNBOUNDQ1)