#include <algorithm>
#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(int start, const vector<int>& arr, vector<int>& current, vector<vector<int>>& result) {
        for (int i = start; i < static_cast<int>(arr.size()); ++i) {
            current.push_back(arr[i]);
            result.push_back(current);
            backtrack(i + 1, arr, current, result);
            current.pop_back();
        }
    }

public:
    vector<vector<int>> getAllSubsets(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        vector<vector<int>> result;
        vector<int> current;
        backtrack(0, arr, current, result);
        return result;
    }
};