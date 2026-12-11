#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    int climbStairs(int n) {
        if (n == 1) return 1;

        int dp[n + 1];
        dp[1] = 1;
        dp[2] = 2;

        for (int state = 3; state <= n; state++) {
            dp[state] = dp[state - 1] + dp[state - 2];
        }

        return dp[n];
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    cout << solution.climbStairs(2) << endl; // Output: 2

    // test cases 2
    cout << solution.climbStairs(3) << endl; // Output: 3

    return 0;
}