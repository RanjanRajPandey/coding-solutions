#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(int start, int k, int remainingSum,
                   vector<int>& current, vector<vector<int>>& result) {
        if (static_cast<int>(current.size()) == k) {
            if (remainingSum == 0) {
                result.push_back(current);
            }
            return;
        }

        for (int num = start; num <= 9; ++num) {
            if (num > remainingSum) {
                break;
            }
            current.push_back(num);
            backtrack(num + 1, k, remainingSum - num, current, result);
            current.pop_back();
        }
    }

public:
    vector<vector<int>> findCombinations(int combinationCount, int targetSum) {
        vector<vector<int>> result;
        if (combinationCount < 1 || combinationCount > 9 || targetSum <= 0) {
            return result;
        }

        vector<int> current;
        backtrack(1, combinationCount, targetSum, current, result);
        return result;
    }
};