#include <bits/stdc++.h>
using namespace std;

// Better Approach
// LeetCode : https://leetcode.com/problems/two-sum/description/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        map<int, int> mpp;

        for (int i = 0; i < n; i++) {
            int a = nums[i];
            int more = target - a;
            if (mpp.find(more) != mpp.end()) {
                return {mpp[more], i};
            }
            mpp[a] = i;
        }

        return {-1, -1};

    }
};

// Optimal Solution : two pointer method
// Code Ninja : https://www.naukri.com/code360/problems/two-sum_839653?leftPanelTabValue=SUBMISSION

#include <bits/stdc++.h>
vector<pair<int,int>> twoSum(vector<int>& arr, int target, int n)
{
	sort(arr.begin(), arr.end());
	vector<pair<int,int>> res;
	int left = 0;
	int right = n - 1;

	while (left < right) {
		int sum = arr[left] + arr[right];
		if (sum == target) {
			res.push_back({arr[left], arr[right]});
			left++;
			right--;
		}
		else if (sum < target) left++;
		else right--;
	}

	if (res.empty()) {
		res.push_back({-1, -1});
	}

	return res;
}

// GFG : https://www.geeksforgeeks.org/problems/find-all-pairs-whose-sum-is-x5808/1
// All Pairs with Sum from 2 Arrays

class Solution {
  public:
    vector<vector<int>> allPairs(int target, vector<int> &arr1, vector<int> &arr2) {
        int n1 = arr1.size();
        int n2 = arr2.size();
        vector<vector<int>> res;
        sort(arr1.begin(), arr1.end());
        unordered_map<int, int> freqB;
        
        for (int num : arr2) {
            freqB[num]++;
        }
        
        for (int u : arr1) {
            int v = target - u;
            if (freqB.find(v) != freqB.end()) {
                int count = freqB[v];
                while(count--) {
                    res.push_back({u, v});
                }
            }
        }
        return res;
        
    }
};