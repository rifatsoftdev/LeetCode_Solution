package main

import "fmt"

// Past the function from leetcode here
func minAddToMakeValid(s string) int {
	balance := 0
	additions := 0

	for _, char := range s {
		if char == '(' {
			balance++
		} else if char == ')' {
			if balance > 0 {
				balance--
			} else {
				additions++
			}
		}
	}

	return additions + balance
}

func main() {
	// test cases 1
	s1 := "())"
	fmt.Println(minAddToMakeValid(s1)) // Output: 1

	// test cases 2
	s2 := "((("
	fmt.Println(minAddToMakeValid(s2)) // Output: 3
}
