/*
Problem: First Matching Character From Both Ends
Platform: LeetCode
Problem No.: 3884
Difficulty: Easy

Problem Statement:
Given a string s of length n, find the smallest index i
such that s[i] == s[n - i - 1].

If no matching characters are found, return -1.

Input:
A string s containing lowercase English letters.

Output:
Return the smallest matching index, or -1 if no match exists.

Examples:

Example 1:
Input: s = "abcacbd"
Output: 1

Explanation:
At index 0: 'a' != 'd'
At index 1: 'b' == 'b'
Therefore, return 1.

Example 2:
Input: s = "abc"
Output: 1

Explanation:
At index 0: 'a' != 'c'
At index 1: 'b' == 'b'
Therefore, return 1.

Example 3:
Input: s = "abcdab"
Output: -1

Explanation:
No pair of characters from opposite ends matches.

Approach:
Use a single loop to compare characters from both ends.

For every index i, compare:
s[i] and s[n - i - 1]

If both characters are equal, immediately return i.
Since we check indices in increasing order, the first match
is the smallest valid index.

If no match is found, return -1.

Algorithm:
1. Calculate the length of the string n.
2. Run a loop from i = 0 to i <= n / 2.
3. Compare s[i] with s[n - i - 1].
4. If both characters are equal, return i.
5. If the loop completes, return -1.

Complexity:
Time Complexity: O(n)
Each character pair is checked at most once.

Space Complexity: O(1)
Only a few extra variables are used.

Code:
*/

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        for (int i = 0; i <= n / 2; i++) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }

        return -1;
    }
};
