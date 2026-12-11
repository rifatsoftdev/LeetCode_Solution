from typing import List, Optional


class Solution:
    def sortArrayByParity(self, nums: List[int]) -> List[int]:
        even = [i for i in nums if i % 2 == 0]
        odd = [i for i in nums if i % 2 == 1]

        return even + odd


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    nums1 = [3, 1, 2, 4]
    print(solution.sortArrayByParity(nums1))  # Output: [2, 4, 3, 1]

    # test cases 2
    nums2 = [0]
    print(solution.sortArrayByParity(nums2))  # Output: [0]