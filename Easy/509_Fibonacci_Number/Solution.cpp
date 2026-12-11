#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


// class Solution {
// public:
//     int fib(int n) {
//         // base case
//         if (n <= 1) return n;

//         return fib(n-1) + fib(n-2);
//     }
// };


// class Solution {
// private:
//     int memo(int n, vector<int>& dp) {
//         // base case
//         if (n <= 1) return n;
//         // recursive case
//         if (dp[n] != -1) return dp[n];
//         dp[n] = memo(n-1, dp) + memo(n-2, dp);

//         return dp[n];
//     }

// public:
//     int fib(int n) {
//         vector<int> dp(n + 1, -1);
//         return memo(n, dp);
//     }
// };


class Solution {
public:
    int fib(int n) {
        if (n <= 1) return n;

        vector<int> dp(n + 1);
        dp[0] = 0;
        dp[1] = 1;

        for (int i = 2; i <= n; ++i) {
            dp[i] = dp[i-1] + dp[i-2];
        }

        return dp[n];
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    cout << solution.fib(2) << endl;

    // test cases 2
    cout << solution.fib(3) << endl;

    // test cases 3
    cout << solution.fib(4) << endl;

    return 0;
}
