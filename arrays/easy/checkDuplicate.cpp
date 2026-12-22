#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/remove-duplicates-from-sorted-array/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        int k = 0;

        for (int j = 1; j < n; j++) {
            if (nums[j] != nums[k]) {
                nums[k+1] = nums[j];
                k++;
            }
        }
        return (k+1);
    }
};