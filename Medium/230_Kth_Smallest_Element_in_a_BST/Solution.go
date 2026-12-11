package main

// Definition for a binary tree node.
type TreeNode struct {
	Val   int
	Left  *TreeNode
	Right *TreeNode
}

func inorder(root *TreeNode, k int, count *int, ans *int) {
	if root == nil {
		return
	}

	inorder(root.Left, k, count, ans)
	*count++
	if *count == k {
		*ans = root.Val
		return
	}

	inorder(root.Right, k, count, ans)
}

func kthSmallest(root *TreeNode, k int) int {
	count := 0
	ans := 0

	inorder(root, k, &count, &ans)
	return ans
}


func main() {
	
}