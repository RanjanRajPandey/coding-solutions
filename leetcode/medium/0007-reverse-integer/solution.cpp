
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
