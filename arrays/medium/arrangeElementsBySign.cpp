#include <bits/stdc++.h>
using namespace std;

// Optimal Approach : works for equal number of positive and negative numbers
// LeetCode : https://leetcode.com/problems/rearrange-array-elements-by-sign/description/

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int pos = 0;
        int neg = 1;
        int index = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                ans[neg] = nums[i];
                neg += 2;
            } else {
                ans[pos] = nums[i];
                pos += 2;
            }
        }
        return ans;

    }
};

// Brute Approach : Works for uneven sign of array
// GFG : https://www.geeksforgeeks.org/problems/array-of-alternate-ve-and-ve-nos1401/1

class Solution {
  public:
    void rearrange(vector<int> &arr) {
        int n = arr.size();
        
        vector<int> pos, neg;
        int index = 0;
        
        for (int i = 0; i < n; i++) {
            if (arr[i] < 0) {
                neg.push_back(arr[i]);
            } else {
                pos.push_back(arr[i]);
            }
        }
        
        if (pos.size() > neg.size()) {
            for (int i = 0; i < neg.size(); i++) {
                arr[2*i] = pos[i];
                arr[2*i+1] = neg[i];
            }
            int index = neg.size() * 2;
            for (int i = neg.size(); i < pos.size(); i++) {
                arr[index] = pos[i];
                index++;
            }
            
        } else {
            for (int i = 0; i < pos.size(); i++) {
                arr[2*i] = pos[i];
                arr[2*i+1] = neg[i];
            }
            
            int index = pos.size() * 2;
            for (int i = pos.size(); i < neg.size(); i++) {
                arr[index] = neg[i];
                index++;
            }
        }
        
    }
};