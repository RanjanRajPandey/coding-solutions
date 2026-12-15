# GLEAN07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Array Triplets

Given an array of integers, count all triplets where sum of any two elements equals the third element. A triplet can have any arrangement of elements (i.e., sum of first two equals third, or sum of first and third equals second, etc.).

### Input Format
- First line contains $T$, the number of test cases
- For each test case: First line contains $N$ Second line contains $N$ space-separated integers
### Output Format
- For each test case, print the count of valid triplets.
### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 10^3$
- $1 \leq arr_i \leq 10^5$
### Sample 1:
Input
Output

```
3
4
1 5 3 2
3
2 3 4
5
1 2 3 4 5
```

```
2
0
4
```

### Explanation:

 **Test Case 1:** 

- Two triplets: (1,2,3) and (2,3,5)
- 1 + 2 = 3 and 2 + 3 = 5

 **Test Case 2:** 

- No triplets exist where sum of two equals third

 **Test Case 3:** 

- Four triplets found: (1,4,5), (2,3,5), (1,3,4), (1,2,3)
- Having duplicate values can create multiple valid triplets

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:12:32.603Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N;
        cin >> N;

        vector<long long> a(N);
        for (int i = 0; i < N; ++i) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        long long ans = 0;
        for (int k = 2; k < N; ++k) {
            long long target = a[k];
            int l = 0, r = k - 1;

            while (l < r) {
                long long sum = a[l] + a[r];
                if (sum < target) {
                    ++l;
                } else if (sum > target) {
                    --r;
                } else {
                    if (a[l] == a[r]) {
                        long long cnt = r - l + 1;
                        ans += cnt * (cnt - 1) / 2;
                        break;
                    } else {
                        long long leftVal = a[l];
                        long long rightVal = a[r];
                        long long cL = 0, cR = 0;

                        while (l < r && a[l] == leftVal) {
                            ++cL;
                            ++l;
                        }
                        while (l <= r && a[r] == rightVal) {
                            ++cR;
                            --r;
                        }
                        ans += cL * cR;
                    }
                }
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GLEAN07)