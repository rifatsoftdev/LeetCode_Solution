#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    int minAddToMakeValid(string s) {
        stack<char> st;
        int cnt = 0;

        for (char ch : s) {
            if (ch == '(') {
                st.push(ch);
            } else {
                if (!st.empty() && st.top() == '(') {
                    st.pop();
                } else {
                    cnt++;
                }
            }
        }

        return cnt + st.size();
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    string s1 = "())";
    cout << solution.minAddToMakeValid(s1) << endl; // Output: 1

    // test cases 2
    string s2 = "(((";
    cout << solution.minAddToMakeValid(s2) << endl; // Output: 3

    return 0;
}