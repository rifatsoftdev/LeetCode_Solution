# 852_Peak_Index_in_a_Mountain_Array

/* ================================================================================
Solution 1:

Peak Index in a Mountain Array (Linear Search):
    1. Iterate through the array starting from the second element up to the second to last element.
    2. Check if the current element is greater than both its predecessor and its successor.
    3. If such an element is found, return its index as the peak.

Time Complexity: O(n)
Space Complexity: O(1)
*/


/* ================================================================================
Solution 2:

Peak Index in a Mountain Array (Binary Search):
    1. Use binary search to find the peak element in the mountain array.
    2. Compare the middle element with its next element to determine if the peak lies to the left or right.
    3. If `arr[mid] < arr[mid + 1]`, the peak must be to the right of `mid`, so update `left = mid + 1`.
    4. Otherwise, the peak is at `mid` or to its left, so update `right = mid`.
    5. The loop continues until `left` and `right` converge at the peak index.

Time Complexity: O(log n)
Space Complexity: O(1)
*/