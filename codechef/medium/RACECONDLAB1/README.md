# RACECONDLAB1

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:04:25.563Z  

```c_cpp
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <array>

using namespace std;

static string makeKey(const string& s) {
    array<int, 26> freq{};
    for (char c : s) {
        freq[c - 'a']++;
    }
    string key;
    key.reserve(s.size() * 2);
    for (int count : freq) {
        key.push_back('#');
        key += to_string(count);
    }
    return key;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    unordered_map<string, vector<string>> groups;
    groups.reserve(n);
    vector<string> groupOrder;
    groupOrder.reserve(n);

    for (int i = 0; i < n; ++i) {
        string word;
        cin >> word;
        string key = makeKey(word);
        if (groups.find(key) == groups.end()) {
            groupOrder.push_back(key);
        }
        groups[key].push_back(word);
    }

    for (const string& key : groupOrder) {
        const auto& words = groups[key];
        for (size_t i = 0; i < words.size(); ++i) {
            if (i > 0) cout << ' ';
            cout << words[i];
        }
        cout << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/RACECONDLAB1)