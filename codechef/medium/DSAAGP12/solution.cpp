#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        long long current_sum = 0;
        long long max_sum = LLONG_MIN;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;

            // Either extend the previous subarray or start a new one at x
            current_sum = max(x, current_sum + x);
            max_sum = max(max_sum, current_sum);
        }

        cout << max_sum << "\n";
    }

    return 0;
}