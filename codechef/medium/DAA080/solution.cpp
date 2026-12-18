#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, w_max;
    if (!(cin >> n >> w_max)) {
        return 0;
    }

    // dp[w] = maximum value achievable with total weight <= w
    vector<long long> dp(w_max + 1, 0);

    for (int i = 0; i < n; i++) {
        int w, v;
        cin >> w >> v;

        // Traverse backwards so each item is used at most once
        for (int cap = w_max; cap >= w; cap--) {
            dp[cap] = max(dp[cap], dp[cap - w] + v);
        }
    }

    cout << dp[w_max] << "\n";
    return 0;
}