# VYYCI01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves Combination Sum III

Chef wants to find all unique combinations of exactly $combinationCount$ numbers that add up to a target sum $targetSum$. Chef can only use numbers from $1$ through $9$, and each number can be used at most once in each combination. Chef wants to list all such valid combinations without any duplicates. Help Chef by writing a function to generate all these unique combinations.

## Function Declaration
### Function Name

$findCombinations$ - This function finds all unique combinations of $combinationCount$ numbers that add up to $targetSum$.

### Parameters
- $combinationCount$: The number of elements in each combination.
- $targetSum$: The target sum that each combination must add up to.
### Return Value
- Returns an array of array containing all valid combinations.
- Each inner array represents one combination of integers.
- Combinations are unique and sorted in ascending order within each combination.
## Constraints
- $2 \leq combinationCount \leq 9$
- $1 \leq targetSum \leq 60$
### Input Format
- The first line contains a single integerType $T$ — the number of test cases.
- Each test case contains two integers:
- $combinationCount$ — the number of elements in each combination.
- $targetSum$ — the target sum for the combinations.
### Output Format
- For each test case, print all unique combinations that satisfy the conditions.
- Each combination should be printed as space-separated integers in ascending order on a separate line.
- If no valid combinations exist, print an empty line.
### Sample 1:
Input
Output
```
3
3
15
4
24
5
15
```
```
[1 5 9]
[2 4 9]
[2 5 8]
[3 4 8]
[3 5 7]
[4 5 6]
[1 2 3 4 5 6 7]
[1 2 3 4 5]

```
### Explanation:
- For first test case: k=3, n=15: All unique combinations of 3 numbers from 1-9 that sum to 15 are listed, such as [1,5,9] and [4,5,6].
- For second test case: k=4, n=24: Only one combination of 4 numbers from 1-9 sums to 24: [1,2,3,4,5,6,7].
- For third test case: k=5, n=15: The combination [1,2,3,4,5] is the only set of 5 numbers from 1-9 that sums to 15.
### Sample 2:
Input
Output
```
2
2
17
3
12
```
```
[8 9]
[1 2 9]
[1 3 8]
[1 4 7]
[2 3 7]
[2 4 6]
[3 4 5]

```
### Explanation:
- For first test case: k=2, n=17: Only the pair [8,9] sums to 17 using numbers 1 to 9 without repetition.
- For second test case k=3, n=12: Combinations like [1,2,9], [1,3,8], and others sum to 12 with three unique numbers from 1 to 9.
### Sample 3:
Input
Output
```
1
4
30
```
```
[]
```
### Explanation:
- For this test case: k=4, n=30: No combination of 4 distinct numbers from 1 to 9 sums to 30, so output is [].
### Sample 4:
Input
Output
```
2
5
20
3
18
```
```
[1 2 3 4 10]
[1 2 3 5 9]
[1 2 3 6 8]
[1 2 4 5 8]
[1 3 4 5 7]
[2 3 4 5 6]
[1 8 9]
[2 7 9]
[3 6 9]
[3 7 8]
[4 5 9]
[4 6 8]
[5 6 7]

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:47:50.138Z  

```cpp
#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(int start, int k, int remainingSum,
                   vector<int>& current, vector<vector<int>>& result) {
        if (static_cast<int>(current.size()) == k) {
            if (remainingSum == 0) {
                result.push_back(current);
            }
            return;
        }

        for (int num = start; num <= 9; ++num) {
            if (num > remainingSum) {
                break;
            }
            current.push_back(num);
            backtrack(num + 1, k, remainingSum - num, current, result);
            current.pop_back();
        }
    }

public:
    vector<vector<int>> findCombinations(int combinationCount, int targetSum) {
        vector<vector<int>> result;
        if (combinationCount < 1 || combinationCount > 9 || targetSum <= 0) {
            return result;
        }

        vector<int> current;
        backtrack(1, combinationCount, targetSum, current, result);
        return result;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/VYYCI01)