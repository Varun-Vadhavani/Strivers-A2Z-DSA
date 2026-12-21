#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/valid-palindrome/description/
// 125. Valid Palindrome
// Solved
// Easy
// Topics
// premium lock icon
// Companies
// A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

// Given a string s, return true if it is a palindrome, or false otherwise.

 

// Example 1:

// Input: s = "A man, a plan, a canal: Panama"
// Output: true
// Explanation: "amanaplanacanalpanama" is a palindrome.
// Example 2:

// Input: s = "race a car"
// Output: false
// Explanation: "raceacar" is not a palindrome.
// Example 3:

// Input: s = " "
// Output: true
// Explanation: s is an empty string "" after removing non-alphanumeric characters.
// Since an empty string reads the same forward and backward, it is a palindrome.
 

// Constraints:

// 1 <= s.length <= 2 * 105
// s consists only of printable ASCII characters.

class Solution {
public:

    bool check(int i, string &res) {
        int n = res.size();
        if (i >= n / 2) return true;
        if (res[i] != res[n - i - 1]) return false;
        return check(i+1, res);
    }

    bool isPalindrome(string s) {
        string res = "";
        for (char c : s) {
            if (isalnum(c)) res += tolower(c);
        }

        return check(0, res);
    }
};