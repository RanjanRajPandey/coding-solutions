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