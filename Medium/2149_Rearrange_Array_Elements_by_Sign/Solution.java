import java.util.*;


public class Solution {
    public int[] rearrangeArray(int[] nums) {
        int[] result = new int[nums.length];
        int posIndex = 0;
        int negIndex = 1;

        for (int num : nums) {
            if (num > 0) {
                result[posIndex] = num;
                posIndex += 2;
            } else {
                result[negIndex] = num;
                negIndex += 2;
            }
        }

        return result;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        int[] nums1 = {3,1,-2,-5,2,-4};
        int[] result1 = solution.rearrangeArray(nums1);
        System.out.println(Arrays.toString(result1));

        // test cases 2
        int[] nums2 = {-1,1};
        int[] result2 = solution.rearrangeArray(nums2);
        System.out.println(Arrays.toString(result2));

    }
}