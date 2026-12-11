#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    string digitSum(string s, int k) {
        while (s.length() > k) {
            string new_s;

            for (int i = 0; i < s.length(); i += k) {
                int sum = 0;

                for (int j = i; j < min(i + k, (int)s.length()); j++) {
                    sum += s[j] - '0';
                }

                new_s += to_string(sum);
            }

            s = new_s;
        }

        return s;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    string s1 = "11111222223";
    int k1 = 3;
    cout << solution.digitSum(s1, k1) << endl; // Output: "135"
    
    // test cases 2
    string s2 = "00000000";
    int k2 = 3;
    cout << solution.digitSum(s2, k2) << endl; // Output: "0000"

    return 0;
}