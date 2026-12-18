class Solution {
public:
    long long calculateWaysToClimb(int totalSteps) {
        if (totalSteps <= 2) {
            return totalSteps;
        }

        long long prev2 = 1; // ways to reach step 1
        long long prev1 = 2; // ways to reach step 2

        for (int i = 3; i <= totalSteps; i++) {
            long long current = prev1 + prev2;
            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
