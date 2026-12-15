# GRPANGM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Group Anagram

You are given $N$ strings consisting of lowercase English letters.
Two strings are called anagrams if they contain the same characters with the same frequency, possibly in a different order.

Your task is to group all anagrams together.

### Input Format
- The input consists of multiple lines. The first line contains a single integer $N$, the number of strings. The next $N$ lines each contain one string consisting of lowercase English letters.
### Output Format
- Print the grouped anagrams. Print each group on a new line in order of first occurrence. Print words of a group in their original order, separated by a single space.
### Constraints
- $1 \le N \le 100000$
- $1 \le |S_i| \le 100$
- All strings contain only lowercase English letters.
### Sample 1:
Input
Output

```
6
eat
tea
tan
ate
nat
bat
```

```
eat tea ate
tan nat
bat
```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:04:19.467Z  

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

[View on CodeChef](https://www.codechef.com/problems/GRPANGM)