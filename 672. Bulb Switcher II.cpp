/*
Problem: Bulb Switcher II
Platform: LeetCode
Problem No.: 672
Difficulty: Medium

Problem Statement:
There are n bulbs, initially turned on, and four buttons
that change the status of bulbs in different ways.

Button 1: Flips all bulbs.
Button 2: Flips all even-numbered bulbs.
Button 3: Flips all odd-numbered bulbs.
Button 4: Flips bulbs at positions 1, 4, 7, 10, ...

Given n bulbs and presses button presses, return the
number of different possible bulb configurations after
performing exactly presses operations.

Input:
Two integers n and presses.

Output:
Return the number of different possible bulb configurations.

Examples:

Example 1:
Input:
n = 1, presses = 1

Output: 2

Explanation:
Possible statuses:
[off] by pressing button 1.
[on] by pressing button 2.

Example 2:
Input:
n = 2, presses = 1

Output: 3

Explanation:
Possible statuses:
[off, off] by pressing button 1.
[on, off] by pressing button 2.
[off, on] by pressing button 3.

Example 3:
Input:
n = 3, presses = 1

Output: 4

Explanation:
Possible statuses:
[off, off, off] by pressing button 1.
[on, off, on] by pressing button 2.
[off, on, off] by pressing button 3.
[off, on, on] by pressing button 4.

Approach:
Use conditional statements to find the number of
different possible bulb configurations.

1. If presses is 0, no button is pressed, so return 1.
2. If n is 1, there are only 2 possible configurations.
3. If n is 2:
   - For one press, return 3.
   - For more presses, return 4.
4. If n is 3 or more:
   - For one press, return 4.
   - For two presses, return 7.
   - For three or more presses, return 8.

Algorithm:
1. Check if presses == 0 or n == 0. Return 1.
2. Check if n == 1. Return 2.
3. Check if n == 2:
   - If presses == 1, return 3.
   - Otherwise, return 4.
4. Check if presses == 1. Return 4.
5. Check if presses == 2. Return 7.
6. Otherwise, return 8.

Complexity:
Time Complexity: O(1)
Only a fixed number of conditional statements are executed.

Space Complexity: O(1)
No extra data structures or variables are used.

Code:
*/

class Solution {
public:
    int flipLights(int n, int m) {

        if (m == 0 || n == 0) return 1;

        if (n == 1) return 2;

        if (n == 2) return m == 1 ? 3 : 4;

        if (m == 1) return 4;

        return m == 2 ? 7 : 8;
    }
};
