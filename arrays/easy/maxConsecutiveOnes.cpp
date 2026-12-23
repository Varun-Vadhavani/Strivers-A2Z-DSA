#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/max-consecutive-ones/description/

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();

        int max = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                count++;
            } else {
                count = 0;
            }
            if (count > max) {
                max = count;
            }
        }
        return max;
    }
};

// GFG : https://www.geeksforgeeks.org/problems/max-consecutive-one/1

class Solution {
  public:
    int maxConsecBits(vector<int> &arr) {
        int max0 = 0;
        int max1 = 0;
        
        int count0 = 0;
        int count1 = 0;
        
        int n = arr.size();
        
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) {
                count0++;
                count1 = 0;
            } else if (arr[i] == 1) {
                count1++;
                count0 = 0;
            }
            if (count1 > max1) {
                max1 = count1;
            }
            if (count0 > max0) {
                max0 = count0;
            }
        }
        
        if (max0 > max1) return max0;
        else return max1;
        
    }
};