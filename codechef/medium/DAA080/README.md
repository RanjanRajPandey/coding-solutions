# DAA080

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Knapsack Problem

Let's now implement dynamic programming to solve this problem.

You have a knapsack that can take upto $W_{max}$ weight. Given $N$ items, $i^{th}$ of them having the weight $W_i$ and value $V_i$. You can pick some or all the items completely so that their weight does not exceed $W_{max}$. Your task is to maximise the total value of the items you will carry in your bag.

Note that you cannot take any item in fractions; that is, you either pick it or don't.

### Input Format
- The first line contains a two integer $N$ and $W_{max}$, denoting the length of array $A$ and the maximum weight you can carry.
- Next $N$ lines contains the description of the items.
- $i^{th}$ line contains two integers $W_i$ and $V_i$, denoting the Weight and Value of the $i^{th}$ item
### Output Format

Output the maximum value you can carry while not exceeding the weight limit of the knapsack.

### Constraints
- $1 \leq N \leq 10^3$
- $1 \leq W_{max} \leq 10^3$
- $1 \leq W_i, V_i \leq 10^3$
### Sample 1:
Input
Output
```
6 15
6 5
5 6
6 4
6 6
3 5
7 2

```
```
17
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:30:12.322Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, w_max;
    if (!(cin >> n >> w_max)) {
        return 0;
    }

    // dp[w] = maximum value achievable with total weight <= w
    vector<long long> dp(w_max + 1, 0);

    for (int i = 0; i < n; i++) {
        int w, v;
        cin >> w >> v;

        // Traverse backwards so each item is used at most once
        for (int cap = w_max; cap >= w; cap--) {
            dp[cap] = max(dp[cap], dp[cap - w] + v);
        }
    }

    cout << dp[w_max] << "\n";
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DAA080)