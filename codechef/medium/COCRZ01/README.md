# COCRZ01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Removes Overlapping Intervals

Chef has a list of $N$ intervals, where each interval is represented by a start point and an end point.

Chef wants to remove the minimum number of intervals such that no two remaining intervals overlap.

Help Chef determine the minimum number of intervals that must be removed.

 **Note:** 

- Each interval is represented as $[start, end]$, where $start < end$.
- Two intervals $[s_1, e_1]$ and $[s_2, e_2]$ are considered non-overlapping if $e_1 \le s_2$ or $e_2 \le s_1$.
- Intervals that touch only at their endpoints, such as $[1,2]$ and $[2,3]$, are considered non-overlapping.
### Function Declaration

 **Function Name** 

- `findMinimumRemovals`

 **Parameters** 

- `intervalList`: A reference to a vector of intervals, where each interval is represented by a vector containing two integers, denoting its start and end points.

 **Return Value** 

- Return an integer representing the minimum number of intervals that must be removed so that no two remaining intervals overlap.
### Input Format
- The first line contains an integer $T$, denoting the number of test cases.
- For each test case:
- The first line contains an integer $N$, denoting the number of intervals.
- The next $N$ lines each contain two space-separated integers $start_i$ and $end_i$, representing the start and end points of the $i$-th interval.
### Output Format

For each test case, print a single integer on a separate line representing the minimum number of intervals that must be removed.

### Constraints
- $1 \le T \le 10$
- $1 \le N \le 10^4$
- $-5 \times 10^4 \le start_i \lt end_i \le 5 \times 10^4$
### Sample 1:
Input
Output
```
3
3
0 1
3 4
1 2
3
1 2
1 3
1 4
3
1 2
1 4
2 4
```
```
0
2
1
```
### Explanation:

 **Test Case 1:** All three intervals $[0,1]$, $[1,2]$, and $[3,4]$ are non-overlapping. Therefore, no intervals need to be removed.

 **Test Case 2:** The intervals $[1,2]$, $[1,3]$, and $[1,4]$ overlap with one another. At most one interval can be retained. Therefore, two intervals must be removed.

 **Test Case 3:** Removing the interval $[1,4]$ leaves the non-overlapping intervals $[1,2]$ and $[2,4]$. Therefore, only one interval needs to be removed.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:47:06.370Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/COCRZ01)