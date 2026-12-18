class Solution {
public:
    int minimumEnergyToReachLastRooftop(int n, int k, vector<int>& heights) {
        if (n <= 1) {
            return 0;
        }

        const int INF = 1e9;
        vector<int> dp(n, INF);
        dp[0] = 0;

        for (int i = 1; i < n; i++) {
            int start = max(0, i - k);
            for (int j = start; j < i; j++) {
                dp[i] = min(dp[i], dp[j] + abs(heights[i] - heights[j]));
            }
        }

        return dp[n - 1];
    }
};