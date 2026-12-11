package main

import "fmt"

// Past the function from leetcode here
func recoverOrder(order []int, friends []int) []int {
	n := len(order)
	result := []int{}
	friendsSet := make(map[int]bool)

	for _, friend := range friends {
		friendsSet[friend] = true
	}

	for i := 0; i < n; i++ {
		if friendsSet[order[i]] {
			result = append(result, order[i])
		}
	}

	return result
}

func main() {
	// test cases 1
	order1 := []int{3, 1, 2, 5, 4}
	friends1 := []int{1, 3, 4}
	result1 := recoverOrder(order1, friends1)
	fmt.Println(result1) // Expected output: [3, 1, 4]

	// test cases 2
	order2 := []int{1, 4, 5, 3, 2}
	friends2 := []int{2, 5}
	result2 := recoverOrder(order2, friends2)
	fmt.Println(result2) // Expected output: [2, 5]

}
