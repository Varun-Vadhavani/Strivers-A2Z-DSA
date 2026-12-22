#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/largest-element-in-array4009/1

class Solution {
  public:
    int largest(vector<int> &arr) {
        int n = arr.size();
        
        int largest = arr[0];
        
        for (int i = 0; i < n; i++) {
            if (arr[i] > largest) largest = arr[i];
        }
        
        return largest;
        
    }
};