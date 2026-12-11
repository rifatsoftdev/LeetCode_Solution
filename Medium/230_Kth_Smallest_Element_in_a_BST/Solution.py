from typing import Optional, List


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    count = 0
    ans = 0

    def inorder(self, root: TreeNode | None, k: int) -> None:
        if not root:
            return

        self.inorder(root.left, k)

        self.count += 1

        if self.count == k:
            self.ans = root.val
            return

        self.inorder(root.right, k)

    def kthSmallest(self, root: TreeNode | None, k: int) -> int:
        self.count = 0
        self.ans = 0

        self.inorder(root, k)
        return self.ans


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    # test cases 2