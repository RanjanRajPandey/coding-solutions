# SPLITARRAY

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Split Array with Minimum Largest Sum

You are given an array of integers $nums$ of size $N$ and an integer $K$. Your task is to split the array into **exactly K non-empty contiguous subarrays** such that the **largest sum** among these subarrays is minimized.

Return the minimized largest sum.

## Function Declaration
### Function Name

$splitArray$ – This function splits an array into $K$ contiguous subarrays and minimizes the maximum subarray sum.

### Parameters
- $nums$ : An array of non-negative integers
- $K$ : The number of non-empty contiguous subarrays to split the array into
### Return Value

Returns a single integer — the **minimum possible value of the largest subarray sum** after splitting

## Constraints
- $1 \leq N \leq 1000$
- $0 \leq nums[i] \leq 10^6$
- $1 \leq K \leq min(50, N)$
- The array must be split into **exactly K subarrays** 
- Each subarray must be **non-empty** 

 *The input and output formats provided below are only for testing with custom inputs. You only need to complete the core logic function.* 

### Input Format
- The first line contains two integers $N$ and $K$ — the size of the array and the number of subarrays
- The second line contains $N$ space-separated integers $nums[0], nums[1], ..., nums[N-1]$ — the elements of the array
### Output Format

Print a single integer: the **minimum possible value of the largest sum** among the $K$ subarrays

### Sample 1:
Input
Output
```
6 3
1 4 4 2 6 3
```
```
9

```
### Explanation:

One possible split: `[1,4,4]`, `[2,6]`, `[3]`. The sums are `9`, `8`, `3`. The maximum sum is `9`, which is the minimized largest sum.

### Sample 2:
Input
Output
```
8 4
2 3 5 7 1 4 2 6
```
```
10
```
### Explanation:

One possible split: `[2,3,5]`, `[7]`, `[1,4,2]`, `[6]`. The sums are `10`, `7`, `7`, `6`. The maximum sum is `10`, which is the minimized largest sum.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:57:56.187Z  

```cpp
#include <algorithm>
#include <vector>
using namespace std;

long long splitArray(vector<int>& nums, int K) {
    long long low = 0;
    long long high = 0;

    for (int x : nums) {
        low = max(low, static_cast<long long>(x));
        high += x;
    }

    long long ans = high;
    while (low <= high) {
        long long mid = low + (high - low) / 2;

        int subarrays = 1;
        long long currentSum = 0;
        bool possible = true;

        for (int x : nums) {
            if (static_cast<long long>(x) > mid) {
                possible = false;
                break;
            }
            if (currentSum + x <= mid) {
                currentSum += x;
            } else {
                ++subarrays;
                currentSum = x;
                if (subarrays > K) {
                    possible = false;
                    break;
                }
            }
        }

        if (possible) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SPLITARRAY)