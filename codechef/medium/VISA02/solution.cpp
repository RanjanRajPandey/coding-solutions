#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

bool canReachEnd(const vector<long long>& a) {
    int n = static_cast<int>(a.size());
    long long maxReach = 0;

    for (int i = 0; i < n; ++i) {
        if (i > maxReach) {
            return false;
        }
        maxReach = max(maxReach, static_cast<long long>(i) + a[i]);
        if (maxReach >= n - 1) {
            return true;
        }
    }

    return maxReach >= n - 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    cout << (canReachEnd(a) ? "YES" : "NO") << '\n';
    return 0;
}