package main

import "fmt"

// Definition for a binary tree node.
type TreeNode struct {
	Val   int
	Left  *TreeNode
	Right *TreeNode
}

func searchBST(root *TreeNode, val int) *TreeNode {
	curr := root

	for curr != nil {
		if curr.Val == val {
			return curr
		} else if curr.Val < val {
			curr = curr.Right
		} else {
			curr = curr.Left
		}
	}

	return nil
}

func main() {
	// test cases 1
	root := &TreeNode{Val: 4}
	root.Left = &TreeNode{Val: 2}
	root.Right = &TreeNode{Val: 7}
	root.Left.Left = &TreeNode{Val: 1}
	root.Left.Right = &TreeNode{Val: 3}

	val1 := 2
	result1 := searchBST(root, val1)
	fmt.Println(result1.Val) // Output: 2

	// test cases 2
	val2 := 5
	result2 := searchBST(root, val2)
	fmt.Println(result2) // Output: nil
}
