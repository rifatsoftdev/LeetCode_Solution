from typing import List, Optional


class Solution:
    def memo(self, n: int, dp: list):
        if (n <= 1):
            return n

        if (dp[n] != -1):
            return dp[n]
        
        dp[n] = self.memo(n-1, dp) + self.memo(n-2, dp)

        return dp[n]

    def fib(self, n: int) -> int:
        dp = [-1] * (n + 1)
        return self.memo(n, dp)


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    print(solution.fib(2))

    # test cases 2
    print(solution.fib(3))

    # test cases 3
    print(solution.fib(4))
    