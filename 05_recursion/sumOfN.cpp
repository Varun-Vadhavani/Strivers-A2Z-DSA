#include <bits/stdc++.h>
using namespace std;

// Code Ninja : https://www.naukri.com/code360/problems/sum-of-first-n-numbers_8876068?leftPanelTabValue=PROBLEM
// Sum Of First N Numbers
// Easy
// 40/40
// Average time to solve is 10m
// Contributed by
// 108 upvotes
// Problem statement
// You are given an integer ‘n’.



// Your task is determining the sum of the first ‘n’ natural numbers and returning it.



// Example:
// Input: ‘n’ = 3

// Output: 6

// Explanation: The sum of the first 3 natural numbers is 1 + 2 + 3, equal to 6.
// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1:
// 3
// Sample Output 1 :
// 6
// Explanation Of Sample Input 1:
// Input: ‘n’ = 3

// Output: 6

// Explanation: The sum of the first 3 natural numbers is 1 + 2 + 3, equal to 6.
// Sample Input 2:
// 5
// Sample Output 2:
// 15
// Explanation of sample output 2:
// Input: ‘n’ = 5

// Output: 15

// Explanation: The sum of the first 5 natural numbers is 1 + 2 + 3 + 4 + 5, equal to 15.
// Expected Time Complexity:
// The expected time complexity is O(1).
// Expected Space Complexity:
// The expected space complexity is O(1).
// Constraints:
// 1 <= n <= 10^9
// Time Limit: 1 sec

long long sumFirstN(long long n) {
    return n * (n + 1) / 2;
}

// GFG : https://www.geeksforgeeks.org/problems/sum-of-first-n-terms5843/1
// Sum of Natural Number Cubes
// Solved
// Difficulty: BasicAccuracy: 23.17%Submissions: 216K+Points: 1
// Given an integer n, calculate the sum of series 13 + 23 + 33 + 43 + … till n-th term.

// Examples:

// Input: n = 5
// Output: 225
// Explanation: 13 + 23 + 33 + 43 + 53 = 225
// Input: n = 7
// Output: 784
// Explanation: 13 + 23 + 33 + 43 + 53 + 63 + 73 = 784
// Constraints:

// 1 ≤ n ≤ 200

class Solution {
  public:
    int sumOfSeries(int n) {
        if (n == 0) return 0;
        return (n*n*n) + sumOfSeries(n-1);
    }
};