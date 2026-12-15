# LEJQI01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves LRU Cache

Chef wants to build a data structure that behaves like a  **Least Recently Used (LRU) cache**  to efficiently manage key–value pairs.

Chef has a  **fixed cache capacity**  and wants to store keys with their values such that  **when the cache exceeds this capacity, the least recently used key is removed**. Chef also wants to retrieve values by keys and update or add new key–value pairs efficiently.

Both retrieval and insertion operations must run in  **average $O(1)$ time**.

### Class Description

Chef will implement a class named  **$LruCache$**.

The class supports the following operations:

- $getValue(cacheKey)$ Returns the value associated with $cacheKey$ if it exists in the cache; otherwise returns $-1$.
- $putValue(cacheKey, cacheValue)$ Inserts or updates the key–value pair in the cache. If the cache is already full, the least recently used key is evicted before inserting the new pair.
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq cacheCapacity \leq 3000$
- $1 \leq Q \leq 2 \times 10^5$
- $0 \leq cacheKey \leq 10^4$
- $0 \leq cacheValue \leq 10^5$
- The total number of $getValue$ and $putValue$ operations across all test cases does not exceed $2 \times 10^5$.
## Input Format
- The first line contains a single integer $T$ — the number of test cases.
- For each test case: The first line contains an integer $cacheCapacity$ — the capacity of Chef’s LRU cache. The next line contains an integer $Q$ — the number of operations. Each of the next $Q$ lines contains one of the following operations: $get\ cacheKey$ — retrieve the value associated with $cacheKey$. $put\ cacheKey\ cacheValue$ — insert or update the key–value pair.
## Output Format
- For each $get$ operation, print a single line containing: the value associated with $cacheKey$ if it exists, or $-1$ if the key does not exist in the cache.
- print None for $put$ operation.
### Sample 1:
Input
Output

```
1
2
9
put 1 1
put 2 2
get 1
put 3 3
get 2
put 4 4
get 1
get 3
get 4
```

```
None
None
1
None
-1
None
-1
3
4
```

### Explanation:
- put(1, 1) Cache: {1=1} Output: None
- put(2, 2) Cache: {1=1, 2=2} Output: None
- get(1) Returns 1 and marks key 1 as most recently used Cache order: {2=2, 1=1} Output: 1
- put(3, 3) Cache is full ? least recently used key is 2, so it is evicted Cache: {1=1, 3=3} Output: None
- get(2) Key 2 is not present in the cache Output: -1
- put(4, 4) Cache is full ? least recently used key is 1, so it is evicted Cache: {3=3, 4=4} Output: None
- get(1) Key 1 is not present in the cache Output: -1
- get(3) Returns 3 and marks key 3 as most recently used Cache order: {4=4, 3=3} Output: 3
- get(4) Returns 4 Output: 4

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:17:55.213Z  

```c_cpp
class LruCache {
private:
    struct Node {
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
    };

    int capacity;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> cacheMap;

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertAfterHead(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

    void moveToFront(Node* node) {
        removeNode(node);
        insertAfterHead(node);
    }

    Node* popTail() {
        Node* lru = tail->prev;
        removeNode(lru);
        return lru;
    }

public:
    LruCache(int cacheCapacity) : capacity(cacheCapacity) {
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int getValue(int cacheKey) {
        auto it = cacheMap.find(cacheKey);
        if (it == cacheMap.end()) {
            return -1;
        }
        Node* node = it->second;
        moveToFront(node);
        return node->val;
    }

    void putValue(int cacheKey, int cacheValue) {
        if (capacity <= 0) return;

        auto it = cacheMap.find(cacheKey);
        if (it != cacheMap.end()) {
            Node* node = it->second;
            node->val = cacheValue;
            moveToFront(node);
            return;
        }

        if (static_cast<int>(cacheMap.size()) == capacity) {
            Node* evicted = popTail();
            cacheMap.erase(evicted->key);
            delete evicted;
        }

        Node* newNode = new Node(cacheKey, cacheValue);
        insertAfterHead(newNode);
        cacheMap[cacheKey] = newNode;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/LEJQI01)