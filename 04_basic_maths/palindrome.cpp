#include <bits/stdc++.h>
using namespace std;

// 9. Palindrome Number
// Solved
// Easy
// Topics
// premium lock icon
// Companies
// Hint
// Given an integer x, return true if x is a palindrome, and false otherwise.

 

// Example 1:

// Input: x = 121
// Output: true
// Explanation: 121 reads as 121 from left to right and from right to left.
// Example 2:

// Input: x = -121
// Output: false
// Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
// Example 3:

// Input: x = 10
// Output: false
// Explanation: Reads 01 from right to left. Therefore it is not a palindrome.
 

// Constraints:

// -231 <= x <= 231 - 1
 

// Follow up: Could you solve it without converting the integer to a string?

class Solution {
public:
    bool isPalindrome(int x) {

        if (x < 0) return false;

        int num = x;

        long long revNum = 0;

        while(x != 0) {
            int digit = x % 10;
            x = x / 10;
            revNum = (revNum * 10) + digit;
        }
        if (revNum == num) return true;
        else return false;
    }
};

// GFG : https://www.geeksforgeeks.org/problems/palindrome0746/1
// Palindrome Number
// Solved
// Difficulty: EasyAccuracy: 56.28%Submissions: 183K+Points: 2
// You are given an integer n. Your task is to find if it is a palindrome.

// Examples:

// Input: n = 555
// Output: true
// Explanation: The number 555 reads the same backward as forward, so it is a palindrome.
// Input: n = 123
// Output: false
// Explanation: The number 123 reads differently backward (321), so it is not a palindrome.
// Input: n = -121
// Output: true
// Explanation: if number is palindrome, mainly ignore sign.
// Constraints:

// -109 ≤ n ≤ 109

class Solution {
  public:
    bool isPalindrome(int x) {

        int num = x;

        long long revNum = 0;

        while(x != 0) {
            int digit = x % 10;
            x = x / 10;
            revNum = (revNum * 10) + digit;
        }
        if (revNum == num) return true;
        else return false;
    }
};

// Code Ninja : https://www.naukri.com/code360/problems/palindrome-number_624662?leftPanelTabValue=PROBLEM
// Palindrome number
// Easy
// 40/40
// 228 upvotes
// Asked in company
// Problem statement
// Check whether a given number ’n’ is a palindrome number.

// Note :
// Palindrome numbers are the numbers that don't change when reversed.
// You don’t need to print anything. Just implement the given function.
// Example:
// Input: 'n' = 51415
// Output: true
// Explanation: On reversing, 51415 gives 51415.
// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1 :
// 1032
// Sample Output 1 :
// false
// Explanation Of Sample Input 1:
// 1032, on being reversed, gives 2301, which is a totally different number.
// Sample Input 2 :
// 121
// Sample Output 2 :
// true
// Explanation Of Sample Input 2:
// 121, on being reversed, gives 121, which is the same.
// Expected time complexity:
// The expected time complexity is O(log(n)).
// Constraints :
// 1 <= n <= 10^9
// Time Limit: 1 sec

bool palindrome(int x)
{
    int num = x;

    long long revNum = 0;

    while(x != 0) {
        int digit = x % 10;
        x = x / 10;
        revNum = (revNum * 10) + digit;
    }
    if (revNum == num) return true;
    else return false;
}