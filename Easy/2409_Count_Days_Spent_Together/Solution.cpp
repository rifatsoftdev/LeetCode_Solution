#include "../../devlibs/cpp/cpphelper.h"

using namespace std;


// NOTE:
// For LeetCode submission, copy only the `class Solution` part.


class Solution {
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int monthDays[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        auto dayOfYear = [&](string date) {
            int month = stoi(date.substr(0, 2));
            int day = stoi(date.substr(3, 2));

            for (int i = 1; i < month; i++) {
                day += monthDays[i];
            }

            return day;
        };

        int start = max(dayOfYear(arriveAlice), dayOfYear(arriveBob));

        int end = min(dayOfYear(leaveAlice), dayOfYear(leaveBob));

        return max(0, end - start + 1);
    }
};


int main(int argc, char* argv[]) {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    Solution solution;

    // test cases 1
    string arriveAlice1 = "08-15", leaveAlice1 = "08-18", arriveBob1 = "08-16", leaveBob1 = "08-19";
    cout << solution.countDaysTogether(arriveAlice1, leaveAlice1, arriveBob1, leaveBob1) << endl; // Output: 3

    // test cases 2
    string arriveAlice2 = "10-01", leaveAlice2 = "10-31", arriveBob2 = "11-01", leaveBob2 = "12-31";
    cout << solution.countDaysTogether(arriveAlice2, leaveAlice2, arriveBob2, leaveBob2) << endl; // Output: 0

    return 0;
}