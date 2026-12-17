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