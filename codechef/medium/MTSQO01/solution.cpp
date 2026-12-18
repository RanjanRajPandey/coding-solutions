class Solution {
public:
    int calculateMaxRobAmount(const vector<int>& houseMoneyList) {
        int n = static_cast<int>(houseMoneyList.size());
        if (n == 0) {
            return 0;
        }
        if (n == 1) {
            return houseMoneyList[0];
        }

        auto robLinear = [&](int start, int end) -> int {
            int prev2 = 0; // dp[i - 2]
            int prev1 = 0; // dp[i - 1]
            for (int i = start; i <= end; i++) {
                int curr = max(prev1, prev2 + houseMoneyList[i]);
                prev2 = prev1;
                prev1 = curr;
            }
            return prev1;
        };

        // Either exclude the last house (rob [0 .. n-2]) or exclude the first house (rob [1 .. n-1])
        return max(robLinear(0, n - 2), robLinear(1, n - 1));
    }
};
