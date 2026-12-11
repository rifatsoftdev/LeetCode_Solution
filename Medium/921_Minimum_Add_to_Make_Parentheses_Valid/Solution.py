from typing import List, Optional


class Solution:
    def minAddToMakeValid(self, s: str) -> int:
        balance = 0
        additions = 0

        for char in s:
            if char == '(':
                balance += 1
            elif char == ')':
                if balance > 0:
                    balance -= 1
                else:
                    additions += 1

        return balance + additions

if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    s1 = "())"
    print(solution.minAddToMakeValid(s1))  # Output: 1

    # test cases 2
    s2 = "((("
    print(solution.minAddToMakeValid(s2))  # Output: 3
    