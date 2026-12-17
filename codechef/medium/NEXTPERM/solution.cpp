#include <bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& p) {
    int n = static_cast<int>(p.size());
    int idx = -1;

    // 1. Find the rightmost index where p[i] < p[i + 1]
    for (int i = n - 2; i >= 0; --i) {
        if (p[i] < p[i + 1]) {
            idx = i;
            break;
        }
    }

    // 2. Find the rightmost element greater than p[idx]
    for (int j = n - 1; j > idx; --j) {
        if (p[j] > p[idx]) {
            swap(p[idx], p[j]);
            break;
        }
    }

    // 3. Reverse the suffix after idx to get the smallest next order
    reverse(p.begin() + idx + 1, p.end());
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) {
        return 0;
    }

    for (int tc = 0; tc < K; ++tc) {
        vector<int> p(N);
        for (int i = 0; i < N; ++i) {
            cin >> p[i];
        }

        nextPermutation(p);

        for (int i = 0; i < N; ++i) {
            if (i > 0) {
                cout << ' ';
            }
            cout << p[i];
        }
        cout << '\n';
    }

    return 0;
}