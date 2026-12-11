from typing import List, Optional


class Solution:
    def targetIndices(self, nums: list[int], target: int) -> list[int]:
        nums.sort()
        ans = []

        for i in range(len(nums)):
            if nums[i] == target:
                ans.append(i)

        return ans


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    nums1 = [1,2,5,2,3]
    target1 = 2
    result1 = solution.targetIndices(nums1, target1)
    print(result1)

    # test cases 2
    nums2 = [1,2,5,2,3]
    target2 = 3
    result2 = solution.targetIndices(nums2, target2)
    print(result2)

    # test cases 3
    nums3 = [1,2,5,2,3]
    target3 = 5
    result3 = solution.targetIndices(nums3, target3)
    print(result3)
    
    