#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/bubble-sort/1
class Solution {
  public:
    void bubbleSort(vector<int>& arr) {
        int n = arr.size();
        int didSwap = 0;
        
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j <= i - 1; j++) {
                if (arr[j] > arr[j+1]) swap(arr[j], arr[j+1]);
                didSwap = 1;
            }
            if (didSwap == 0) break;
        }
    }
};