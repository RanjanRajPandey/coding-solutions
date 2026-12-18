int calculateMinimumOperations(string sourceText, string targetText) {
    int n = static_cast<int>(sourceText.size());
    int m = static_cast<int>(targetText.size());

    // Space-optimized DP: prev[j] = edit distance for sourceText[0..i-1] and targetText[0..j-1]
    vector<int> prev(m + 1, 0), curr(m + 1, 0);

    for (int j = 0; j <= m; j++) {
        prev[j] = j;
    }

    for (int i = 1; i <= n; i++) {
        curr[0] = i;
        for (int j = 1; j <= m; j++) {
            if (sourceText[i - 1] == targetText[j - 1]) {
                curr[j] = prev[j - 1];
            } else {
                curr[j] = 1 + min({prev[j], curr[j - 1], prev[j - 1]});
            }
        }
        prev.swap(curr);
    }

    return prev[m];
}