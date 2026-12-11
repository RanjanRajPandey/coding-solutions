# Reverse Integer

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a signed 32-bit integer `x`, return `x` *with its digits reversed*. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

 **Assume the environment does not allow you to store 64-bit integers (signed or unsigned).** 

 

Original
C++
 **Example 1:** 

```
Input: x = 123
Output: 321

```

 **Example 2:** 

```
Input: x = -123
Output: -321

```

 **Example 3:** 

```
Input: x = 120
Output: 21

```

 

 **Constraints:** 

- -231 <= x <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 64.68%)  
**Memory:** 8.5 MB (beats 58.89%)  
**Submitted:** 2026-12-11T07:50:40.862Z  

```cpp

#include <climits>

class Solution {
public:
    int reverse(int x) {
        int revNum = 0;

        while (x != 0) {
            int digit = x % 10;

            // Check positive overflow
            if (revNum > INT_MAX / 10 ||
                (revNum == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            // Check negative overflow
            if (revNum < INT_MIN / 10 ||
                (revNum == INT_MIN / 10 && digit < -8)) {
                return 0;
            }

            revNum = revNum * 10 + digit;
            x /= 10;
        }

        return revNum;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/reverse-integer/)