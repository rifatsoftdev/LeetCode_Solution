#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int n = order.size();
        vector<int> result;
        
        unordered_set<int> friendsSet(friends.begin(), friends.end());

        for (int i = 0; i < n; ++i) {
            if (friendsSet.count(order[i])) {
                result.push_back(order[i]);
            }
        }

        return result;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    vector<int> order1 = {3,1,2,5,4};
    vector<int> friends1 = {1,3,4};
    vector<int> result1 = solution.recoverOrder(order1, friends1);
    printVec(result1); // Expected output: [3, 1, 4]

    // test cases 2
    vector<int> order2 = {1,4,5,3,2};
    vector<int> friends2 = {2,5};
    vector<int> result2 = solution.recoverOrder(order2, friends2);
    printVec(result2); // Expected output: [2, 5]

    return 0;
}