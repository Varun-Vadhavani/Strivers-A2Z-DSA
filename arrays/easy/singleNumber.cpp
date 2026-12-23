#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/single-number/submissions/2223370817/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        int xor1 = 0;

        for (int i = 0; i < n; i++) {
            xor1 = xor1 ^ nums[i];
        }

        return xor1;

    }
};