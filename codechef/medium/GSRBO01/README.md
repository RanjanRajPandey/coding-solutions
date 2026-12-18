# GSRBO01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Calculates Coin Change

Chef has a collection of coins with different denominations $coinDenominations$. Chef wants to pay an exact total amount($totalAmount$) using the fewest number of these coins possible. Since Chef has an unlimited supply of each type of coin, Chef wants to figure out the minimum coins needed to reach the target amount. Help Chef determine this minimum number, or find out if it is impossible to form the amount with the given coins.

## Function Declaration
### Function Name

$findMinimumCoins$ - This function calculates the minimum number of coins needed to make up a given total amount using specified coin denominations.

### Parameters
- $coinDenominations$: A list of distinct positive integers representing available coin denominations.
- $totalAmount$: The target amount to form using the given coins. It is a non-negative integer.
### Return Value
- Returns an integer representing the minimum number of coins required to make up the $totalAmount$.
- If the amount cannot be formed with the given denominations, returns $-1$.
- The output is a single integer value.

`The input and output formats provided below are only for testing with custom inputs.`

### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each test case consists of:
- The first line contains the $coinDenominations$ as a comma-separated list in square brackets, for example `[1, 3, 4]`.
- The second line contains an integer $totalAmount$ — the amount Chef wants to form.
### Output Format
- For each test case, print a single line containing the minimum number of coins Chef needs to form the $totalAmount$.
- If Chef cannot form the amount with the given coins, print $-1$.
### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 12$
- $1 \leq coinDenominations[i] \leq 2^{31} - 1$
- $0 \leq totalAmount \leq 10^4$
### Sample 1:
Input
Output
```
2
[1, 3, 4, 5, 10]
23
[2, 8, 16, 32]
31
```
```
3
-1
```
### Explanation:
- For the first test case, 23 can be made with coins 10 + 10 + 3, totaling 3 coins.
- For the second test case, 31 cannot be formed using any combination of 2, 8, 16, and 32 coins, so output is -1.
### Sample 2:
Input
Output
```
3
[7, 14]
28
[1, 5, 10, 25, 50, 100]
99
[9]
18
```
```
2
8
2
```
### Explanation:
- t=1: Use two 14-rupee coins to make 28 with minimum coins = 2.
- t=2: Use one 50, one 25, two 10s, and two 2s (or equivalent) to make 99 with minimum 8 coins.
- t=3: Use two 9-rupee coins to make 18 with minimum coins = 2.
### Sample 3:
Input
Output
```
2
[3, 6, 9, 12]
15
[5, 10, 25]
0
```
```
2
0
```
### Explanation:
- For t=1: Using coins {3,6,9,12}, the minimum coins to make 15 is 2 (e.g., 12+3).
- For t=2: With coins {5,10,25}, it's impossible to make 0 using any coins, so the output is 0.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:31:23.511Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinimumCoins(vector<int>& coinDenominations, int totalAmount) {
        if (totalAmount == 0) {
            return 0;
        }

        const int INF = totalAmount + 1;
        vector<int> dp(totalAmount + 1, INF);
        dp[0] = 0;

        for (int coin : coinDenominations) {
            if (coin > totalAmount) {
                continue;
            }
            for (int amount = coin; amount <= totalAmount; amount++) {
                if (dp[amount - coin] != INF) {
                    dp[amount] = min(dp[amount], dp[amount - coin] + 1);
                }
            }
        }

        return dp[totalAmount] == INF ? -1 : dp[totalAmount];
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/GSRBO01)