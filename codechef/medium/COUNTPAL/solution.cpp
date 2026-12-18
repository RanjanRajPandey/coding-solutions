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