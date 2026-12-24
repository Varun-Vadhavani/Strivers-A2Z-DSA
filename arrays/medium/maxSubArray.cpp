#include <bits/stdc++.h>
using namespace std;

// Kadane's Algorithm
// LeetCode : https://leetcode.com/problems/maximum-subarray/description/

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        int sum = 0;
        int ansStart = 0;
        int ansEnd = 0;
        int tempStart = 0;
        int maxi = INT_MIN;

        for (int i = 0; i < n; i++) {
            if (sum == 0) tempStart = i;
            sum += nums[i];

            if (sum > maxi) {
                maxi = sum;
                ansStart = tempStart;
                ansEnd = i;
            }

            if (sum < 0) {
                sum = 0;
            }
        }
        
        return maxi;

    }
};