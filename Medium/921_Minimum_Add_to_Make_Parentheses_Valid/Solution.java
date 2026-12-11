import java.util.*;


public class Solution {
    public int minAddToMakeValid(String s) {
        Stack<Character> stack = new Stack<>();
        int count = 0;

        for (char c : s.toCharArray()) {
            if (c == '(') {
                stack.push(c);
            } else if (c == ')') {
                if (!stack.isEmpty() && stack.peek() == '(') {
                    stack.pop();
                } else {
                    count++;
                }
            }
        }

        return count + stack.size();
    }

    public static void main(String[] args) {
        Solution solution = new Solution();

        // test cases 1
        String s1 = "())";
        System.out.println(solution.minAddToMakeValid(s1)); // Output: 1

        // test cases 2
        String s2 = "(((";
        System.out.println(solution.minAddToMakeValid(s2)); // Output: 3
        
        
    }
}