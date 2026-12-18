# MATRIXCHAIN

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Minimum Cost Matrix Chain Multiplication

You are given a chain of matrices $A_1, A_2, A_3, \ldots, A_{n-1}$.

An array $\texttt{nums}$ of size $n$. The dimension of matrix $A_i$ $(1 \le i < n)$ is $\texttt{nums}[i-1]\times\texttt{nums}[i]$.

The task is to determine the minimum number of scalar multiplications required to multiply the entire chain of matrices by choosing the most optimal placement of parentheses.

### Input Format
- The first line of input contains a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines:
- The first line contains a single integer $n$ — the size of the array $\texttt{nums}$.
- The second line contains $n$ space-separated integers $\texttt{nums}_0, \texttt{nums}_1, \ldots, \texttt{nums}_{n-1}$.
### Output Format
- For each test case, print a single integer — the minimum number of multiplications needed to multiply the given chain of matrices.
### Constraints
- $1 \le T \le 100$
- $2 \le n \le 100$
- $1 \le \texttt{nums}[i] \le 100$
### Sample 1:
Input
Output
```
1
4
10 15 20 25
```
```
8000

```
### Explanation:

A1 -> 10 × 15

A2 -> 15 × 20

A3 -> 20 × 25

Possible parenthesizations:

A1 × (A2 × A3)

Cost = 15 × 20 × 25 + 10 × 15 × 25 = 11250

(A1 × A2) × A3

Cost = 10 × 15 × 20 + 10 × 20 × 25 = 8000

Minimum cost = 8000

### Sample 2:
Input
Output
```
1
5
5 4 6 2 7
```
```
158
```
### Explanation:

A1 -> 5 × 4

A2 -> 4 × 6

A3 -> 6 × 2

A4 -> 2 × 7

One optimal parenthesization:

(A1 × (A2 × A3)) × A4

Cost: A2 × A3 -> 4 × 6 × 2 = 48

A1 × result -> 5 × 4 × 2 = 40

Result × A4 -> 5 × 2 × 7 = 70

Total = 158

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:38:29.214Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int matrixMultiplication(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) {
            return 0;
        }

        const long long INF = 1e18;
        // dp[i][j] = minimum scalar multiplications for matrices A_i ... A_j
        // where matrix A_k has dimensions nums[k - 1] x nums[k]
        vector<vector<long long>> dp(n, vector<long long>(n, 0));

        for (int len = 2; len < n; len++) {
            for (int i = 1; i + len - 1 < n; i++) {
                int j = i + len - 1;
                dp[i][j] = INF;

                for (int k = i; k < j; k++) {
                    long long cost = dp[i][k] + dp[k + 1][j] +
                                     1LL * nums[i - 1] * nums[k] * nums[j];
                    dp[i][j] = min(dp[i][j], cost);
                }
            }
        }

        return static_cast<int>(dp[1][n - 1]);
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/MATRIXCHAIN)