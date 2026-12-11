
# 15. 3Sum

## Solution 1: Brute Force (Three Nested Loops)

### Approach
1. Use three nested loops to iterate through all possible triplets in the array.
2. For each triplet, check whether the sum of its three elements is zero.
3. If the sum is zero, add the triplet to a set to ensure uniqueness.
4. Convert the set of unique triplets into a vector and return it.

### Complexity Analysis
- **Time Complexity:** `O(n^3)`
- **Space Complexity:** `O(n)` for storing unique triplets, excluding the output container's implementation overhead.

---

## Solution 2: Better Approach (Hashing)

### Approach
1. Iterate through the array, fixing one element at a time.
2. For each fixed element, use a hash set to find pairs whose sum equals the negative of the fixed element.
3. When a valid triplet is found, sort the triplet to maintain a consistent order.
4. Store the triplets in a set to avoid duplicates.
5. Convert the set into a vector of vectors and return the result.

### Complexity Analysis
- **Time Complexity:** `O(n^2)` on average, assuming constant-time hash set operations.
- **Space Complexity:** `O(n)` auxiliary space for the hash set, excluding the space used to store unique triplets.

---

## Solution 3: Optimal Approach (Two Pointers)

### Approach
1. Sort the input array to make it easier to find valid triplets and skip duplicates.
2. Iterate through the sorted array, fixing one element at a time.
3. Initialize two pointers:
   - `left` — points to the element immediately after the fixed element.
   - `right` — points to the last element of the array.
4. Calculate the sum of the three elements:
   - If the sum is less than zero, move the `left` pointer to the right.
   - If the sum is greater than zero, move the `right` pointer to the left.
   - If the sum is zero, add the triplet to the result and move both pointers, skipping duplicates.
5. Skip duplicate fixed elements to ensure that each unique triplet appears only once.
6. Return the resulting vector of triplets.

### Complexity Analysis
- **Time Complexity:** `O(n^2)`
- **Auxiliary Space Complexity:** `O(log n)` for sorting, assuming an in-place sorting algorithm with logarithmic stack space.
- **Output Space Complexity:** `O(n^2)` in the worst case for storing unique triplets.

---

## Summary

| Solution | Approach | Time Complexity | Space Complexity |
|---|---|---|---|
| Solution 1 | Brute Force | `O(n^3)` | `O(n)` for unique triplets |
| Solution 2 | Hashing | `O(n^2)` average | `O(n)` auxiliary, excluding results |
| Solution 3 | Two Pointers | `O(n^2)` | `O(log n)` auxiliary, excluding results |

**Recommended:** Solution 3 (Two Pointers), because it achieves `O(n^2)` time complexity without requiring a separate set to deduplicate triplets.
