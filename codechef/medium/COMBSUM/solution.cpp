void findCombinations(int index, vector<int>& arr, int target,
                      vector<int>& current, vector<vector<int>>& result) {
    if (target == 0) {
        result.push_back(current);
        return;
    }

    if (index >= static_cast<int>(arr.size()) || target < 0) {
        return;
    }

    // Option 1: Pick arr[index] again (stay at 'index')
    if (arr[index] <= target) {
        current.push_back(arr[index]);
        findCombinations(index, arr, target - arr[index], current, result);
        current.pop_back();
    }

    // Option 2: Skip arr[index] (move to 'index + 1')
    findCombinations(index + 1, arr, target, current, result);
}