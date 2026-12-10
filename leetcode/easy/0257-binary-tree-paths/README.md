# Binary Tree Paths

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given the `root` of a binary tree.

Return all  **root-to-leaf**  paths in  **any order**.

A  **leaf**  is a node with no children.

 

 **Example 1:** 

```
Input: root = [1,2,3,null,5]
Output: ["1->2->5","1->3"]

```

 **Example 2:** 

```
Input: root = [1]
Output: ["1"]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 100].
- -100 <= Node.val <= 100

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 88.60%)  
**Memory:** 17.7 MB (beats 45.85%)  
**Submitted:** 2026-12-10T13:37:37.460Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void allPaths(TreeNode* root , string path , vector<string> &ans){
      if(root->left == NULL && root->right == NULL){
        ans.push_back(path);
        return;
      }
      if(root->left){
        allPaths(root->left , path+"->"+to_string(root->left->val) , ans);
      }
      if(root->right){
        allPaths(root->right , path+"->"+to_string(root->right->val) , ans);
      }
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> ans;
        string path = to_string(root->val);
        allPaths(root , path , ans);
        return ans;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/binary-tree-paths/)