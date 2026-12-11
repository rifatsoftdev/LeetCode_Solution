
# 509. Fibonacci Number

- **Difficulty:** Easy
- **Link:** [LeetCode 509 - Fibonacci Number](https://leetcode.com/problems/fibonacci-number/description/)
- **Topics:** Math, Recursion, Dynamic Programming

## Problem Summary

Given an integer `n`, return the `n`th Fibonacci number.

The Fibonacci sequence is defined as:

- `F(0) = 0`
- `F(1) = 1`
- `F(n) = F(n - 1) + F(n - 2)`, for `n > 1`

---

## Solution 1: Recursion

### 🧠 Approach

- Use the recursive definition of the Fibonacci sequence.
- Return `n` when `n` is either `0` or `1` (base cases).
- Otherwise, recursively calculate `F(n - 1)` and `F(n - 2)`.
- Return the sum of both results.

### ⏳ Time Complexity

- **O(2^n)** — The same Fibonacci values are recalculated multiple times, resulting in an exponential number of recursive calls.

### 💾 Space Complexity

- **O(n)** — The maximum recursion depth is proportional to `n`.

### 📝 Notes

This solution is simple and demonstrates recursion clearly. However, it is inefficient for larger inputs because it repeatedly solves the same subproblems.

---

## Solution 2: Dynamic Programming (Memoization)

### 🧠 Approach

- Use a recursive helper function with memoization.
- Create a `dp` array initialized with `-1` to mark uncomputed values.
- Return the stored result if `dp[n]` has already been calculated.
- Otherwise, recursively calculate `F(n - 1)` and `F(n - 2)`.
- Store the result in `dp[n]` before returning it.

### ⏳ Time Complexity

- **O(n)** — Each Fibonacci value is computed at most once. Subsequent calls reuse cached results.

### 💾 Space Complexity

- **O(n)** — The `dp` array requires O(n) space, and the recursion stack can also require O(n) space.

### 📝 Notes

Memoization eliminates redundant calculations and significantly improves performance compared with plain recursion. However, deep recursion can still cause a stack overflow for sufficiently large inputs.

---

## Solution 3: Dynamic Programming (Tabulation)

### 🧠 Approach

- Use an iterative, bottom-up approach to calculate Fibonacci numbers.
- Create a `dp` array to store the Fibonacci values.
- Initialize the base cases: `dp[0] = 0` and `dp[1] = 1`, when those indices exist.
- Iterate from `2` to `n`, calculating `dp[i] = dp[i - 1] + dp[i - 2]`.
- Return `dp[n]`.

### ⏳ Time Complexity

- **O(n)** — Each Fibonacci value from `2` through `n` is calculated once.

### 💾 Space Complexity

- **O(n)** — The `dp` array stores all Fibonacci values up to `n`.

### 📝 Notes

Tabulation avoids recursion and its associated stack overhead. It is more predictable than recursive approaches, but it stores more values than are strictly necessary.

---

## Solution 4: Space-Optimized Iteration

### 🧠 Approach

- Instead of storing the entire Fibonacci sequence, maintain only the previous two values.
- Initialize the variables to represent `F(0)` and `F(1)`.
- Iterate from `2` through `n`, calculating the next Fibonacci number as the sum of the previous two.
- Update the variables after each iteration.
- Return the final Fibonacci value.

### ⏳ Time Complexity

- **O(n)** — The algorithm calculates each Fibonacci value up to `n` once.

### 💾 Space Complexity

- **O(1)** — Only a constant number of variables are required, regardless of `n`.

### 📝 Notes

This approach achieves the same linear time complexity as tabulation while reducing auxiliary space from O(n) to O(1). It is the most space-efficient solution among these four approaches.

---

## 📊 Solution Comparison

| Solution | Approach | Time | Auxiliary Space |
|---|---|---|---|
| 1 | Recursion | O(2^n) | O(n) |
| 2 | Memoization | O(n) | O(n) |
| 3 | Tabulation | O(n) | O(n) |
| 4 | Space-Optimized Iteration | O(n) | O(1) |

---

## 💡 Key Takeaways

- **Recursion:** Simple to understand, but repeats calculations.
- **Memoization:** Avoids repeated calculations by caching results.
- **Tabulation:** Uses an iterative, bottom-up approach without recursion.
- **Space Optimization:** Maintains only the previous two Fibonacci values to achieve O(1) auxiliary space.

**Best Choice:** Space-Optimized Iteration offers O(n) time and O(1) auxiliary space, making it the most space-efficient of these approaches.
