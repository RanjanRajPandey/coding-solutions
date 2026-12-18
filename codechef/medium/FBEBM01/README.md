# FBEBM01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Solves House Robber III
- Chef has discovered a new neighborhood where houses are arranged in a binary tree structure.
- Chef wants to maximize the total money robbed without triggering the alarm.
- The alarm is triggered if two directly connected houses (parent and child) are robbed on the same night.

 **Task** - Given the binary tree, determine the maximum amount of money Chef can rob.

## **Function Declaration** 
### **Function Name** 

`calculateMaxRob` — calculates the **maximum amount of money** Chef can rob from the **binary tree** without robbing two **directly connected houses**.

### **Parameters** 
- `rootHouse` (`houseNode*`) — pointer to the **root node** of the **binary tree**.
- Each `houseNode` contains an integer value representing the **money in that house**.
- The tree follows the standard **binary tree structure**, and Missing children are represented using **null**.
### **Return Value** 
- Returns an **int** representing the **maximum sum of money** Chef can rob.
- The returned value is the **highest possible total** such that **no parent and child** are both robbed.
- The result is a **non-negative integer**.
## **Input Format** 
- The first line contains a single integer **$T$** — the number of **test cases**.
- Each test case describes one **binary tree** in a suitable format (for example, **Level order traversal** using null for missing nodes.).
- Each node stores an integer representing the **house value**.
## **Output Format** 
- For each test case, print a single line containing the **maximum amount of money** Chef can rob without triggering the **alarm**.
## **Constraints** 
- **$1 \le T \le 10^5$** 
- **$1 \le$ number of nodes in each house tree $\le 10^4$** 
- **$0 \le$ house value of each house $\le 10^4$** 
### Sample 1:
Input
Output
```
2
7
3 2 3 null 3 null 1
5
3 4 5 1 3
```
```
7
9
```
### Explanation:
- For the first test case, rob the root (3), skip its children, then rob the grandchildren (3 + 1), total = 3 + 3 + 1 = 7.
- For the second test case, rob nodes with values 4 and 5 (children), total = 4 + 5 = 9 since robbing root and its children together is not allowed.
### Sample 2:
Input
Output
```
1
1
10

```
```
10

```
### Explanation:

Only one house (root) with value 10. Robbing it gives 10. There are no children to worry about.

### Sample 3:
Input
Output
```
1
1
10000
```
```
10000
```
### Explanation:
- For the single-node tree with value 10000, robbing that node gives the maximum amount since there are no adjacent nodes to consider. Hence, output is 10000.
### Sample 4:
Input
Output
```
1
7
3 2 3 null 3 null 1
```
```
7
```
### Explanation:

Option 1: Rob the root (3). Then we must skip its children (2 and 3), but we can rob their children. Total = 3 + 3 + 1 = 7.

Option 2: Skip the root. Then we can rob its children (2 and 3), but if we rob them, we must skip their children. Total = 2 + 3 = 5.

So the maximum amount is 7.

### Sample 5:
Input
Output
```
1
7
6 1 2 null null 3 4
```
```
13
```
### Explanation:
- For the tree with nodes [6, 1, 2, null, null, 3, 4], robbing nodes 6, 3, and 4 yields the maximum amount 13 without robbing directly connected houses.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:40:00.059Z  

```cpp
/* classDefinition for a binary houseNode is provided by the judge:
struct houseNode {
    int houseValue;
    houseNode* leftChild;
    houseNode* rightChild;
};
*/

class Codechef {
private:
    // Returns {robCurrentNode, skipCurrentNode}
    static pair<int, int> dfs(houseNode* node) {
        if (node == nullptr) {
            return {0, 0};
        }

        auto left = dfs(node->leftChild);
        auto right = dfs(node->rightChild);

        // Rob this node: cannot rob either direct child
        int robNode = node->houseValue + left.second + right.second;

        // Skip this node: can independently rob or skip each child
        int skipNode = max(left.first, left.second) + max(right.first, right.second);

        return {robNode, skipNode};
    }

public:
    static int calculateMaxRob(houseNode* rootHouse) {
        auto ans = dfs(rootHouse);
        return max(ans.first, ans.second);
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/FBEBM01)