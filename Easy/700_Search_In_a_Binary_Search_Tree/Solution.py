from typing import Optional


# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def searchBST(self, root: Optional[TreeNode], val: int) -> Optional[TreeNode]:
        curr = root

        while (curr != None):
            if (curr.val == val):
                return curr
            elif (curr.val < val):
                curr = curr.right
            else:
                curr = curr.left
        
        return None


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    root1 = TreeNode(4)
    root1.left = TreeNode(2)
    root1.right = TreeNode(7)
    root1.left.left = TreeNode(1)
    root1.left.right = TreeNode(3)

    print(solution.searchBST(root1, 2).val)

    # test cases 2
    root2 = TreeNode(4)
    root2.left = TreeNode(2)
    root2.right = TreeNode(7)
    root2.left.left = TreeNode(1)
    root2.left.right = TreeNode(3)

    print(solution.searchBST(root2, 5))