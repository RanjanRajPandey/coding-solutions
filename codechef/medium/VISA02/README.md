# VISA02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Jump Game

You are positioned at the start of an array where each element represents the maximum number of steps you can jump forward from that position. Your goal is to determine if you can reach the last position of the array.

At each index $i$, you can jump any number of steps between 1 and $A[i]$ forward. For example, if $A[i] = 3$, you can jump 1, 2, or 3 positions ahead from index $i$.

### Input Format
- First line contains $N$ - the length of the array
- Second line contains $N$ space-separated integers $A_1, A_2, ..., A_N$
### Output Format
- Print "YES" if you can reach the last index, "NO" otherwise
### Constraints
- $1 \leq N \leq 10^4$
- $0 \leq A_i \leq 10^5$
### Sample 1:
Input
Output
```
5
2 3 1 1 4
```
```
YES
```
### Explanation:
- Array = [2, 3, 1, 1, 4]
- Possible path: Index 0 -> Index 1 -> Index 4
- At index 0, jump 1 step to index 1
- At index 1, jump 3 steps to reach index 4 (end)
### Sample 2:
Input
Output
```
5
3 2 1 0 4
```
```
NO
```
### Explanation:
- Array = [3, 2, 1, 0, 4]
- No matter what path you take, you'll always reach index 3
- At index 3, maximum jump length is 0, making it impossible to reach index 4

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:51:53.334Z  

```cpp
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

bool canReachEnd(const vector<long long>& a) {
    int n = static_cast<int>(a.size());
    long long maxReach = 0;

    for (int i = 0; i < n; ++i) {
        if (i > maxReach) {
            return false;
        }
        maxReach = max(maxReach, static_cast<long long>(i) + a[i]);
        if (maxReach >= n - 1) {
            return true;
        }
    }

    return maxReach >= n - 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    cout << (canReachEnd(a) ? "YES" : "NO") << '\n';
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/VISA02)