#include <bits/stdc++.h>
using namespace std;

// Code Ninja : https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_6682399?leftPanelTabValue=PROBLEM
// Better Approach, works for both positive and negative

#include <bits/stdc++.h>
int longestSubarrayWithSumK(vector<int> a, long long k) {
    map<long long, int> prefixSumMap;
    int n = a.size();
    long long sum = 0;
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
        if (sum == k) {
            maxLen = max(maxLen, i + 1);
        }
        long long rem = sum - k;
        if (prefixSumMap.find(rem) != prefixSumMap.end()) {
            int len = i - prefixSumMap[rem];
            maxLen = max(maxLen, len);
        }
        if (prefixSumMap.find(sum) == prefixSumMap.end()) {
            prefixSumMap[sum] = i;
        }
    }
    return maxLen;
}

// Optimal Approach : Works for arrays containing positive and zeros

class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        int n = arr.size();
        
        int maxLen = 0;
        int sum = arr[0];
        
        int left = 0;
        int right = 0;
        
        while (right < n) {
            
            while (sum > k) {
                sum -= arr[left];
                left++;
            }
            
            if (sum == k) {
                maxLen = max(maxLen, right - left + 1);
            }
            
            right++;
            if (right < n) sum += arr[right];
        }
        return maxLen;
        
    }
};