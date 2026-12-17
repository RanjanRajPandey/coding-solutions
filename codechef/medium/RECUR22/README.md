# RECUR22

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### All Possible Subsets

You are given an Array and you have to output all possible subsets of that array.

For Example: Let the array Arr = [1, 2, 3], It's possible subsets include:

- {}
- {1}
- {2}
- {3}
- {1, 2}
- {2, 3}
- {1, 3}
- {1, 2, 3}

 **Note** - Print the subsets in sorted order.

### Input Format
- The first line of input will contain a single integer $N$, denoting the number of integers in the array.
- The second line contains $N$ integers.
### Output Format

Output All the possible subsets of the given array.

### Constraints
- $1 \leq N \leq 10$
- $1 \leq A_i \leq 10^5$
- There are no duplicate values in the array.
### Sample 1:
Input
Output
```
3
1 2 3
```
```
  
1
1 2
1 2 3
1 3
2
2 3
3
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:44:08.487Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/RECUR22)