from typing import List, Optional


class Solution:
    def removeOuterParentheses(self, s: str) -> str:
        result = []
        count = 0

        for char in s:
            if char == '(':
                if count > 0:
                    result.append(char)
                count += 1
            elif char == ')':
                count -= 1
                if count > 0:
                    result.append(char)

        return ''.join(result)


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    s1 = "(()())(())"
    result1 = solution.removeOuterParentheses(s1)
    print(result1)

    # test cases 2
    s2 = "(()())(())(()(()))"
    result2 = solution.removeOuterParentheses(s2)
    print(result2)

    # test cases 3
    s3 = "()()"
    result3 = solution.removeOuterParentheses(s3)
    print(result3)
    