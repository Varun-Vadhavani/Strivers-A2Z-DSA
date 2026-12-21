#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/frequency-of-array-elements-1587115620/1
// Frequencies in a Limited Array
// Solved
// Difficulty: EasyAccuracy: 27.64%Submissions: 411K+Points: 2Average Time: 10m
// Given an array arr[] containing positive integers. The elements in the array arr[] range from  1 to n (where n is the size of the array), and some numbers may be repeated or absent. Your have to count the frequency of all numbers in the range 1 to n and return an array of size n such that result[i] represents the frequency of the number i (1-based indexing).

// Examples:

// Input: arr[] = [2, 3, 2, 3, 5]
// Output: [0, 2, 2, 0, 1]
// Explanation: We have: 1 occurring 0 times, 2 occurring 2 times, 3 occurring 2 times, 4 occurring 0 times, and 5 occurring 1 time.
// Input: arr[] = [3, 3, 3, 3]
// Output: [0, 0, 4, 0]
// Explanation: We have: 1 occurring 0 times, 2 occurring 0 times, 3 occurring 4 times, and 4 occurring 0 times.
// Input: arr[] = [1]
// Output: [1]
// Explanation: We have: 1 occurring 1 time, and there are no other numbers between 1 and the size of the array.
// Constraints:

// arr.size() ≤ 106
// 1 ≤ arr[i] ≤ arr.size()

class Solution {
  public:
    vector<int> frequencyCount(vector<int>& arr) {
        int n = arr.size();
        map<int, int> mpp;
        vector<int> ans(n, 0);
        for(int i = 0; i < n; i++) {
            mpp[arr[i]]++;
        }
        for (int i = 0; i < n; i++) {
            ans[i] = mpp[i + 1];
        }
        return ans;
    }
};

// Code Ninja : https://www.naukri.com/code360/problems/count-frequency-in-a-range_8365446?leftPanelTabValue=SUBMISSION
//  Count Frequency in a range
// Easy
// 40/40
// Contributed by
// 252 upvotes
// Problem statement
// You are given an array 'arr' of length 'n' containing integers within the range '1' to 'x'.



// Your task is to count the frequency of all elements from 1 to n.

// Note:
// You do not need to print anything. Return a frequency array as an array in the function such that index 0 represents the frequency of 1, index 1 represents the frequency of 2, and so on.
// Example:
// Input: ‘n’ = 6 ‘x’ = 9 ‘arr’ = [1, 3, 1, 9, 2, 7]    
// Output: [2, 1, 1, 0, 0, 0]
// Explanation: Below Table shows the number and their counts, respectively, in the array
// Number         Count 
//  1                2
//  2              1
//  3                1
//  4                0
//  5                0
//  6                0
// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1:
// 6 4
// 1 3 4 3 4 1
// Sample Output 1:
// 2 0 2 2 0 0
// Explanation Of Sample Input 1 :
// Frequency table:
// Number         Count 
//  1                2
//  2              0
//  3                2
//  4                2
//  5                0
//  6                0
// Sample Input 2 :
// 5 5
// 1 2 3 4 5
// Sample Output 2 :
// 1 1 1 1 1
// Explanation Of Sample Input 2 :
// Frequency table:
// Number         Count 
//  1                1
//  2              1
//  3                1
//  4                1
//  5                1
// Constraints:
// 1  <= n <= 10^5
// 1  <= x <= 10^5
// 1 <= arr[i] <= x


// Hints:
// 1. Since the range of the elements is known, we can iterate over the range.
// 2. Since the bounds of the elements are known, a frequency array can be maintained.
// 3. Try to use the input array as the answer array itself.

vector<int> countFrequency(int n, int x, vector<int> &nums){
    vector<int> hash(n, 0);

    for (int i = 0; i < n; i++) {
        if (nums[i] <= n) {
            hash[nums[i] - 1]++;
        }
    }
    return hash;
}

// Code Ninja : https://www.naukri.com/code360/problems/k-most-occurrent-numbers_625382?leftPanelTabValue=PROBLEM
// Highest / Lowest Frequency Elements
// Moderate
// 80/80
// Average time to solve is 25m
// Contributed by
// 271 upvotes
// Asked in company
// Problem statement
// Given an array 'v' of 'n' numbers.



// Your task is to find and return the highest and lowest frequency elements.



// If there are multiple elements that have the highest frequency or lowest frequency, pick the smallest element.



// Example:
// Input: ‘n' = 6, 'v' = [1, 2, 3, 1, 1, 4]

// Output: 1 2

// Explanation: The element having the highest frequency is '1', and the frequency is 3. The elements with the lowest frequencies are '2', '3', and '4'. Since we need to pick the smallest element, we pick '2'. Hence we return [1, 2].
// Detailed explanation ( Input/output format, Notes, Images )
// Sample Input 1 :
// 6
// 1 2 3 1 1 4
// Sample Output 1 :
// 1 2
// Sample Explanation 1:
// Input: ‘n' = 6, 'v' = [1, 2, 3, 1, 1, 4]

// Output: 1 2

// Explanation: The element having the highest frequency is '1', and the frequency is 3. The elements with the lowest frequencies are '2', '3', and '4'. Since we need to pick the smallest element, we pick '2'. Hence we return [1, 2].
// Sample Input 2 :
// 6
// 10 10 10 3 3 3
// Sample Output 2 :
// 3 3
// Sample Explanation 2:
// Input: ‘n' = 6, 'v' = [10, 10, 10, 3, 3, 3]

// Output: 3 3

// Explanation: Since the frequency of '3' and '10' is 3. Therefore, the element with the maximum and minimum frequency is '3'.
// Expected Time Complexity :
// The expected time complexity is O(n), where n is the size of the array.
// Expected Space Complexity :
// The expected time complexity is O(n), where n is the size of the array.
// Constraints :
// 2 <=  n <= 10^4
// 1 <= v[i] <= 10^9
// There are at least two distinct elements in the array.
// Time Limit: 1 sec 

vector<int> getFrequencies(vector<int>& v) {
    map<int, int> mpp;
    int n = v.size();
    int maxFreq = 0, maxEle = 0, minFreq = n, minEle = 0;

    for (int i = 0; i < n; i++) {
        mpp[v[i]]++;
    }

    for (auto it : mpp) {
        int element = it.first;
        int count = it.second;

        if (count > maxFreq) {
            maxFreq = count;
            maxEle = element;
        }
        if (count < minFreq) {
            minFreq = count;
            minEle = element;
        }
    }

    return {maxEle, minEle};

}