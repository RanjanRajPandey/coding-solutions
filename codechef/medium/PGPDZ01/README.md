# PGPDZ01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef robs house

Chef is planning a heist along a street filled with houses. Each house contains a certain amount of money $houseValues$, but Chef cannot rob two adjacent houses on the same night because their security systems are linked and will immediately alert the police. Chef wants to maximize the total amount of money robbed without triggering any alarms.

Help Chef determine the maximum amount of money he can safely rob tonight by choosing houses such that no two robbed houses are next to each other.

## Function Declaration
### Function Name

$calculateMaxRobbery$ - This function calculates the maximum amount of money that can be robbed from a list of houses without robbing two adjacent houses.

### Parameters
- $houseValues$ : A reference to a vector containing the values of money in each house.
- Each element represents the amount of money available in a single house.
- The vector size corresponds to the total number of houses.
### Return Value
- Returns a number representing the maximum sum of money that can be robbed.
- The output is a single integer indicating the optimal robbery amount without alerting the police.
- The value is calculated based on non-adjacent selections from $houseValues$.
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq number of houses \leq 100$
- $0 \leq houseValues[i] \leq 400$
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each test case consists of two lines:
- The next line contains of comma separated integers in `[]` — the values of money in each house represented by $houseValues$.
### Output Format
- For each test case, print a single line containing the maximum amount of money Chef can rob without alerting the police.
### Sample 1:
Input
Output
```
4
[2, 1, 1, 2]
[10, 0, 0, 10, 10]
[5, 5, 5]
[1, 2, 9, 4, 5, 0]
```
```
4
20
10
15
```
### Explanation:
- t=1: Rob houses 1 and 4 (2 + 2 = 4), skipping adjacent houses for max sum.
- t=2: Rob houses 1, 4, and 5 (10 + 10 + 10 = 30), but since houses 4 and 5 are adjacent, best is houses 1 and 5 (10 + 10 = 20).
- t=3: Rob houses 1 and 3 (5 + 5 = 10), skipping house 2 to avoid adjacency.
- t=4: Rob houses 1, 3, and 5 (1 + 9 + 5 = 15) for maximum loot without robbing adjacent houses.
### Sample 2:
Input
Output
```
3
[3, 2, 5, 10, 7, 8, 4]
[100]
[0, 0, 0, 0, 0, 0, 0, 0]
```
```
21
100
0
```
### Explanation:
- t1: Rob the houses holding $3, 10, 8$ (positions 1, 4, 6) for $21$; no non-adjacent choice does better.
- t2: Only one house with $100$, so the answer is $100$.
- t3: All houses hold $0$, so the answer is $0$.
### Sample 3:
Input
Output
```
2
[50, 50]
[1, 2, 3, 1, 5, 6, 1, 2, 9]
```
```
50
19
```
### Explanation:
- For the first test case, robbing either house gives $50$.
- For the second test case, rob the houses holding $1, 3, 5, 1, 9$ (positions 1, 3, 5, 7, 9) for $19$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:28:18.906Z  

```cpp
class Solution {
public:
    long long calculateMaxRobbery(const vector<int>& houseValues) {
        int n = static_cast<int>(houseValues.size());
        if (n == 0) {
            return 0;
        }
        if (n == 1) {
            return houseValues[0];
        }

        long long prev2 = houseValues[0];                     // max loot up to house 0
        long long prev1 = max<long long>(houseValues[0], houseValues[1]); // max loot up to house 1

        for (int i = 2; i < n; i++) {
            long long current = max(prev1, prev2 + houseValues[i]);
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/PGPDZ01)