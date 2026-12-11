# 257. Binary Tree Paths
- Difficulty: Easy
- Link: https://leetcode.com/problems/binary-tree-paths/description/

## 🧠 Approach
- Recursive approach to traverse the binary tree and find all root-to-leaf paths.
- Use a recursive approach to traverse the binary tree.
2- If the current node is a leaf (no left or right child), return its value as a string.
- If the current node is not a leaf, recursively find the paths for its left and right subtrees.
- For each path returned from the subtrees, prepend the current node's value followed by "->".
- Return the combined list of paths.

## ⏳ Time Complexity
- O(n), where n is the number of nodes in the tree, as we visit each node once.

## 💾 Space Complexity
- O(h), where h is the height of the tree, due to the recursion stack.



