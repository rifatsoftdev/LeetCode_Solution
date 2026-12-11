package main

import "fmt"

// Past the function from leetcode here
func climbStairs(n int) int {
	if n <= 2 {
		return n
	}

	first, second := 1, 2

	for i := 3; i <= n; i++ {
		first, second = second, first+second
	}

	return second
}

func main() {
	// test cases 1
	fmt.Println(climbStairs(2)) // Output: 2

	// test cases 2
	fmt.Println(climbStairs(3)) // Output: 3
}
