#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinimumCoins(vector<int>& coinDenominations, int totalAmount) {
        if (totalAmount == 0) {
            return 0;
        }

        const int INF = totalAmount + 1;
        vector<int> dp(totalAmount + 1, INF);
        dp[0] = 0;

        for (int coin : coinDenominations) {
            if (coin > totalAmount) {
                continue;
            }
            for (int amount = coin; amount <= totalAmount; amount++) {
                if (dp[amount - coin] != INF) {
                    dp[amount] = min(dp[amount], dp[amount - coin] + 1);
                }
            }
        }

        return dp[totalAmount] == INF ? -1 : dp[totalAmount];
    }
};