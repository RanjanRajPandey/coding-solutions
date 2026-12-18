# DAA087

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Longest Common Subsequence

You are given two strings $S$ and $T$. Find the length of the largest string $K$ such that it is a subsequence of both $S$ and $T$.

### Input Format
- First line of the input contains the string $S$.
- Second line of the input contains the string $T$.
### Output Format

Output on a single line the maximum size of the subsequence that is common to $S$ and $T$.

### Constraints
- $1 \leq |S| \leq 1000$
- $1 \leq |T| \leq 1000$
- $S$ and $T$ are made up of lower case english characters.
### Sample 1:
Input
Output
```
code
chef
```
```
2
```
### Sample 2:
Input
Output
```
abc
def 
```
```
0
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:25:57.103Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    int n = s.length();
    int m = t.length();

    // dp[i][j] stores the LCS length of s[0..i-1] and t[0..j-1]
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (s[i - 1] == t[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    cout << dp[n][m] << "\n";
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DAA087)