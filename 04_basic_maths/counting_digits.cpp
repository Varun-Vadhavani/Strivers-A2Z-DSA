#include <bits/stdc++.h>
using namespace std;

// Code Ninja : https://www.naukri.com/code360/problems/count-digits_8416387?leftPanelTabValue=PROBLEM

// Problem statement
// You are given a number ’n’.



// Find the number of digits of ‘n’ that evenly divide ‘n’.



// Note:
// A digit evenly divides ‘n’ if it leaves no remainder when dividing ‘n’.


// Example:
// Input: ‘n’ = 336

// Output: 3

// Explanation:
// 336 is divisible by both ‘3’ and ‘6’. Since ‘3’ occurs twice it is counted two times.
// Note:
// You don’t need to print anything. Just implement the given function.


// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1:
// 35


// Sample Output 1:
// 1


// Explanation of sample output 1:
// 35 is only divisible by ‘5’, hence answer is 1.


// Sample Input 2:
// 373


// Sample Output 2:
// 0


// Explanation of sample output 2:
// There’s no digit in 373 that evenly divides it. Hence the output is 0.


// Expected Time Complexity:
// Try to solve this in O(log(n)) 


// Constraints:
// 1 <= ‘n’ <= 10^9

// Time Limit: 1 sec

int countDigits(int n){
	int num_copy = n;
    int count = 0;

    while (num_copy > 0) {
        int digit = num_copy % 10;
        num_copy = num_copy / 10;
        if (digit != 0 && n % digit == 0) count++;
    }
    
    return count;
}


// GFG : https://www.geeksforgeeks.org/problems/count-digits-in-given-number-n-which-divide-n3331/1
// Digits in N that Divide it
// Solved
// Difficulty: MediumAccuracy: 20.69%Submissions: 451K+Points: 4
// Given a non-negative integer s represented as a string, count the number of digits in s that divide the number represented by s.

// A digit is considered valid only if it is non-zero and the number represented by s is divisible by that digit.

// If a digit appears multiple times in s, each occurrence should be counted separately.

// Examples:

// Input: s = "35"
// Output: 1
// Explanation: The digit 5 divides 35, but the digit 3 does not. So the answer is 1.
// Input: s = "1122324"
// Output: 7
// Explanation: Every digit in "1122324" divides 1122324. So the answer is 7.
// Constraints:

// 1 ≤ s.size() ≤ 106
// s consists only of digits

class Solution {
  public:
    int divisibleByDigits(string& s) {
        int freq[10] = {0};
        
        for (char ch : s) {
            freq[ch - '0']++;
        }
        
        int count = 0;
        
        for(int digit = 1; digit < 10; digit++) {
            if (freq[digit] == 0) continue;
            
            int remainder = 0;
            
            for (char c : s) {
                remainder = (remainder * 10 + (c - '0')) % digit;
            }
            
            if (remainder == 0) count += freq[digit];
        }
        return count;
    }
};


// LeetCode : https://leetcode.com/problems/count-the-digits-that-divide-a-number/description/
// 2520. Count the Digits That Divide a Number
// Solved
// Easy
// Topics
// premium lock icon
// Companies
// Hint
// Given an integer num, return the number of digits in num that divide num.

// An integer val divides nums if nums % val == 0.

 

// Example 1:

// Input: num = 7
// Output: 1
// Explanation: 7 divides itself, hence the answer is 1.
// Example 2:

// Input: num = 121
// Output: 2
// Explanation: 121 is divisible by 1, but not 2. Since 1 occurs twice as a digit, we return 2.
// Example 3:

// Input: num = 1248
// Output: 4
// Explanation: 1248 is divisible by all of its digits, hence the answer is 4.
 

// Constraints:

// 1 <= num <= 109
// num does not contain 0 as one of its digits.

class Solution {
public:
    int countDigits(int num) {

        int num_copy = num;
        int count = 0;

        if (num == 0) cout << "Enter num geater than 0";

        else {
            while (num_copy > 0) {
                int digit = num_copy % 10;
                num_copy = num_copy / 10;
                if (num % digit == 0) count++;
            }
        }
        return count;
    }
};