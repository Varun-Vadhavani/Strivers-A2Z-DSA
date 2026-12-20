#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/print-gfg-n-times/1
// Print GFG n times
// Solved
// Difficulty: BasicAccuracy: 75.76%Submissions: 164K+Points: 1Average Time: 10m
// Given a positive number n, print the string "GFG" exactly n times separated by a single space.

// Examples:

// Input: n = 5
// Output: GFG GFG GFG GFG GFG
// Explanation: The string "GFG" is printed 5 times, with each instance separated by a space.
// Input: 3
// Output: GFG GFG GFG
// Explanation: The string "GFG" is printed 3 times separated by spaces.
// Constraints:

// 1 ≤ n ≤ 103

class Solution {
  public:
    int cnt = 1;
    void printGfg(int n) {
        if (cnt > n) return;
        cout << "GFG ";
        cnt++;
        printGfg(n);
    }
};

// Code Ninja : https://www.naukri.com/code360/problems/-print-n-times_8380707?leftPanelTabValue=PROBLEM
// Print n times
// Easy
// 40/40
// Contributed by
// 142 upvotes
// Problem statement
// You are given an integer ‘n’.



// Print “Coding Ninjas ” ‘n’ times, without using a loop.



// Example:
// Input: ‘n’  = 4

// Output:
// Coding Ninjas Coding Ninjas Coding Ninjas Coding Ninjas 

// Explanation: “Coding Ninjas” is printed 4 times. 


// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1:
// 3


// Sample Output 1:
// Coding Ninjas Coding Ninjas Coding Ninjas 


// Explanation of sample output 1:
// “Coding Ninjas” is printed 3 times. 


// Sample Input 2:
// 5


// Sample Output 2:
// Coding Ninjas Coding Ninjas Coding Ninjas Coding Ninjas Coding Ninjas 


// Expected Time Complexity:
// Try to solve this in O(n).


// Expected Space Complexity:
// Try to solve this in O(n).


// Constraints:
// 1 <= 'n' <= 10^4

// Time Limit: 1 sec

vector<string> printNTimes(int n) {
	if ( n == 0) {
		return {};
	}
	vector<string> result = printNTimes(n - 1);
	result.push_back("Coding Ninjas ");
	return result;
}