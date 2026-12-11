package main

import "fmt"

// Past the function from leetcode here
func memo(n int, dp []int) int {
	if n <= 1 {
		return n
	}

	if dp[n] != -1 {
		return dp[n]
	}

	dp[n] = memo(n-1, dp) + memo(n-2, dp)

	return dp[n]
}

func fib(n int) int {
	dp := make([]int, n+1)

	for i := 0; i <= n; i++ {
		dp[i] = -1
	}

	return memo(n, dp)
}

func main() {
	// test cases 1
	fmt.Println(fib(2)) // Output: 1

	// test cases 2
	fmt.Println(fib(3)) // Output: 2

	// test cases 3
	fmt.Println(fib(4)) // Output: 3
}
