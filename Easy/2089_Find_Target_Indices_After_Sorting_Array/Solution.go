package main

import (
	"fmt"
	"sort"
)

// Past the function from leetcode here
func targetIndices(nums []int, target int) []int {
	sort.Ints(nums)
	var ans []int

	for i := 0; i < len(nums); i++ {
		if nums[i] == target {
			ans = append(ans, i)
		}
	}

	return ans
}

func main() {
	// test cases 1
	nums1 := []int{1, 2, 5, 2, 3}
	target1 := 2
	result1 := targetIndices(nums1, target1)
	fmt.Println(result1)

	// test cases 2
	nums2 := []int{1, 2, 5, 2, 3}
	target2 := 3
	result2 := targetIndices(nums2, target2)
	fmt.Println(result2)

	// test cases 3
	nums3 := []int{1, 2, 5, 2, 3}
	target3 := 5
	result3 := targetIndices(nums3, target3)
	fmt.Println(result3)
}
