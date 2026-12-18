# VUUDN01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Calculates Edit Distance

Chef has two texts, $sourceText$ and $targetText$. Chef wants to transform the $sourceText$ into the $targetText$ using the minimum number of operations. The allowed operations are inserting a character, deleting a character, or replacing a character. Help Chef find the minimum number of such operations needed to convert one text into the other.

Chef needs your help to implement a function that calculates this minimum number of edit operations, also known as the edit distance between the two texts.

## Function Declaration
### Function Name

$calculateMinimumOperations$

### Parameters
- $sourceText$ (string): The original text that needs to be transformed.
- $targetText$ (string): The desired text after applying the operations.
- Both inputs consist of lowercase and/or uppercase English letters with length constraints typically up to 500 characters.
### Return Value
- Returns an integer representing the minimum number of edit operations.
- The output is a non-negative integer indicating the edit distance between the two texts.
- This value quantifies the least number of single-character edits needed for conversion.
## Constraints
- $1 \leq T \leq 50$
- $0 \leq |sourceText|, |targetText| \leq 500$
- Both $sourceText$ and $targetText$ contain only lowercase and uppercase English letters.
## Input Format
- The first line contains an integer $T$ — the number of test cases.
- Each test case consists of two lines:
- The first line contains the string $sourceText$.
- The second line contains the string $targetText$.
## Output Format
- For each test case, print a single line containing an integer — the minimum number of operations Chef needs to convert $sourceText$ into $targetText$.

Help Chef by implementing the $calculateMinimumOperations$ function to find this minimum number of edit operations for each test case.

### Sample 1:
Input
Output
```
4
kitten
sitting
flaw
lawn
abc
abc
intention
execution
```
```
3
2
0
5
```
### Explanation:
-

 **Test Case 1 :** `"kitten" -> "sitting"`

- Substitute `k -> s`
- Substitute `e -> i`
- Insert `g` at the end Total edits = **3** 
-

 **Test Case 2 :** `"flaw" -> "lawn"`

- Delete `f` -> `"law"`
- Insert `n` at the end -> `"lawn"` Total edits = **2** 
-

 **Test Case 3 :** `"abc" -> "abc"` Strings are identical. Total edits = **0** 

-

 **Test Case 4 :** `"intention" -> "execution"` One optimal sequence is:

- Delete `t` -> `"inention"`
- Replace `i -> e` ? `"enention"`
- Replace `n -> x` ? `"exention"`
- Replace `n -> c` ? `"exection"`
- Insert `u` -> `"execution"` Total edits = **5** 
### Sample 2:
Input
Output
```
2
abcdef
azced
pqrst
pqrstu
```
```
3
1
```
### Explanation:
-

 **Test Case 1** Convert `"abcdef"` to `"azced"`.

One valid way is:

- Replace **`b` -> `z`** -> `"azcdef"`
- Delete **`d`** -> `"azcef"`
- Replace **`f` -> `d`** -> `"azced"`

Total operations = **3**.

-

 **Test Case 2 :** Convert `"pqrst"` to `"pqrstu"`.

One valid way is:

- Insert **`u`** at the end -> `"pqrstu"`

Total operations = **1**.

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:31:47.465Z  

```cpp
int calculateMinimumOperations(string sourceText, string targetText) {
    int n = static_cast<int>(sourceText.size());
    int m = static_cast<int>(targetText.size());

    // Space-optimized DP: prev[j] = edit distance for sourceText[0..i-1] and targetText[0..j-1]
    vector<int> prev(m + 1, 0), curr(m + 1, 0);

    for (int j = 0; j <= m; j++) {
        prev[j] = j;
    }

    for (int i = 1; i <= n; i++) {
        curr[0] = i;
        for (int j = 1; j <= m; j++) {
            if (sourceText[i - 1] == targetText[j - 1]) {
                curr[j] = prev[j - 1];
            } else {
                curr[j] = 1 + min({prev[j], curr[j - 1], prev[j - 1]});
            }
        }
        prev.swap(curr);
    }

    return prev[m];
}
```

---

[View on CodeChef](https://www.codechef.com/problems/VUUDN01)