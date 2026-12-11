#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    int scoreOfParentheses(string s) {
        stack<char> st;
        int score = 0;

        for (char c : s) {
            if (c == '(') {
                st.push(c);
            } else {
                st.pop();
                if (st.empty()) {
                    score += 1;
                } else {
                    score += 2;
                }
            }
        }

        return score;
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    string s1 = "()";
    cout << solution.scoreOfParentheses(s1) << endl; // Output: 1

    // test cases 2
    string s2 = "(())";
    cout << solution.scoreOfParentheses(s2) << endl; // Output: 2

    // test cases 3
    string s3 = "()()";
    cout << solution.scoreOfParentheses(s3) << endl; // Output: 2

    return 0;
}