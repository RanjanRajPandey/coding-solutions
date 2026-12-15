# JVPREPJCF01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Sort the Super Squad

You’ve been hired to build a superhero ranking system. Each superhero has a name, power level, and city. You need to sort a list of superheroes according to the following rules:

- Sort by power level in descending order.
- If two superheroes have the same power level, sort them by name in ascending order.
### Input Format
- The first line contains an integer N — the number of superheroes.
- The next N lines each contain the superhero's name, powerLevel, and city, separated by spaces.
### Output Format
- Print the sorted list of superheroes, one per line, in the following format: name (powerLevel) - city
### Constraints
- 1 <= N <= 1000
- 1 <= powerLevel <= 1000
- name and city contain only English letters without spaces.
### Sample 1:
Input
Output

```
4
Bolt 85 Metroville
Aqua 90 OceanCity
Blaze 85 Firetown
Zapper 92 ElectroCity

```

```
Zapper (92) - ElectroCity  
Aqua (90) - OceanCity  
Blaze (85) - Firetown  
Bolt (85) - Metroville

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:44:34.996Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

struct Superhero {
    string name;
    int powerLevel;
    string city;
};

int main() {
    int n;
    if (!(cin >> n)) return 0;

    vector<Superhero> squad(n);
    for (int i = 0; i < n; i++) {
        cin >> squad[i].name >> squad[i].powerLevel >> squad[i].city;
    }

    sort(squad.begin(), squad.end(), [](const Superhero& a, const Superhero& b) {
        if (a.powerLevel != b.powerLevel) {
            return a.powerLevel > b.powerLevel; // Descending power level
        }
        return a.name < b.name; // Ascending name on tie
    });

    for (const auto& hero : squad) {
        cout << hero.name << " (" << hero.powerLevel << ") - " << hero.city << "\n";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/JVPREPJCF01)