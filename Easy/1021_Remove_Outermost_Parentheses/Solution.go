package main

import "fmt"

// Past the function from leetcode here
func removeOuterParentheses(s string) string {
	result := ""
	balance := 0

	for _, char := range s {
		if char == '(' {
			if balance > 0 {
				result += string(char)
			}
			balance++
		} else {
			balance--
			if balance > 0 {
				result += string(char)
			}
		}
	}

	return result
}

func main() {
	// test cases 1
	s1 := "(()())(())"
	result1 := removeOuterParentheses(s1)
	fmt.Println(result1)

	// test cases 2
	s2 := "(()())(())(()(()))"
	result2 := removeOuterParentheses(s2)
	fmt.Println(result2)

	// test cases 3
	s3 := "()()"
	result3 := removeOuterParentheses(s3)
	fmt.Println(result3)
}
