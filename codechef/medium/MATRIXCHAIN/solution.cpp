#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int matrixMultiplication(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) {
            return 0;
        }

        const long long INF = 1e18;
        // dp[i][j] = minimum scalar multiplications for matrices A_i ... A_j
        // where matrix A_k has dimensions nums[k - 1] x nums[k]
        vector<vector<long long>> dp(n, vector<long long>(n, 0));

        for (int len = 2; len < n; len++) {
            for (int i = 1; i + len - 1 < n; i++) {
                int j = i + len - 1;
                dp[i][j] = INF;

                for (int k = i; k < j; k++) {
                    long long cost = dp[i][k] + dp[k + 1][j] +
                                     1LL * nums[i - 1] * nums[k] * nums[j];
                    dp[i][j] = min(dp[i][j], cost);
                }
            }
        }

        return static_cast<int>(dp[1][n - 1]);
    }
};