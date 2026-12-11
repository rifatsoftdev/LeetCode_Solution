package main

// Definition for a binary tree node.
type TreeNode struct {
	Val   int
	Left  *TreeNode
	Right *TreeNode
}

func insertIntoBST(root *TreeNode, val int) *TreeNode {
	node := &TreeNode{Val: val}

	if root == nil {
		return node
	}

	curr := root

	for {
		if val < curr.Val {
			if curr.Left == nil {
				curr.Left = node
				break
			} else {
				curr = curr.Left
			}
		} else {
			if curr.Right == nil {
				curr.Right = node
				break
			} else {
				curr = curr.Right
			}
		}
	}

	return root
}

func main() {
	// Test case 1
	root1 := &TreeNode{Val: 4}
	root1.Left = &TreeNode{Val: 2}
	root1.Right = &TreeNode{Val: 7}
	root1.Left.Left = &TreeNode{Val: 1}
	root1.Left.Right = &TreeNode{Val: 3}

	result1 := insertIntoBST(root1, 5)

	// Test case 2
	root2 := &TreeNode{Val: 40}
	root2.Left = &TreeNode{Val: 20}
	root2.Right = &TreeNode{Val: 60}
	root2.Left.Left = &TreeNode{Val: 10}
	root2.Left.Right = &TreeNode{Val: 30}
	root2.Right.Left = &TreeNode{Val: 50}
	root2.Right.Right = &TreeNode{Val: 70}

	result2 := insertIntoBST(root2, 25)

	_ = result1
	_ = result2
}
