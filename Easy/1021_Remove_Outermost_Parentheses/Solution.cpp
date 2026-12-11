#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<char> st;
        string result;

        for (char c : s) {
            if (c == '(') {
                if (!st.empty()) {
                    result += c;
                }
                st.push(c);
            } else { // c == ')'
                st.pop();
                if (!st.empty()) {
                    result += c;
                }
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
    string s1 = "(()())(())";
    string result1 = solution.removeOuterParentheses(s1);
    cout << result1 << endl;

    // test cases 2
    string s2 = "(()())(())(()(()))";
    string result2 = solution.removeOuterParentheses(s2);
    cout << result2 << endl;

    // test cases 3
    string s3 = "()()";
    string result3 = solution.removeOuterParentheses(s3);
    cout << result3 << endl;

    return 0;
}