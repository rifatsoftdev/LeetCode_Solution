from typing import List, Optional


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def findPath(self, root: TreeNode, path: str, paths: list):
        if (root == None):
            return

        if (path == ""):
            path += str(root.val)
        else:
            path += "->" + str(root.val)

        if (root.left == None and root.right == None):
            paths.append(path)
            return

        self.findPath(root.left, path, paths)
        self.findPath(root.right, path, paths)

    def binaryTreePaths(self, root: TreeNode | None) -> list[str]:
        paths = []
        self.findPath(root, "", paths)

        return paths


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    root1 = TreeNode(1)
    root1.left = TreeNode(2)
    root1.right = TreeNode(3)
    root1.left.right = TreeNode(5)

    result1 = solution.binaryTreePaths(root1)
    print(result1)

    # test cases 2
    root2 = TreeNode(1)

    result2 = solution.binaryTreePaths(root2)
    print(result2);
    
    