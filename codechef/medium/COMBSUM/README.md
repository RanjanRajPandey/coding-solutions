# COMBSUM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Combination Sum

You are given an array of **distinct integers** $candidates$ and a target integer $target$. Your task is to **find all unique combinations** of elements from $candidates$ such that the sum of the chosen numbers equals $target$.

You can use **each element any number of times**. Two combinations are considered **unique** if their frequency of at least one number differs.

You may print the combinations in **any order**.

## Function Declaration
### Function Name

$findCombinations$ – This function generates all unique combinations of numbers whose sum equals the given target.

### Parameters
-

$index$ : The current index in the array $arr$ from which elements can be chosen.

-

$arr$ : A reference to a array of distinct integers representing the candidate numbers.

-

$target$ : The remaining sum that needs to be achieved.

-

$current$ : A reference to a array storing the current combination being formed.

-

$result$ : A reference to a 2D array that stores all valid combinations whose sum equals the original target.

### Return Value
- This function **does not return anything**.
- All valid combinations are stored in the $result$ array.
## Constraints
- $1 \leq N \leq 30$
- $2 \leq arr[i] \leq 40$
- All elements of $arr$ are **distinct** 
- $1 \leq target \leq 40$
### Input Format
- The first line contains an integer $N$ — the number of elements in the array.
- The second line contains $N$ space-separated integers — the elements of the array $arr$.
- The third line contains an integer $target$ — the required sum.
### Output Format
- Print all unique combinations whose elements sum up to $target$.
- Each combination should be printed on a **new line**, with elements separated by spaces.
- If no valid combination exists, print:
```
[]

```
### Sample 1:
Input
Output
```
4
2 4 8 10
8

```
```
2 2 2 2
2 2 4
4 4
8

```
### Explanation:

There are multiple ways to get the target 8: 2+2+2+2 2+2+4 4+4 8

### Sample 2:
Input
Output
```
3
3 5 7
10

```
```
3 7
5 5

```
### Explanation:

The possible combinations that sum up to 10:

3+7 5+5

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:01:03.120Z  

```cpp
void findCombinations(int index, vector<int>& arr, int target,
                      vector<int>& current, vector<vector<int>>& result) {
    if (target == 0) {
        result.push_back(current);
        return;
    }

    if (index >= static_cast<int>(arr.size()) || target < 0) {
        return;
    }

    // Option 1: Pick arr[index] again (stay at 'index')
    if (arr[index] <= target) {
        current.push_back(arr[index]);
        findCombinations(index, arr, target - arr[index], current, result);
        current.pop_back();
    }

    // Option 2: Skip arr[index] (move to 'index + 1')
    findCombinations(index + 1, arr, target, current, result);
}
```

---

[View on CodeChef](https://www.codechef.com/problems/COMBSUM)