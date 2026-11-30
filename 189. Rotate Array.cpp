/*
====================================================================
Problem: Rotate Array
Platform: LeetCode
Problem No.: 189
Difficulty: Medium

Problem Statement:

Given an integer array nums, rotate the array to the right
by k steps, where k is non-negative.

Rotating an array to the right means moving the last k elements
to the beginning of the array while maintaining their order.

Input:
- An integer array nums.
- A non-negative integer k.

Output:
- Modify the original array by rotating it to the right
  by k steps.

Example 1:

Input:
nums = [1, 2, 3, 4, 5, 6, 7]
k = 3

Output:
[5, 6, 7, 1, 2, 3, 4]

Explanation:

Original Array:
[1, 2, 3, 4, 5, 6, 7]

After 1 rotation:
[7, 1, 2, 3, 4, 5, 6]

After 2 rotations:
[6, 7, 1, 2, 3, 4, 5]

After 3 rotations:
[5, 6, 7, 1, 2, 3, 4]

Example 2:

Input:
nums = [-1, -100, 3, 99]
k = 2

Output:
[3, 99, -1, -100]

Explanation:

Original Array:
[-1, -100, 3, 99]

After 1 rotation:
[99, -1, -100, 3]

After 2 rotations:
[3, 99, -1, -100]

====================================================================
Approach:

Reversal Algorithm (In-Place)

We use the reverse() function to rotate the array
without using any extra array.

First, calculate:

    k = k % n

This handles cases where k is greater than the array size.

For example:
If n = 7 and k = 10,

    k = 10 % 7 = 3

Now perform three reverse operations.

Step 1: Reverse the Entire Array

    reverse(nums.begin(), nums.end());

Example:
[1, 2, 3, 4, 5, 6, 7]

Becomes:
[7, 6, 5, 4, 3, 2, 1]

Step 2: Reverse the First k Elements

    reverse(nums.begin(), nums.begin() + k);

Becomes:
[5, 6, 7, 4, 3, 2, 1]

Step 3: Reverse the Remaining Elements

    reverse(nums.begin() + k, nums.end());

Becomes:
[5, 6, 7, 1, 2, 3, 4]

Final Result:
[5, 6, 7, 1, 2, 3, 4]

====================================================================
Algorithm:

1. Calculate the array size:
       n = nums.size()

2. Check if the array is empty.
   If yes, return.

3. Calculate the effective rotations:
       k = k % n

4. Reverse the entire array.

5. Reverse the first k elements.

6. Reverse the remaining n-k elements.

7. The array is now rotated to the right by k steps.

====================================================================
Complexity:

Time Complexity:
O(n)

Three reverse operations are performed.
Each operation takes linear time in the worst case.

Total Time Complexity = O(n).

Space Complexity:
O(1)

The array is modified in-place.
No additional array or data structure is used.

====================================================================
Code
====================================================================
*/

class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        if (n == 0)
            return;

        k %= n;

        reverse(nums.begin(), nums.end());

        reverse(nums.begin(), nums.begin() + k);

        reverse(nums.begin() + k, nums.end());
    }
};
