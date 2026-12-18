class Solution {
public:
    long long calculateMaxRobbery(const vector<int>& houseValues) {
        int n = static_cast<int>(houseValues.size());
        if (n == 0) {
            return 0;
        }
        if (n == 1) {
            return houseValues[0];
        }

        long long prev2 = houseValues[0];                     // max loot up to house 0
        long long prev1 = max<long long>(houseValues[0], houseValues[1]); // max loot up to house 1

        for (int i = 2; i < n; i++) {
            long long current = max(prev1, prev2 + houseValues[i]);
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};