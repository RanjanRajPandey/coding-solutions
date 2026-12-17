#include <string>
#include <vector>
using namespace std;

void backtrackParens(int n, int openCount, int closeCount,
                     string& current, vector<string>& result) {
    if (static_cast<int>(current.size()) == 2 * n) {
        result.push_back(current);
        return;
    }

    if (openCount < n) {
        current.push_back('(');
        backtrackParens(n, openCount + 1, closeCount, current, result);
        current.pop_back();
    }

    if (closeCount < openCount) {
        current.push_back(')');
        backtrackParens(n, openCount, closeCount + 1, current, result);
        current.pop_back();
    }
}

vector<string> generate(int n) {
    vector<string> result;
    if (n <= 0) {
        return result;
    }

    string current;
    current.reserve(2 * n);
    backtrackParens(n, 0, 0, current, result);
    return result;
}