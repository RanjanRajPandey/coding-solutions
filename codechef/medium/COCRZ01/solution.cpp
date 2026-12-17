#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int findMinimumRemovals(vector<vector<int>>& intervalList) {
        if (intervalList.empty()) {
            return 0;
        }

        sort(intervalList.begin(), intervalList.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 if (a[1] != b[1]) {
                     return a[1] < b[1];
                 }
                 return a[0] < b[0];
             });

        int removals = 0;
        int prevEnd = intervalList[0][1];

        for (size_t i = 1; i < intervalList.size(); ++i) {
            int start = intervalList[i][0];
            int end = intervalList[i][1];

            if (start < prevEnd) {
                ++removals;
            } else {
                prevEnd = end;
            }
        }

        return removals;
    }
};
