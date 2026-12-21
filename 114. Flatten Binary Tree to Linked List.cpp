/*
Problem: Flatten Binary Tree to Linked List
Platform: LeetCode
Problem No.: 114
Difficulty: Medium

Problem Statement:
Given the root of a binary tree, flatten the tree into
a linked list using the same TreeNode structure.

The linked list should follow the preorder traversal
order of the binary tree.

The left pointer of every node must be NULL, and the
right pointer should point to the next node.

Approach:
Use Reverse Preorder Traversal (Right → Left → Root)
with a prev pointer to keep track of the previously
processed node.

1. If the root is NULL, return.
2. Recursively traverse the right subtree.
3. Recursively traverse the left subtree.
4. Connect the current node's right pointer to prev.
5. Set the current node's left pointer to NULL.
6. Update prev to the current node.

Algorithm:
1. Initialize prev = NULL.
2. Check if root is NULL. If yes, return.
3. Call flatten(root->right).
4. Call flatten(root->left).
5. Set root->right = prev.
6. Set root->left = NULL.
7. Update prev = root.

Complexity:
Time Complexity: O(n)
n = number of nodes in the binary tree.
Each node is visited exactly once.

Space Complexity: O(h)
h = height of the binary tree.
Recursive call stack stores nodes along the
traversal path.

Code:
*/

class Solution {
public:
    TreeNode* prev = NULL;

    void flatten(TreeNode* root) {
        if (root == NULL)
            return;

        flatten(root->right);
        flatten(root->left);

        root->right = prev;
        root->left = NULL;

        prev = root;
    }
};
