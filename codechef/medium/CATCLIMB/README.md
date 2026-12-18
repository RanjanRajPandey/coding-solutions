# CATCLIMB

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Cat climb

A *cat* wants to climb across a series of **n rooftop platforms**. You are given an integer array **heights**, where $heights[i]$ represents the height of the *i-th* rooftop. The cat can jump from rooftop $i$ to any rooftop $j$ such that $i < j \leq i + k$.

The energy required to jump from rooftop $i$ to rooftop $j$ is:

$|heights[i] - heights[j]|$

Your task is to compute the **minimum total energy** the cat needs to reach from **rooftop 0** to **rooftop n-1**.

#### The cat is initially at step 0.
## Function Declaration
### Function Name

$minimumEnergyToReachLastRooftop$ – This function calculates the minimum energy required for the cat to travel from the first rooftop to the last rooftop by making jumps of at most distance $k$.

### Parameters
- $n$ : The number of rooftops.
- $k$ : The maximum distance (number of rooftops ahead) the cat can jump in a single move.
- $heights$ : An array of integers where $heights[i]$ represents the height of the $i^\text{th}$ rooftop.
### Return Value
- Returns a number representing the *minimum energy required* for the cat to reach rooftop $n-1$ from rooftop $0$.
### Input Format
-

The first line contains a single integer $T$ — the number of test cases.

-

For each test case:

- The first line contains two integers: $n$ — number of rooftops $k$ — maximum jump distance
- The second line contains $n$ integers representing the array $heights$.
### Output Format

For each test case, print a single integer — the **minimum energy** required for the cat to reach the final rooftop.

### Constraints
- $1 \leq T \leq 500$
- $1 \leq n \leq 10^4$
- $1 \leq k \leq 10$
- $0 \leq heights[i] \leq 10^4$
### Sample 1:
Input
Output
```
2
5 2
10 5 20 0 15
5 3
15 4 1 14 15
```
```
15
2
```
### Explanation:
### Test Case 1

Cat jumps: 0 -> 2 (cost = |10 $\rightarrow$ 20| = 10) 2 -> 4 (cost = |20 $\rightarrow$ 15| = 5) Total = **15** 

### Test Case 2

Best jumps: 0 -> 3 (cost = |15 $\rightarrow$ 14| = 1) 3 -> 4 (cost = |14 $\rightarrow$ 15| = 1) Total = **2**

## Solution

**Language:** C++  
**Runtime:** 0.28 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:36:00.387Z  

```cpp
class Solution {
public:
    int minimumEnergyToReachLastRooftop(int n, int k, vector<int>& heights) {
        if (n <= 1) {
            return 0;
        }

        const int INF = 1e9;
        vector<int> dp(n, INF);
        dp[0] = 0;

        for (int i = 1; i < n; i++) {
            int start = max(0, i - k);
            for (int j = start; j < i; j++) {
                dp[i] = min(dp[i], dp[j] + abs(heights[i] - heights[j]));
            }
        }

        return dp[n - 1];
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/CATCLIMB)