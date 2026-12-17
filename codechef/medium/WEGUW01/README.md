# WEGUW01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Generates Letter Combinations

Chef has found an old phone keypad and wants to explore all the possible letter combinations that can be generated from a given string of digits. Each digit from 0 to 9 maps to a set of letters just like on a traditional telephone keypad

0: "" 1: "" 2: "abc" 3: "def" 4: "ghi" 5: "jkl" 6: "mno" 7: "pqrs" 8: "tuv" 9: "wxyz"

Chef wants to generate every possible string by replacing each digit with one of its corresponding letters.

Help Chef by writing a function that takes the input digits $inputDigits$ and returns all possible letter combinations that the number could represent. If Chef provides an empty string, then no combinations should be returned.

## Function Declaration
### Function Name

$getLetterCombinations$ - This function generates all possible letter combinations that the input digits could represent on a phone keypad.

### Parameters
- $inputDigits$ : A string containing digits from $0$ to $9$ inclusive. Each digit maps to a set of letters as on a traditional phone keypad.
### Return Value
- Returns a string containing all possible letter combinations.
- Each string in the array represents one valid letter combination.
- The output vector is empty if $inputDigits$ is empty.
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq |\text{inputDigits}| \leq 4$
- Each character in `inputDigits` is a digit in the range $['0', '9']$.
### Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each test case consists of a single line containing the string $inputDigits$.
### Output Format
- For each test case, print all possible letter combinations that the input digits could represent.
- Print the combinations separated by spaces in any order.
- If there are no combinations, print an empty line.
### Sample 1:
Input
Output
```
3
2
23
234
```
```
a b c
ad ae af bd be bf cd ce cf
adg adh adi aeg aeh aei afg afh afi bdg bdh bdi beg beh bei bfg bfh bfi cdg cdh cdi ceg ceh cei cfg cfh cfi

```
### Explanation:
- For input "2": digit '2' maps to letters a, b, c; output all single letters.
- For input "23": digit '2' -> a,b,c and '3' -> d,e,f; combine each letter of '2' with each of '3'.
- For input "234": digits map to '2'-> a,b,c, '3' -> d,e,f, '4' -> g,h,i; output all combinations picking one letter from each digit in order.
### Sample 2:
Input
Output
```
2
79
9
```
```
pw px py pz qw qx qy qz rw rx ry rz sw sx sy sz
w x y z
```
### Explanation:
- t=1: Digits "79" map to "pqrs" and "wxyz". Output is all combinations of letters from these two sets in order.
- t=2: Digit "9" maps to "wxyz". Output is each letter alone as single combinations.
### Sample 3:
Input
Output
```
1
8
```
```
t u v
```
### Explanation:
- For input digit '8', the corresponding letters on a phone keypad are 't', 'u', and 'v'. Hence, the output is "t u v".

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:10:26.502Z  

```cpp
#include <string>
#include <vector>
using namespace std;

class Solution {
private:
    void backtrack(int index, const string& digits,
                   const vector<string>& keypad,
                   string& current, vector<string>& result) {
        if (index == static_cast<int>(digits.size())) {
            result.push_back(current);
            return;
        }

        int d = digits[index] - '0';
        const string& letters = keypad[d];
        for (char ch : letters) {
            current.push_back(ch);
            backtrack(index + 1, digits, keypad, current, result);
            current.pop_back();
        }
    }

public:
    vector<string> getLetterCombinations(string inputDigits) {
        vector<string> result;
        if (inputDigits.empty()) {
            return result;
        }

        static const vector<string> keypad = {
            "",     // 0
            "",     // 1
            "abc",  // 2
            "def",  // 3
            "ghi",  // 4
            "jkl",  // 5
            "mno",  // 6
            "pqrs", // 7
            "tuv",  // 8
            "wxyz"  // 9
        };

        string current;
        current.reserve(inputDigits.size());
        backtrack(0, inputDigits, keypad, current, result);
        return result;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/WEGUW01)