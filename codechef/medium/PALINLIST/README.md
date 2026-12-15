# PALINLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check if Linked List is Palindrome

Chef has been given a singly linked list containing integers.
He wants to check whether the given linked list forms a  **palindrome**  — i.e., it reads the same forwards and backwards.

Your task is to help Chef determine if the linked list is a palindrome.

## Function Declaration
### Function Name

$isPalindrome$ – This function checks whether a singly linked list is a palindrome.

### Parameters
- $head$ : A pointer to the head node of the singly linked list.
### Return Value
- Returns $true$ if the linked list is a palindrome.
- Returns $false$ otherwise.
## Constraints
- $1 \leq N \leq 10^5$, where $N$ is the number of nodes in the linked list.
- $0 \leq$ Value stored in each node $\leq 9$
- The linked list is singly linked

 *The input and output formats provided below are only for testing with custom inputs. You only need to complete the core logic function.* 

### Input Format
- The first line contains a single integer $N$ — the number of nodes in the linked list.
- The second line contains $N$ space-separated integers representing the values of the linked list nodes in order.
### Output Format
- Print $YES$ if the linked list is a palindrome.
- Otherwise, print $NO$.
### Sample 1:
Input
Output

```
5
1 2 3 2 1

```

```
YES

```

### Explanation:

In the first case, the list `1 -> 2 -> 3 -> 2 -> 1` reads the same backward.

### Sample 2:
Input
Output

```
4
1 2 3 4

```

```
NO

```

### Explanation:

In the second case, 1 -> 2 -> 3 -> 4 does not read the same backward.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:13:43.407Z  

```c_cpp
// Node structure used:
// struct Node {
//     int val;
//     Node* next;
//     Node(int x) : val(x), next(NULL) {}
// };

bool isPalindrome(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return true;
    }

    // 1. Find the middle using slow (1x) and fast (2x) pointers
    Node* slow = head;
    Node* fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // For odd length, skip the exact center node so we compare equal-length halves
    Node* secondStart = (fast != nullptr) ? slow->next : slow;

    // 2. Reverse the second half in-place
    Node* prev = nullptr;
    Node* curr = secondStart;
    while (curr != nullptr) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }

    // 3. Compare first half and reversed second half
    Node* firstHalf = head;
    Node* secondHalf = prev;
    bool palindrome = true;
    while (secondHalf != nullptr) {
        if (firstHalf->val != secondHalf->val) {
            palindrome = false;
            break;
        }
        firstHalf = firstHalf->next;
        secondHalf = secondHalf->next;
    }

    // 4. Restore the second half to leave the linked list intact
    curr = prev;
    prev = nullptr;
    while (curr != nullptr) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    if (fast != nullptr) {
        slow->next = prev;
    } else {
        // Re-link tail of first half if even length
        Node* temp = head;
        while (temp->next != nullptr && temp->next != prev) {
            temp = temp->next;
        }
        if (temp->next != nullptr) {
            temp->next = prev;
        }
    }

    return palindrome;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PALINLIST)