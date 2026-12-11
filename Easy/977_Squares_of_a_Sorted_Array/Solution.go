package main

import (
	"fmt"
	"math"
)

// Past the function from leetcode here
func sortedSquares(nums []int) []int {
	n := len(nums)
	result := make([]int, n)

	left, right := 0, n-1

	for i := n - 1; i >= 0; i-- {
		if math.Abs(float64(nums[left])) > math.Abs(float64(nums[right])) {
			result[i] = nums[left] * nums[left]
			left++
		} else {
			result[i] = nums[right] * nums[right]
			right--
		}
	}

	return result
}

func main() {
	// test cases 1
	nums1 := []int{-4, -1, 0, 3, 10}
	result := sortedSquares(nums1)
	fmt.Println(result) // Output: [0 1 9 16 100]

	// test cases 2
	nums2 := []int{-7, -3, 2, 3, 11}
	result = sortedSquares(nums2)
	fmt.Println(result) // Output: [4 9 9 49 121]
}
