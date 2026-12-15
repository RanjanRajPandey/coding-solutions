# SLDW0103

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Longest Substring Without Repeating Characters

Given a string $S$ of length $N$, you have to output the length of the  **longest substring**  of $S$ with  **non-repeating characters**.

A  **substring**  is a contiguous sequence of characters within the string. The substring must not contain any character that appears more than once.

 **Example:** 

`S = "abcabcbb"`

- Longest substring without repeating characters: "abc"
- Output: 3
## Function Declaration
### Function Name

$longestUniqueSubstring$ – This function computes the length of the longest contiguous substring of a given string that contains no repeating characters.

### Parameters
- $S$ : A string of length $N$ consisting of characters (typically lowercase English letters, but the logic is character-agnostic).
### Return Value
- Returns an integer representing the maximum length of a substring of $S$ such that each character appears at most once in that substring.
## Constraints
- $2 \leq N \leq 10^5$
- $S$ contains valid characters (no restriction on character set unless specified)
- The solution should be efficient enough to handle large input sizes
### Input Format
- The first and only line of input contains a single string $S$.
### Output Format
- Output the length of the longest substring with no repeating characters.
### Sample 1:
Input
Output

```
abcabcbb
```

```
3
```

### Explanation:

The answer is "abc" with length 3.

### Sample 2:
Input
Output

```
bbbb
```

```
1
```

### Sample 3:
Input
Output

```
abcccdefg
```

```
5
```

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:29:12.998Z  

```java
import java.util.*;

class Solution {
    public int longestUniqueSubstring(String s) {
        if (s == null || s.length() == 0) {
            return 0;
        }

        Set<Character> seen = new HashSet<>();
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < s.length(); right++) {
            char current = s.charAt(right);

            // Shrink the window from the left until 'current' is no longer a duplicate
            while (seen.contains(current)) {
                seen.remove(s.charAt(left));
                left++;
            }

            seen.add(current);
            maxLen = Math.max(maxLen, right - left + 1);
        }

        return maxLen;
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SLDW0103)