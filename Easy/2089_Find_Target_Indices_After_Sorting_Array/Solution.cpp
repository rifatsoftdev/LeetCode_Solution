#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    vector<int> nums1 = {1,2,5,2,3};
    int target1 = 2;
    vector<int> result1 = solution.targetIndices(nums1, target1);
    printVec(result1);

    // test cases 2
    vector<int> nums2 = {1,2,5,2,3};
    int target2 = 3;
    vector<int> result2 = solution.targetIndices(nums2, target2);
    printVec(result2);

    // test cases 3
    vector<int> nums3 = {1,2,5,2,3};
    int target3 = 5;
    vector<int> result3 = solution.targetIndices(nums3, target3);
    printVec(result3);
    
    return 0;
}