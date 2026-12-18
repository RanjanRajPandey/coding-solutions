int countTargetSumExpressions(vector<int>& numbers, int targetSum) {
    long long totalSum = 0;
    for (int x : numbers) {
        totalSum += x;
    }

    // Partitioning into P (assigned '+') and N (assigned '-') gives:
    // P - N = targetSum and P + N = totalSum  =>  2 * P = totalSum + targetSum
    if (abs(static_cast<long long>(targetSum)) > totalSum) {
        return 0;
    }
    if ((totalSum + targetSum) % 2 != 0) {
        return 0;
    }

    int subsetTarget = static_cast<int>((totalSum + targetSum) / 2);

    // dp[s] = number of ways to pick a subset summing to s
    vector<int> dp(subsetTarget + 1, 0);
    dp[0] = 1;

    for (int num : numbers) {
        for (int s = subsetTarget; s >= num; s--) {
            dp[s] += dp[s - num];
        }
    }

    return dp[subsetTarget];
}