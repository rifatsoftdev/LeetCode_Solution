import java.util.*;


public class Solution {
    public int fib(int n) {
        if (n <= 1) return n;

        int[] dp = new int[n+1];
        dp[0] = 0;
        dp[1] = 1;

        for (int i = 2; i <= n; ++i) {
            dp[i] = dp[i-1] + dp[i-2];
        }

        return dp[n];
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        System.out.println(solution.fib(2));

        // test cases 2
        System.out.println(solution.fib(3));

        // test cases 3
        System.out.println(solution.fib(4));
         
    }
}