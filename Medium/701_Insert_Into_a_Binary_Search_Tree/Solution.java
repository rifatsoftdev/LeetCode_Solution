

public class Solution {
    public TreeNode insertIntoBST(TreeNode root, int val) {
        TreeNode treeNode = new TreeNode(val);

        if (root == null) {
            return treeNode;
        }

        TreeNode curr = root;

        while (curr != null) {
            if (curr.val < val) {
                if (curr.right == null) {
                    curr.right = treeNode;
                    break;
                } else {
                    curr = curr.right;
                }
            } else {
                if (curr.left == null) {
                    curr.left = treeNode;
                    break;
                } else {
                    curr = curr.left;
                }
            }
        }

        return root;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        TreeNode root1 = new TreeNode(4);
        root1.left = new TreeNode(2);
        root1.right = new TreeNode(7);
        root1.left.left = new TreeNode(1);
        root1.left.right = new TreeNode(3);

        TreeNode result1 = solution.insertIntoBST(root1, 5);

        // test cases 2
        TreeNode root2 = new TreeNode(40);
        root2.left = new TreeNode(20);
        root2.right = new TreeNode(60);
        root2.left.left = new TreeNode(10);
        root2.left.right = new TreeNode(30);
        root2.right.left = new TreeNode(50);
        root2.right.right = new TreeNode(70);

        TreeNode result2 = solution.insertIntoBST(root2, 25);

    }
}


// Definition for a binary tree node.
class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;
    TreeNode() {}
    TreeNode(int val) { this.val = val; }
    TreeNode(int val, TreeNode left, TreeNode right) {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}