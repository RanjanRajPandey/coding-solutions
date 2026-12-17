# MINEATING

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Minimum Eating Speed

You are given $N$ **piles** of fruits, where the $i^\text{th}$ pile has $A[i]$ fruits. You have **H hours** to finish eating all the fruits.

You can choose an eating speed of **K fruits per hour**.

- In one hour, you pick one pile and eat up to $K$ fruits.
- If the pile has fewer than $K$ fruits, you eat the entire pile and stop for that hour.

Find the **minimum integer K** such that you can finish all the fruits within $H$ hours.

## Function Declaration
### Function Name

$findMinK$ – This function determines the minimum eating speed required to finish all piles within the given time.

### Parameters
- $piles$ : An array representing the number of fruits in each pile.
- $N$ : The number of piles.
- $H$ : The total number of hours available.
### Return Value
- Returns a single integer — the **minimum eating speed** $K$.
## Constraints
- $1 ≤ N ≤ 10^4$
- $N ≤ H ≤ 10^9$
- $1 ≤ piles[i] ≤ 10^9$
- $K$ must be an integer
### Input Format
- The first line contains two space-separated integers $N$ and $H$ — the number of piles and the number of hours.
- The second line contains $N$ space-separated integers representing the number of fruits in each pile.
### Output Format
- Print a single integer — the minimum value of $K$.
### Sample 1:
Input
Output
```
3 5
4 8 5

```
```
4

```
### Explanation:
- If speed = 4:
- Pile 1 (4) -> 1 hour
- Pile 2 (8) -> 2 hours
- Pile 3 (5) -> 2 hours
- Total = 5 hours
- Smaller speeds (3, 2, 1) would take more than 5 hours. So, answer = 4.
### Sample 2:
Input
Output
```
5 10
2 4 6 8 10
```
```
4
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:45:54.715Z  

```cpp
long long hoursNeeded(int piles[], int N, long long speed) {
    long long totalHours = 0;
    for (int i = 0; i < N; ++i) {
        totalHours += (static_cast<long long>(piles[i]) + speed - 1) / speed;
    }
    return totalHours;
}

int findMinK(int piles[], int N, long long H) {
    long long low = 1;
    long long high = 1;
    for (int i = 0; i < N; ++i) {
        if (piles[i] > high) {
            high = piles[i];
        }
    }

    long long ans = high;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (hoursNeeded(piles, N, mid) <= H) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return static_cast<int>(ans);
}
```

---

[View on CodeChef](https://www.codechef.com/problems/MINEATING)