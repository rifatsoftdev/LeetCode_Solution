import java.util.*;


public class Solution {
    public void findPaths(TreeNode node, String path, List<String> paths) {
        if (node == null) {
            return;
        }
        
        // Append the current node's value to the path
        if (path.isEmpty()) {
            path += node.val;
        } else {
            path += "->" + node.val;
        }
        
        // If it's a leaf node, add the path to the list
        if (node.left == null && node.right == null) {
            paths.add(path);
            return;
        }
        
        // Recur for left and right children
        findPaths(node.left, path, paths);
        findPaths(node.right, path, paths);
    }

    public List<String> binaryTreePaths(TreeNode root) {
        List<String> paths = new ArrayList<>();
        findPaths(root, "", paths);
        
        return paths;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        TreeNode root1 = new TreeNode(1);
        root1.left = new TreeNode(2);
        root1.right = new TreeNode(3);
        root1.left.right = new TreeNode(5);

        List<String> result1 = solution.binaryTreePaths(root1);
        System.out.println(result1);

        // test cases 2
        TreeNode root2 = new TreeNode(1);

        List<String> result2 = solution.binaryTreePaths(root2);
        System.out.println(result2);
        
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
