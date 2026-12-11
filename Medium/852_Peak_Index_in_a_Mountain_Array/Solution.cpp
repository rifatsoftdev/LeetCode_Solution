#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.




// class Solution {
// public:
//     int peakIndexInMountainArray(vector<int>& arr) {
//         for (int i = 1; i < arr.size()-1; i++) {
//             if (arr[i-1] < arr[i] && arr[i] > arr[i+1]) return i;
//         }
// 
//         return -1;
//     }
// };



class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int left = 0, right = arr.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (arr[mid] < arr[mid + 1]) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return left;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;
    
    vector<int> arr1 = {0,1,0};
    cout << solution.peakIndexInMountainArray(arr1) << endl;

    vector<int> arr2 = {0,2,1,0};
    cout << solution.peakIndexInMountainArray(arr2) << endl;

    vector<int> arr3 = {0,10,5,2};
    cout << solution.peakIndexInMountainArray(arr3) << endl;

    return 0;
}