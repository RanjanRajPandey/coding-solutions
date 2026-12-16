# DISHOWNNN

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Dish Owner

This summer, there is a worldwide competition being held in Chef Town and some of the best chefs of the world are participating. The rules of this competition are quite simple.

Each participant needs to bring his or her best dish. The judges will initially assign a score to each of the dishes. Now, several rounds will follow. In each round, any two chefs will be called up on the stage. Each of the chefs can then choose any one dish to battle against the other chef and the one having the dish with the higher score will win this round. The winner of the round will also obtain all the dishes of the loser who will then be eliminated. In case both the dishes have equal scores, this round will be considered as a tie and nothing else will happen. Note that initially each chef will have only one dish and all the chefs play the rounds optimally.

Your task is to simulate and answer some queries related to this. You will be given  **N**  dishes numbered from  **1**  to  **N**  with the  **ith**  dish belonging to the  **ith**  chef initially. You will also be given an array  **S**  where  **S[i]**  denotes the score given by the judges to the  **ith**  dish before starting the rounds. You will have to answer  **Q**  queries, each of which can be of the following types :

- 0 x y : This denotes that the chef containing dish number x competes with the chef containing dish number y currently in this round. If a single chef is the owner of both the dishes, print "Invalid query!" (without quotes), otherwise execute and store the result of this round as described by the rules above.
- 1 x : You need to output the index of the chef containing dish x at this point.
### Input Format
- The first line contains an integer T, the number of test cases.
- Each test case consists of: A line containing an integer N, the number of chefs (and dishes). A line containing N space-separated integers: S[1] S[2] … S[N] — the initial scores of the dishes. A line containing an integer Q, the number of queries. Q lines, each containing a query in one of the following formats: 0 x y → Chef currently owning dish x competes with chef currently owning dish y. 1 x → Output the index of the chef currently owning dish x.
### Output Format

For each test, print in each line the answer for the queries as described in the problem statement.

### Constraints
- 1 ≤ T ≤ 25
- 1 ≤ N ≤ 10000(104)
- 0 ≤ S[i] ≤ 1000000(106)
- 1 ≤ Q ≤ 10000(104)
- 1 ≤ x, y ≤ N

### Sample 1:
Input
Output

```
1
2
1 2
2
0 1 2
1 1
```

```
2
```

### Explanation:

There are two chefs with scores of dishes  **1**  and  **2**  respectively. After the first query, chef  **2**  acquires dish  **1**  since  **S[2] > S[1]**. Hence, the answer for the second query, i.e owner of the  **first**  dish is chef  **2**.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T06:17:54.151Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int find_owner(int x, vector<int>& parent) {
    if (parent[x] == x) return x;
    return parent[x] = find_owner(parent[x], parent);
}

void solve() {
    int n;
    if (!(cin >> n)) return;

    vector<int> parent(n + 1);
    vector<int> maxScore(n + 1);

    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        cin >> maxScore[i];
    }

    int q;
    cin >> q;

    while (q--) {
        int type;
        cin >> type;

        if (type == 0) {
            int x, y;
            cin >> x >> y;
            int ownerX = find_owner(x, parent);
            int ownerY = find_owner(y, parent);

            if (ownerX == ownerY) {
                cout << "Invalid query!\n";
            } else if (maxScore[ownerX] > maxScore[ownerY]) {
                parent[ownerY] = ownerX;
            } else if (maxScore[ownerY] > maxScore[ownerX]) {
                parent[ownerX] = ownerY;
            }
        } else {
            int x;
            cin >> x;
            cout << find_owner(x, parent) << "\n";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/DISHOWNNN)