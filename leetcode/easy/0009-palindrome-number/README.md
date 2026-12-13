# Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a  **palindrome**, and `false` otherwise.

 

Original
Java
 **Example 1:** 

```
Input:int x = 121;Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

 **Example 2:** 

```
Input:int x = -121;Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

 **Example 3:** 

```
Input:int x = 10;Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

 **Constraints:** 

- -231 <= x <= 231 - 1

 

 **Follow up:**  Could you solve it without converting the integer to a string?

## Solution

**Language:** Java  
**Runtime:** 13 ms (beats 97.73%)  
**Memory:** 45.3 MB (beats 82.18%)  
**Submitted:** 2026-12-13T14:17:14.996Z  

```java
class Solution {
    public boolean isPalindrome(int x) {
        int rev = 0;
        int num = x;
        while( x>0){
            int lastdig = x%10;
            rev = rev*10 + lastdig;
            x = x/10;
        }
        if( num == rev){
            return true;
        }else{
            return false;
        }
        
    }
}
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)