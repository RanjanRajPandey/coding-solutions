# COUNTPAL

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count palindromes

Each palindrome can be always created from the other palindromes, since a single character is also a palindrome. For example, the string "bobseesanna" can be created by some ways: *bobseesanna = bob + sees + anna* bobseesanna = bob + s + ee + s + anna * bobseesanna = b + o + b + sees + a + n + n + a... We want to take the value of function CountPal(s) which is the number of different ways to use the palindromes to create the string s by the above method.

### Input

The string s

### Output

The value of function CountPal(s), taking the modulo of 1 000 000 007 (109+7)

### Limitations

0 < |s| <= 1000

### Sample 1:
Input
Output
```
bobseesanna
```
```
18
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:29:17.044Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countWays(string s) {
        const long long MOD = 1000000007LL;
        int n = static_cast<int>(s.size());
        if (n == 0) {
            return 0;
        }

        // isPal[i][j] = true if s[i..j] is a palindrome
        vector<vector<bool>> isPal(n, vector<bool>(n, false));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j] && (j - i <= 2 || isPal[i + 1][j - 1])) {
                    isPal[i][j] = true;
                }
            }
        }

        // dp[i] = number of ways to partition s[0..i-1] into palindromes
        vector<long long> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                if (isPal[j][i - 1]) {
                    dp[i] = (dp[i] + dp[j]) % MOD;
                }
            }
        }

        return dp[n];
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/COUNTPAL)