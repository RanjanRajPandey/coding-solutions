#include <algorithm>
#include <vector>
using namespace std;

long long splitArray(vector<int>& nums, int K) {
    long long low = 0;
    long long high = 0;

    for (int x : nums) {
        low = max(low, static_cast<long long>(x));
        high += x;
    }

    long long ans = high;
    while (low <= high) {
        long long mid = low + (high - low) / 2;

        int subarrays = 1;
        long long currentSum = 0;
        bool possible = true;

        for (int x : nums) {
            if (static_cast<long long>(x) > mid) {
                possible = false;
                break;
            }
            if (currentSum + x <= mid) {
                currentSum += x;
            } else {
                ++subarrays;
                currentSum = x;
                if (subarrays > K) {
                    possible = false;
                    break;
                }
            }
        }

        if (possible) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans;
}