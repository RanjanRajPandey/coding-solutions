# PREP59

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:23:06.585Z  

```java
public static Node listReverse(Node head) {
    Node prev = null;
    Node curr = head;
    
    while (curr != null) {
        Node nextTemp = curr.next; // Store the next node
        curr.next = prev;          // Reverse the current node's pointer
        prev = curr;               // Move prev one step forward
        curr = nextTemp;           // Move curr one step forward
    }
    
    return prev; // prev is the new head of the reversed list
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PREP59)