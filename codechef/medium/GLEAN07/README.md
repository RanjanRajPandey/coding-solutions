# GLEAN07

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:12:03.133Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N, M;
        cin >> N >> M;
        string S, Tstr;
        cin >> S >> Tstr;

        int need[26] = {0};
        int requiredDistinct = 0;
        for (char c : Tstr) {
            int idx = c - 'a';
            if (need[idx] == 0) {
                requiredDistinct++;
            }
            need[idx]++;
        }

        int window[26] = {0};
        int formed = 0;
        int l = 0;
        int bestLen = INT_MAX;
        int bestStart = -1;

        for (int r = 0; r < N; ++r) {
            int rIdx = S[r] - 'a';
            window[rIdx]++;
            if (need[rIdx] > 0 && window[rIdx] == need[rIdx]) {
                formed++;
            }

            while (formed == requiredDistinct && l <= r) {
                int curLen = r - l + 1;
                if (curLen < bestLen) {
                    bestLen = curLen;
                    bestStart = l;
                }

                int lIdx = S[l] - 'a';
                if (need[lIdx] > 0 && window[lIdx] == need[lIdx]) {
                    formed--;
                }
                window[lIdx]--;
                l++;
            }
        }

        if (bestStart == -1) {
            cout << -1 << '\n';
        } else {
            cout << S.substr(bestStart, bestLen) << '\n';
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GLEAN07)