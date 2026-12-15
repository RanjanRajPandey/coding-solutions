# PALINLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:13:16.128Z  

```c_cpp
// struct Node {
//     int val;
//     Node* next;
//     Node(int v) : val(v), next(nullptr) {}
// };

int detectCycle(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return -1;
    }

    Node* slow = head;
    Node* fast = head;
    bool hasCycle = false;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            hasCycle = true;
            break;
        }
    }

    if (!hasCycle) {
        return -1;
    }

    Node* entry = head;
    int index = 0;
    while (entry != slow) {
        entry = entry->next;
        slow = slow->next;
        index++;
    }

    return index;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PALINLIST)