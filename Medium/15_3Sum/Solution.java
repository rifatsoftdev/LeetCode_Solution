import java.util.*;


class Solution {
    public List<List<Integer>> threeSum(int[] nums) {
        int n = nums.length;
        List<List<Integer>> ans;

        Arrays.sort(nums);

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] ==  nums[i-1]) continue;

            int j = i+1, k = n-1;

            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if (sum < 0)
                    j++;
                else if (sum > 0)
                    k--;
                else {
                    ans.add({nums[i], nums[j], nums[k]});
                    j++;
                    k--;

                    while (j < k && nums[j] == nums[j-1]) j++;
                }
            }
            
        }
        
        return ans;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        int[] nums1 = {-1,0,1,2,-1,-4};
        List<List<Integer>> ans1 = solution.threeSum(nums1);
        System.out.println(ans1.toString());

        // test cases 2
        int[] nums2 = {0,1,1};
        List<List<Integer>> ans2 = solution.threeSum(nums2);
        System.out.println(ans2.toString());

        // test cases 3
        int[] nums3 = {0,0,0};
        List<List<Integer>> ans3 = solution.threeSum(nums3);
        System.out.println(ans3.toString());
    }
}