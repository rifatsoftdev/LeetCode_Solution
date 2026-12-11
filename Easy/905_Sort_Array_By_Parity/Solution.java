import java.util.*;


public class Solution {
    public int[] sortArrayByParity(int[] nums) {
        int left = 0;
        int right = nums.length - 1;

        while (left < right) {
            if (nums[left] % 2 == 0) {
                left++;
            } else if (nums[right] % 2 != 0) {
                right--;
            } else {
                // Swap nums[left] and nums[right]
                int temp = nums[left];
                nums[left] = nums[right];
                nums[right] = temp;
                left++;
                right--;
            }
        }

        return nums;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        int[] nums1 = new int[]{3, 1, 2, 4};
        int[] result1 = solution.sortArrayByParity(nums1);
        System.out.println(Arrays.toString(result1));  // Output: [2, 4, 3, 1]

        // test cases 2
        int[] nums2 = new int[]{0};
        int[] result2 = solution.sortArrayByParity(nums2);
        System.out.println(Arrays.toString(result2));  // Output: [0]
    }
}