package main

import "fmt"

// Past the function from leetcode here
func rearrangeArray(nums []int) []int {
	pos := []int{}
	neg := []int{}

	for _, num := range nums {
		if num > 0 {
			pos = append(pos, num)
		} else {
			neg = append(neg, num)
		}
	}

	result := []int{}
	for i := 0; i < len(pos); i++ {
		result = append(result, pos[i])
		result = append(result, neg[i])
	}

	return result
}

func main() {
	// test cases 1
	nums1 := []int{3, 1, -2, -5, 2, -4}
	result1 := rearrangeArray(nums1)
	fmt.Println(result1)

	// test cases 2
	nums2 := []int{-1, 1}
	result2 := rearrangeArray(nums2)
	fmt.Println(result2)
}
