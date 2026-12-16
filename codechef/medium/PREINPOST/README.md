# PREINPOST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Preorder, Inorder, and Postorder Traversal in one

You are given the root of a binary tree represented as an array in level order format. Your task is to return  **three traversals**  of the binary tree:

- In-order Traversal
- Pre-order Traversal
- Post-order Traversal

Each traversal should be returned as a list of integers.

### Function Declaration
- Function Name $getTraversals$
- Parameters $root$: A pointer to the root node of the binary tree.
- Return Value Returns a 2D vector of integers containing three traversals of the binary tree in the following order: In-order Traversal Pre-order Traversal Post-order Traversal
### Constraints
- $1 \leq T \leq 10$
- $1 \leq N \leq 10^5$
- $0 \leq \text{Node.val} \leq 10^5$
- $(-1)$ denotes a null node
### Input Format
- The first line contains an integer T, the number of test cases.
- For each test case: The first line contains an integer N, the number of elements in the array. The second line contains N space-separated values, representing the tree in level order. The value -1 represents a null node.
### Output Format

[ [InOrder], [PreOrder], [PostOrder] ]

### Sample 1:
Input
Output

```
1
7
10 5 15 3 7 -1 18
```

```
[[3, 5, 7, 10, 15, 18], [10, 5, 3, 7, 15, 18], [3, 7, 5, 18, 15, 10]]
```

### Explanation:

The binary tree is:

```
        10
       /  \
      5    15
     / \     \
    3   7     18

```

- In-order: [3, 5, 7, 10, 15, 18]
- Pre-order: [10, 5, 3, 7, 15, 18]
- Post-order: [3, 7, 5, 18, 15, 10]
### Sample 2:
Input
Output

```
1
7
1 2 3 -1 -1 4 5
```

```
[[2, 1, 4, 3, 5], [1, 2, 3, 4, 5], [2, 4, 5, 3, 1]]
```

### Explanation:

The binary tree is:

```
       1
      / \
     2   3
        / \
       4   5

```

- In-order: [2, 1, 4, 3, 5]
- Pre-order: [1, 2, 3, 4, 5]
- Post-order: [2, 4, 5, 3, 1]
### Sample 3:
Input
Output

```
1
11
8 4 10 2 6 9 12 -1 -1 5 7
```

```
[[2, 4, 5, 6, 7, 8, 9, 10, 12], [8, 4, 2, 6, 5, 7, 10, 9, 12], [2, 5, 7, 6, 4, 9, 12, 10, 8]]
```

### Explanation:

The binary tree is:

```
          8
        /   \
       4     10
      / \    / \
     2   6  9  12
        / \
       5   7

```

- In-order: [2, 4, 5, 6, 7, 8, 9, 10, 12]
- Pre-order: [8, 4, 2, 6, 5, 7, 10, 9, 12]
- Post-order: [2, 5, 7, 6, 4, 9, 12, 10, 8]

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T05:25:38.006Z  

```c_cpp

class Solution {
public:
    vector<vector<int>> getTraversals(TreeNode* root) {

        vector<int> inorder, preorder, postorder;

        if (root == NULL) {
            return {inorder, preorder, postorder};
        }

        stack<pair<TreeNode*, int>> st;

        st.push({root, 1});

        while (!st.empty()) {

            auto it = st.top();
            st.pop();

            TreeNode* node = it.first;
            int state = it.second;

            if (state == 1) {

                preorder.push_back(node->val);

                st.push({node, 2});

                if (node->left != NULL) {
                    st.push({node->left, 1});
                }
            }

            else if (state == 2) {

                inorder.push_back(node->val);

                st.push({node, 3});

                if (node->right != NULL) {
                    st.push({node->right, 1});
                }
            }

            else {
                postorder.push_back(node->val);
            }
        }

        return {inorder, preorder, postorder};
    }
};

```

---

[View on CodeChef](https://www.codechef.com/problems/PREINPOST)