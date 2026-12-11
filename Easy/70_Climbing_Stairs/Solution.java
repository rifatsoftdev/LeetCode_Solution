import java.util.*;


public class Solution {
    public int climbStairs(int n) {
        if (n == 1) return 1;

        int dp[] = new int[n + 1];
        dp[1] = 1;
        dp[2] = 2;

        for (int state = 3; state <= n; state++) {
            dp[state] = dp[state - 1] + dp[state - 2];
        }

        return dp[n];
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        System.out.println(solution.climbStairs(2));

        // test cases 2
        System.out.println(solution.climbStairs(3));
        
    }
}