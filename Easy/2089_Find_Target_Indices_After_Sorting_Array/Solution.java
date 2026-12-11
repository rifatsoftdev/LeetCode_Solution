import java.util.*;


public class Solution {
    public List<Integer> targetIndices(int[] nums, int target) {
        Arrays.sort(nums);
        List<Integer> ans = new ArrayList<>();

        for (int i = 0; i < nums.length; i++) {
            if (nums[i] == target) {
                ans.add(i);
            }
        }

        return ans;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        int[] nums1 = {1,2,5,2,3};
        int target1 = 2;
        List<Integer> result1 = solution.targetIndices(nums1, target1);
        System.out.println(result1.toString());

        // test cases 2
        int[] nums2 = {1,2,5,2,3};
        int target2 = 3;
        List<Integer> result2 = solution.targetIndices(nums2, target2);
        System.out.println(result2.toString());

        // test cases 3
        int[] nums3 = {1,2,5,2,3};
        int target3 = 5;
        List<Integer> result3 = solution.targetIndices(nums3, target3);
        System.out.println(result3.toString());
        
    }
}