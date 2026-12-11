import java.util.*;


public class Solution {
    public int[] recoverOrder(int[] order, int[] friends) {
        int n = order.length;
        int[] result = new int[friends.length];
        int idx = 0;
        
        Set<Integer> friendsSet = new HashSet<>();
        for (int friend : friends) {
            friendsSet.add(friend);
        }

        for (int i = 0; i < n; ++i) {
            if (friendsSet.contains(order[i])) {
                result[idx++] = order[i];
            }
        }

        return result;
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        int[] order1 = {3,1,2,5,4};
        int[] friends1 = {1,3,4};
        int[] result1 = solution.recoverOrder(order1, friends1);
        System.out.println(Arrays.toString(result1)); // Expected output: [3, 1, 4]

        // test cases 2
        int[] order2 = {1,4,5,3,2};
        int[] friends2 = {2,5};
        int[] result2 = solution.recoverOrder(order2, friends2);
        System.out.println(Arrays.toString(result2)); // Expected output: [2, 5]
        
    }
}