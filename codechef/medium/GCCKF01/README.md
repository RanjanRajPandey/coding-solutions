# GCCKF01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Counts Target Sum

Chef has an array of integers and a target sum. Chef wants to build expressions by assigning either **$+$** or **$-$** sign before each integer in the array and then adding all the signed integers.

Chef evaluates each expression and wants to know how many **different expressions** result in a value exactly equal to the target sum.

If multiple sign assignments lead to the target sum, each of them is counted as a valid expression.

Your task is to help Chef count the **total number of valid expressions**.

## Function Declaration
-

 **Function Name** 

- **$countTargetSumExpressions$** 
-

 **Parameters** 

-

 **$numbers$** A list of integers representing Chef’s array.

-

 **$targetSum$** (`int`) The target value that the final expression must evaluate to.

-

 **Return Value** 

- Returns an `int` representing the **number of different expressions** that evaluate to $targetSum$.
## Constraints
- $1 ≤ T ≤ 100$
- $1 ≤ N ≤ 20$
- $0 ≤ numbers[i] ≤ 1000$
- $0 ≤$ sum of all numbers $≤ 1000$
- $-1000 ≤ targetSum ≤ 1000$

 **The input and output formats given below are only if you want to test using custom inputs.** 

### Input Format
-

The first line contains a single integer **$T$** — the number of test cases.

-

Each test case consists of:

- First line containing integer **$N$** — the size of the array.
- Second line containing **$N$** space-separated integers representing the array $numbers$.
- Third line containg **$targetSum$** — the target value
### Output Format
- For each test case, print a single integer — the **number of different expressions** Chef can build that evaluate to the given $targetSum$.
### Sample 1:
Input
Output
```
4
5
1 2 3 4 5
3
3
1 1 1
0
4
0 0 0 0
1
3
2 2 2
6
```
```
3
0
0
1
```
### Explanation:

 **Test Case 1 :** Array: `[1, 2, 3, 4, 5]`, Target sum: `3`

There are **3 valid ways** to assign `'+'` and `'-'` signs such that the total sum becomes `3`:

- `(+1 +2 -3 +4 -5)`
- `(+1 -2 +3 -4 +5)`
- `(-1 +2 +3 +4 -5)`

Hence, the output is **3**.

 **Test Case 2 :** Array: `[1, 1, 1]`, Target sum: `0`

There are actually `0` ways to get **target sum 0**.

Hence, the output is **0**.

 **Test Case 3 :** Array: `[0, 0, 0, 0]`, Target sum: `1`

Each element is `0`, so the sum of the expression will always be `0` regardless of the sign assignments. It is **not possible** to reach a target sum of `1`.

Hence, the output is **0**.

 **Test Case 4 :** Array: `[2, 2, 2]`, Target sum: `6`

The target sum can be achieved only when all numbers are assigned the `'+'` sign:

- `(+2 +2 +2)`

Hence, there is **exactly 1** valid way.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:33:47.142Z  

```cpp
int countTargetSumExpressions(vector<int>& numbers, int targetSum) {
    long long totalSum = 0;
    for (int x : numbers) {
        totalSum += x;
    }

    // Partitioning into P (assigned '+') and N (assigned '-') gives:
    // P - N = targetSum and P + N = totalSum  =>  2 * P = totalSum + targetSum
    if (abs(static_cast<long long>(targetSum)) > totalSum) {
        return 0;
    }
    if ((totalSum + targetSum) % 2 != 0) {
        return 0;
    }

    int subsetTarget = static_cast<int>((totalSum + targetSum) / 2);

    // dp[s] = number of ways to pick a subset summing to s
    vector<int> dp(subsetTarget + 1, 0);
    dp[0] = 1;

    for (int num : numbers) {
        for (int s = subsetTarget; s >= num; s--) {
            dp[s] += dp[s - num];
        }
    }

    return dp[subsetTarget];
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GCCKF01)