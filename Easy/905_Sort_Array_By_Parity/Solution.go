package main

import "fmt"

// Past the function from leetcode here
func sortArrayByParity(nums []int) []int {
	left := 0
	right := len(nums) - 1

	for left < right {
		if nums[left]%2 == 0 {
			left++
		} else if nums[right]%2 == 1 {
			right--
		} else {
			nums[left], nums[right] = nums[right], nums[left]
			left++
			right--
		}
	}

	return nums
}

func main() {
	// test cases 1
	nums1 := []int{3, 1, 2, 4}
	result1 := sortArrayByParity(nums1)
	fmt.Println(result1) // Output: [2, 4, 3, 1]

	// test cases 2
	nums2 := []int{0}
	result2 := sortArrayByParity(nums2)
	fmt.Println(result2) // Output: [0]
}
