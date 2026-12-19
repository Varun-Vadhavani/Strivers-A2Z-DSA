#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/prime-number2314/1
// Prime Number
// Solved
// Difficulty: EasyAccuracy: 22.2%Submissions: 678K+Points: 2
// Given a number n, find if it is a prime number or not.

// Examples :

// Input: n = 7
// Output: true
// Explanation: 7 has exactly two divisors: 1 and 7, making it a prime number.
// Input: n = 25
// Output: false
// Explanation: 25 has more than two divisors: 1, 5, and 25, so it is not a prime number.
// Input: n = 1
// Output: false
// Explanation: 1 has only one divisor (1 itself), which is not sufficient for it to be considered prime.
// Constraints:

// 1 ≤ n ≤ 109

class Solution {
  public:
    bool isPrime(int n) {
        int count = 0;
        for (int i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                count++;
                if ((n / i) != i) {
                    count++;
                }
            }
        }
        if (count == 2) return true;
        else return false;
    }
};

