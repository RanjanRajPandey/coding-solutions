# YMISN01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves Climbing Stairs

Chef has discovered a staircase with $totalSteps$ steps leading to a secret treasure. Chef wants to reach the top by climbing either 1 step or 2 steps at a time. Chef is curious to know in how many distinct ways he can reach the top of the staircase by combining these moves in different sequences. Help Chef calculate the total number of unique ways to climb to the top so that he can plan his journey perfectly.

## Function Declaration
### Function Name

$calculateWaysToClimb$ - This function calculates the number of distinct ways to climb a staircase given a total number of steps.

### Parameters
- $totalSteps$: The total number of steps in the staircase that need to be climbed.
### Return Value
- Returns a number representing the total number of unique ways to reach the top of the staircase.
- The output counts all possible sequences of 1-step or 2-step moves that sum to $totalSteps$.
## Constraints
- $1 \leq T \leq 10$
- $1 \leq totalSteps \leq 45$
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each of the next $T$ lines contains a single integer $totalSteps$ — the number of steps in the staircase for that test case.
### Output Format
- For each test case, print a single line containing the number of distinct ways Chef can climb to the top of the staircase.
### Sample 1:
Input
Output
```
4
1
4
10
20
```
```
1
5
89
10946
```
### Explanation:
- t=1: Only 1 step, so 1 way to climb.
- t=4: Ways = 1, 2, 3, 5 for steps 1 to 4; output is 5.
- t=10: Number of ways follows Fibonacci sequence; 10th number is 89.
- t=20: 20th Fibonacci number is 10946, representing ways to climb 20 steps.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:27:50.149Z  

```cpp
class Solution {
public:
    long long calculateWaysToClimb(int totalSteps) {
        if (totalSteps <= 2) {
            return totalSteps;
        }

        long long prev2 = 1; // ways to reach step 1
        long long prev1 = 2; // ways to reach step 2

        for (int i = 3; i <= totalSteps; i++) {
            long long current = prev1 + prev2;
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};

```

---

[View on CodeChef](https://www.codechef.com/problems/YMISN01)