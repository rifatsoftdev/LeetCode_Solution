from typing import List, Optional


class Solution:
    def countDaysTogether(self, arriveAlice: str, leaveAlice: str, arriveBob: str, leaveBob: str) -> int:
        dayMonth = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]

        def toDay(date):
            month = int(date[:2])
            day = int(date[3:5])

            return sum(dayMonth[:month]) + day

        entryMaxDay = max(toDay(arriveAlice), toDay(arriveBob))
        leaveMinDay = min(toDay(leaveAlice), toDay(leaveBob))

        return max(0, leaveMinDay - entryMaxDay + 1)


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    arriveAlice1 = "08-15"
    leaveAlice1 = "08-18"
    arriveBob1 = "08-16"
    leaveBob1 = "08-19"
    print(solution.countDaysTogether(arriveAlice1, leaveAlice1, arriveBob1, leaveBob1))  # Output: 3

    # test cases 2
    arriveAlice2 = "10-01"
    leaveAlice2 = "10-31"
    arriveBob2 = "11-01"
    leaveBob2 = "12-31"
    print(solution.countDaysTogether(arriveAlice2, leaveAlice2, arriveBob2, leaveBob2))  # Output: 0
    
    