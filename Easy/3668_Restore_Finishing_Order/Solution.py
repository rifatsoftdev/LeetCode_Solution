from typing import List, Optional


class Solution:
    def recoverOrder(self, order: List[int], friends: List[int]) -> List[int]:
        n = len(order)
        result = []
        friends_set = set(friends)

        for i in range(n):
            if order[i] in friends_set:
                result.append(order[i])
        
        return result


if __name__ == "__main__":
    solution = Solution()

    # test cases 1
    order1 = [3, 1, 2, 5, 4]
    friends1 = [1, 3, 4]
    result1 = solution.recoverOrder(order1, friends1)
    print(result1)  # Expected output: [3, 1, 4]

    # test cases 2
    order2 = [1, 4, 5, 3, 2]
    friends2 = [2, 5]
    result2 = solution.recoverOrder(order2, friends2)
    print(result2)  # Expected output: [2, 5]
    
    