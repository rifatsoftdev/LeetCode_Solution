#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            if (nums[left] % 2 == 0) {
                left++;
            } else if (nums[right] % 2 == 1) {
                right--;
            } else {
                swap(nums[left], nums[right]);
                left++;
                right--;
            }
        }

        return nums;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    vector<int> nums1 = {3, 1, 2, 4};
    vector<int> result1 = solution.sortArrayByParity(nums1);
    printVec(result1);  // Output: [2, 4, 3, 1]

    // test cases 2
    vector<int> nums2 = {0};
    vector<int> result2 = solution.sortArrayByParity(nums2);
    printVec(result2);  // Output: [0]
    
    return 0;
}