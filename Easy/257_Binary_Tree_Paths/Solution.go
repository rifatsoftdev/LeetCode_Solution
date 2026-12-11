package main

import "fmt"

// Definition for a binary tree node.
type TreeNode struct {
	Val   int
	Left  *TreeNode
	Right *TreeNode
}

// Past the function from leetcode here
func findPaths(node *TreeNode, path string, paths *[]string) {
	if node == nil {
		return
	}

	// Append the current node's value to the path
	if path == "" {
		path = fmt.Sprintf("%d", node.Val)
	} else {
		path = fmt.Sprintf("%s->%d", path, node.Val)
	}

	// If it's a leaf node, add the path to the result
	if node.Left == nil && node.Right == nil {
		*paths = append(*paths, path)
		return
	}

	// Recur for left and right children
	findPaths(node.Left, path, paths)
	findPaths(node.Right, path, paths)
}

func binaryTreePaths(root *TreeNode) []string {
	var paths []string
	findPaths(root, "", &paths)
	return paths
}

func main() {
	// test cases 1
	root := &TreeNode{Val: 1}
	root.Left = &TreeNode{Val: 2}
	root.Right = &TreeNode{Val: 3}
	root.Left.Right = &TreeNode{Val: 5}

	result := binaryTreePaths(root)
	fmt.Println(result) // Output: ["1->2->5", "1->3"]

	// test cases 2
	root2 := &TreeNode{Val: 1}

	result2 := binaryTreePaths(root2)
	fmt.Println(result2) // Output: ["1"]
}
