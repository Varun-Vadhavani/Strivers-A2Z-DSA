#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/majority-element/description/
// Moore's Voting Algorithm

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;
        int el;
        for (int i = 0; i < n; i++) {
            if (cnt == 0) {
                cnt++;
                el = nums[i];
            }
            else if (nums[i] == el) {
                cnt++;
            } else {
                cnt--;
            }
        }
        if (cnt == 0) return -1;
        int cnt1 = 0;
        for (int n : nums) {
            if (n == el) {
                cnt1++;
            }
        }
        
        if (cnt1 > (n / 2)) return el;
        return -1;
    }
};