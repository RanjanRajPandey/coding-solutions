# NEXTPERM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Next Permutation

It is an interesting exercise to write a program to print out all permutations of $1, 2, …, n$. However, since there are $6227020800$ permutations of $1, 2, …, 13$, it is unlikely that we would ever run this program on an input of size more than $10$.

However, here is another interesting problem whose solution can also be used to generate permutations. We can order the permutations of $1, 2, …, n$ under the lexicographic (or dictionary) order. Here are the permutations of $1,2,3$ in lexicographic order:

$1 \, 2 \, 3 \quad 1 \, 3 \, 2 \quad 2 \, 1 \, 3 \quad 2 \, 3 \, 1 \quad 3 \, 1 \, 2 \quad 3 \, 2 \, 1$

The problem we have is the following: given a permutation of $1,2, …, n$, generate the next permutation in lexicographic order. For example, for $2 3 1 4$ the answer is $2 3 4 1$.

### Input:

The first line of the input contains two integers, $N$ and $K$. This is followed by $K$ lines, each of which contains one permutation of $1, 2,…,N$.

### Output:

The output should consist of $K$ lines. Line $i$ should contain the lexicographically next permutation correponding to the permutation on line $i+1$ in the input.

It is guaranteed that for every given permutation, a lexicographically next permutation always exists

### Constraints:
- $1 \leq N \leq 1000$.
- $1 \leq K \leq 10$.
### Sample 1:
Input
Output
```
3 2
3 1 2
2 3 1

```
```
3 2 1
3 1 2

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:48:45.832Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int>& p) {
    int n = static_cast<int>(p.size());
    int idx = -1;

    // 1. Find the rightmost index where p[i] < p[i + 1]
    for (int i = n - 2; i >= 0; --i) {
        if (p[i] < p[i + 1]) {
            idx = i;
            break;
        }
    }

    // 2. Find the rightmost element greater than p[idx]
    for (int j = n - 1; j > idx; --j) {
        if (p[j] > p[idx]) {
            swap(p[idx], p[j]);
            break;
        }
    }

    // 3. Reverse the suffix after idx to get the smallest next order
    reverse(p.begin() + idx + 1, p.end());
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    if (!(cin >> N >> K)) {
        return 0;
    }

    for (int tc = 0; tc < K; ++tc) {
        vector<int> p(N);
        for (int i = 0; i < N; ++i) {
            cin >> p[i];
        }

        nextPermutation(p);

        for (int i = 0; i < N; ++i) {
            if (i > 0) {
                cout << ' ';
            }
            cout << p[i];
        }
        cout << '\n';
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/NEXTPERM)