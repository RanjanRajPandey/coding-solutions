# MAXPATHSUM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Maximum Path Sum in a Binary Tree

A  **path**  in a binary tree is a sequence of nodes where each pair of consecutive nodes is directly connected by an edge. A node can appear in the path  **only once**. The path does not necessarily have to go through the root.

The  **path sum**  is the sum of all node values in the path.

Given the `root` of a binary tree, return the  **maximum path sum**  among all possible  **non-empty**  paths.

### Function Declaration
- Function Name $maxPathSum$
- Parameters $root$: The root node of the binary tree.
- Return Value Returns an integer representing the maximum path sum among all possible non-empty paths in the binary tree.
### Constraints
- The number of nodes in the tree is in the range $[1, (3 \times 10^{4})]$.
- $-1000 \leq \text{Node.val} \leq 1000$
### Input Format
- The first line of input contains a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input: The first line contains a single integer $N$ — the number of nodes in the binary tree. The second line contains $N$ space-separated integers representing the level-order traversal of the tree, where NULL denotes a null child.
### Output Format

For each test case, output on a new line a single integer — the  **maximum path sum**  in the given binary tree.

### Sample 1:
Input
Output

```
2
5
5 4 8 11 13
3
2 NULL NULL

```

```
30
2
```

### Explanation:
- First test case: The maximum path sum is 30, obtained by choosing the path 8 -> 5 -> 4 -> 13. This path gives the highest possible sum among all valid paths in the tree.
- Second test case: The maximum path sum is 2, achieved by selecting the single node [2]. Including $NULL$ would decrease the total sum, so it is excluded.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:32:32.234Z  

```c_cpp
class Solution {
    int maxGain(TreeNode* node, int& globalMax) {
        if (node == nullptr) return 0;

        int leftGain = max(0, maxGain(node->left, globalMax));
        int rightGain = max(0, maxGain(node->right, globalMax));

        int currentPathSum = node->val + leftGain + rightGain;
        globalMax = max(globalMax, currentPathSum);

        return node->val + max(leftGain, rightGain);
    }

  public:
    int maxPathSum(TreeNode* root) {
        int globalMax = INT_MIN;
        maxGain(root, globalMax);
        return globalMax;
    }
};
```

---

[View on CodeChef](https://www.codechef.com/problems/MAXPATHSUM)