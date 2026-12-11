from typing import Optional


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def insertIntoBST(self, root: TreeNode | None, val: int) -> TreeNode | None:
        node = TreeNode(val)

        if (root == None):
            return node

        curr = root

        while (curr != None):
            if (curr.val < val):
                if (curr.right == None):
                    curr.right = node
                    break
                else:
                    curr = curr.right
            else:
                if (curr.left == None):
                    curr.left = node
                    break
                else:
                    curr = curr.left

        return root


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    root1 = TreeNode(4)
    root1.left = TreeNode(2)
    root1.right = TreeNode(7)
    root1.left.left = TreeNode(1)
    root1.left.right = TreeNode(3)

    result1 = solution.insertIntoBST(root1, 5)

    # test cases 2
    root2 = TreeNode(40)
    root2.left = TreeNode(20)
    root2.right = TreeNode(60)
    root2.left.left = TreeNode(10)
    root2.left.right = TreeNode(30)
    root2.right.left = TreeNode(50)
    root2.right.right = TreeNode(70)

    result2 = solution.insertIntoBST(root2, 25)