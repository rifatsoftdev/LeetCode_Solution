from typing import List, Optional


# The isBadVersion API is already defined for you.
# def isBadVersion(version: int) -> bool:

class Solution:
    def firstBadVersion(self, n: int) -> int:
        left = 1
        right = n

        while (left < right):
            mid = left + (right - left) // 2

            if (isBadVersion(mid)):
                right = mid
            else:
                left = mid + 1

        return left


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    n1 = 5
    print(solution.firstBadVersion(n1))

    # test cases 2
    n2 = 1
    print(solution.firstBadVersion(n2))
