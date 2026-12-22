#include <bits/stdc++.h>
using namespace std;

// Leet Code: https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/description/

class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        int drop = -1;

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i-1]) {}
            else {
                drop = i;
                break;
            }
        }

        if (drop == -1) return true;

        for (int i = drop; i < n; i++) {
            if (nums[i] > nums[0]) return false;
            if (i > drop && nums[i] < nums[i-1]) return false;
        }
        return true;

    }
};