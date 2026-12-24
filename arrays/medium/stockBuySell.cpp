#include <bits/stdc++.h>
using namespace std;

// LeetCode : https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int cost = 0;
        int profit = 0;
        int mini = prices[0];

        for (int i = 0; i < n; i++) {
            cost = prices[i] - mini;
            profit = max(profit, cost);
            mini = min(prices[i], mini);
        }
        return profit;

    }
};