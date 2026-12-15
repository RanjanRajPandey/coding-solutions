# JVPREPJCF05

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Sort a Map by Values

You’re working on a leaderboard feature for a quiz app. The scores of users are stored in a `HashMap<String, Integer>`, where the key is the username and the value is their score.

Your task is to write a program that  **sorts this map by values in descending order**  (i.e., highest score first), and prints each key-value pair on a new line in the format:
`username: score`

### Input Format
- First line: An integer N, the number of entries in the map.
- Next N lines: Each line contains a username and score, separated by a space.
### Output Format
- Print the sorted key-value pairs (by score descending), one per line, in the format: username: score
### Constraints
- 1 <= N <= 1000
- username contains only lowercase letters and no spaces.
- 0 <= score <= 10^6
- No duplicate usernames.
### Sample 1:
Input
Output

```
4
alice 250
bob 450
carol 300
dave 400

```

```
bob: 450
dave: 400
carol: 300
alice: 250

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:46:36.925Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    unordered_map<string, int> scores;
    for (int i = 0; i < n; i++) {
        string username;
        int score;
        cin >> username >> score;
        scores[username] = score;
    }

    // Move map entries into a vector of pairs so they can be sorted
    vector<pair<string, int>> sortedScores(scores.begin(), scores.end());

    sort(sortedScores.begin(), sortedScores.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) {
            return a.second > b.second; // Primary: score descending
        }
        return a.first < b.first; // Tie-breaker: username ascending
    });

    for (const auto& entry : sortedScores) {
        cout << entry.first << ": " << entry.second << "\n";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/JVPREPJCF05)