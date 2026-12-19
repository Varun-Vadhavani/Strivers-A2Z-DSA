#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/armstrong-numbers2727/1
// Armstrong Numbers
// Solved
// Difficulty: EasyAccuracy: 49.88%Submissions: 270K+Points: 2
// Given a positive integer n, determine whether it is an Armstrong number or not.

// An Armstrong number is a number where, sum of each digit raised to the power digit count, is equal to the original number.

// Examples:

// Input: n = 153
// Output: true
// Explanation: 13 + 53 + 33 = 153, which is equal to the original number.
// Input: n = 1634
// Output: true
// Explanation: 14 + 64 + 34 + 44 = 1634, which is equal to the original number.
// Input: n = 100
// Output: false
// Explanation: 13 + 03 + 03 = 1, which is not equal to 100.
// Constraints:

// 1 ≤ n < 106

class Solution {
  public:
    bool armstrongNumber(int n) {
        int digits = 0;
        
        int num = n;
        int sum = 0;
        int n_copy = n;
        
        while (num > 0) {
            num = num / 10;
            digits++;
        }
        
        while(n > 0) {
            int digit = n % 10;
            n = n / 10;
            sum = sum + pow(digit, digits);
        }
        
        if (sum == n_copy) return true;
        else return false;
    }
};


// Code Ninja : https://www.naukri.com/code360/problems/check-armstrong_589?leftPanelTabValue=PROBLEM
// Check Armstrong
// Moderate
// 80/80
// 296 upvotes
// Problem statement
// You are given an integer 'n'. Return 'true' if 'n' is an Armstrong number, and 'false' otherwise.


// An Armstrong number is a number (with 'k' digits) such that the sum of its digits raised to 'kth' power is equal to the number itself. For example, 371 is an Armstrong number because 3^3 + 7^3 + 1^3 = 371.

// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1 :
// 1


// Sample Output 1 :
// true


// Explanation of Sample Input 1 :
// 1 is an Armstrong number as, 1^1 = 1.


// Sample Input 2 :
// 103


// Sample Output 2 :
// false


// Sample Input 3 :
// 1634


// Sample Output 3 :
// true


// Explanation of Sample Input 3 :
// 1634 is an Armstrong number, as 1^4 + 6^4 + 3^4 + 4^4 = 1634

bool checkArmstrong(int n){
	int digits = 0;
        
        int num = n;
        int sum = 0;
        int n_copy = n;
        
        while (num > 0) {
            num = num / 10;
            digits++;
        }
        
        while(n > 0) {
            int digit = n % 10;
            n = n / 10;
            sum = sum + pow(digit, digits);
        }
        
        if (sum == n_copy) return true;
        else return false;
}