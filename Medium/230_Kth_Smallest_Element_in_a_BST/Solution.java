import java.util.*;


public class Solution {
    int count = 0;
    int result = -1;

    public void traversal(TreeNode root, int k) {
        if (root == null) {
            return;
        }

        traversal(root.left, k);

        count++;

        if (count == k) {
            result = root.val;
            return;
        }

        traversal(root.right, k);
    }

    public int kthSmallest(TreeNode root, int k) {
        traversal(root, k);
        return result;
    }

    public static void main(String[] args) {
        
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