# 230_Kth_Smallest_Element_in_a_BST

/* ================================================================================
Solution 1:

Kth Smallest Element in a BST:
    1. Perform an inorder traversal of the Binary Search Tree.
    2. Since an inorder traversal of a BST visits nodes in non-decreasing order, store the values in a vector.
    3. The k-th smallest element will be at index `k-1` in the resulting sorted vector.

Time Complexity: O(n), where n is the number of nodes in the tree.
Space Complexity: O(n) to store the elements in a vector.
*/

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
