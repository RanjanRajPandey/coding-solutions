# IEIJT01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:17:22.153Z  

```c_cpp
class Solution {
public:
    int totalFruits(vector<int>& fruits) {
        unordered_map<int, int> freq;
        int left = 0;
        int maxFruits = 0;

        for (int right = 0; right < static_cast<int>(fruits.size()); ++right) {
            freq[fruits[right]]++;

            while (freq.size() > 2) {
                int leftFruit = fruits[left];
                freq[leftFruit]--;
                if (freq[leftFruit] == 0) {
                    freq.erase(leftFruit);
                }
                left++;
            }

            maxFruits = max(maxFruits, right - left + 1);
        }

        return maxFruits;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/IEIJT01)