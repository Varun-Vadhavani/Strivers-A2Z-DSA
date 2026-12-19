#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/reverse-integer/description/
// 7. Reverse Integer
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Given a signed 32-bit integer x, return x with its digits reversed. If reversing x causes the value to go outside the signed 32-bit integer range [-231, 231 - 1], then return 0.

// Assume the environment does not allow you to store 64-bit integers (signed or unsigned).

 

// Example 1:

// Input: x = 123
// Output: 321
// Example 2:

// Input: x = -123
// Output: -321
// Example 3:

// Input: x = 120
// Output: 21
 

// Constraints:

// -231 <= x <= 231 - 1

class Solution {
public:
    int reverse(int x) {
        int revNum = 0;
        while (x != 0) {
            int digit = x % 10;
            x = x / 10;
            if (revNum > INT_MAX / 10 || 
                (revNum == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            if (revNum < INT_MIN / 10 || 
                (revNum == INT_MIN / 10 && digit < -8)) {
                return 0;
            }
            revNum = (revNum * 10) + digit;
        }
        return revNum;
    }
};


// GFG : https://www.geeksforgeeks.org/problems/reverse-digit0316/1
// Reverse Digits
// Solved
// Difficulty: EasyAccuracy: 46.92%Submissions: 164K+Points: 2
// Given a positive integer n, reverse its digits and return the resulting number. Any leading zeroes in the reversed number should be removed.

// Examples:

// Input: n = 122
// Output: 221
// Explanation: By reversing the digits of number, number will change into 221.
// Input : n = 200
// Output: 2
// Explanation: By reversing the digits of number, number will change into 2.
// Input : n = 12345 
// Output: 54321
// Explanation: By reversing the digits of number, number will change into 54321.
// Constraints:

// 1 ≤ n ≤ 106

class Solution {
  public:
    int reverseDigits(int n) {
        
        while(n > 0) {
            int digit = n % 10;
            if (digit != 0) break;
            n = n / 10;
        }
        
        int revNum = 0;
        
        while (n > 0) {
            int digit = n % 10;
            n = n / 10;
            revNum = (revNum * 10) + digit;
        }
        
        return revNum;
    }
};

// Code Ninja : https://www.naukri.com/code360/problems/reverse-of-a-number_624652?leftPanelTabValue=PROBLEM
// Problem statement
// Write a program to generate the reverse of a given number N. Print the corresponding reverse number.

// Note : If a number has trailing zeros, then its reverse will not include them. For e.g., reverse of 10400 will be 401 instead of 00401.



// Detailed explanation ( Input/output format, Notes, Images )
// Constraints:
// 0 <= N < 10^8
// Sample Input 1 :
// 1234
// Sample Output 1 :
// 4321
// Sample Input 2 :
// 1980
// Sample Output 2 :
// 891

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

	while(n > 0) {
            int digit = n % 10;
            if (digit != 0) break;
            n = n / 10;
        }
        
        int revNum = 0;
        
        while (n > 0) {
            int digit = n % 10;
            n = n / 10;
            revNum = (revNum * 10) + digit;
        }

    cout << revNum;
}