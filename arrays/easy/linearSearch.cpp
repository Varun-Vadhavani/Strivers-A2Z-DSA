#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/search-an-element-in-an-array-1587115621/1

class Solution {
  public:
    int search(vector<int>& arr, int x) {
        int n = arr.size();
        
        for (int i = 0; i < n; i++) {
            if (arr[i] == x) return i;
        }
        
        return -1;
        
    }
};