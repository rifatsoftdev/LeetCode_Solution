import java.util.*;


public class Solution {
    public String removeOuterParentheses(String s) {
        StringBuilder result = new StringBuilder();
        int openCount = 0;

        for (char c : s.toCharArray()) {
            if (c == '(') {
                if (openCount > 0) {
                    result.append(c);
                }
                openCount++;
            } else if (c == ')') {
                openCount--;
                if (openCount > 0) {
                    result.append(c);
                }
            }
        }

        return result.toString();
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        String s1 = "(()())(())";
        String result1 = solution.removeOuterParentheses(s1);
        System.out.println(result1);

        // test cases 2
        String s2 = "(()())(())(()(()))";
        String result2 = solution.removeOuterParentheses(s2);
        System.out.println(result2);

        // test cases 3
        String s3 = "()()";
        String result3 = solution.removeOuterParentheses(s3);
        System.out.println(result3);
        
    }
}