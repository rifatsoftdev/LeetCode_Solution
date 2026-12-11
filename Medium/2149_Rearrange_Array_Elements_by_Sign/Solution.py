from typing import List, Optional


class Solution:
    def rearrangeArray(self, nums: list[int]) -> list[int]:
        pos = [x for x in nums if x > 0]
        neg = [x for x in nums if x < 0]

        result = []
        for p, n in zip(pos, neg):
            result.append(p)
            result.append(n)

        return result


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    nums1 = [3, 1, -2, -5, 2, -4]
    result1 = solution.rearrangeArray(nums1)
    print(result1)

    # test cases 2
    nums2 = [-1, 1]
    result2 = solution.rearrangeArray(nums2)
    print(result2)
    