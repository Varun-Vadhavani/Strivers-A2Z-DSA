#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/find-all-factorial-numbers-less-than-or-equal-to-n3548/1
// Factorials Less than or Equal to n
// Solved
// Difficulty: EasyAccuracy: 48.96%Submissions: 148K+Points: 2
// Given a number n, return the list of all factorial numbers less than or equal to n, in increasing order. A factorial number is the factorial of a positive integer, such as 1, 2, 6, 24 and 120.

// Examples:

// Input: n = 3
// Output: 1 2
// Explanation: The factorial numbers 1 and 2 are at most 3, but the next one, 6, is greater than 3.
// Input: n = 6
// Output: 1 2 6
// Explanation: The factorial numbers 1, 2 and 6 are at most 6, but the next one, 24, is greater than 6.
// Constraints:

// 1 ≤ n ≤ 1018

class Solution {
  public:
    vector<long long> factorialNumbers(long long n) {
        vector<long long> ans;
        long long fact = 1;
        long long i = 1;
        
        while (fact <= n) {
            ans.push_back(fact);
            i++;
            fact *= i;
        }
        return ans;
    }
};