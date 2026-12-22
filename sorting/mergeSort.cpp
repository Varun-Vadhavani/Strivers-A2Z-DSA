#include <bits/stdc++.h>
using namespace std;

// GFG : https://www.geeksforgeeks.org/problems/merge-sort/1

class Solution {
  public:
  
    void merge(vector<int> &arr, int left, int mid, int right) {
        vector<int> temp;
        int low = left;
        int high = mid + 1;
        
        while (low <= mid && high <= right) {
            if (arr[low] <= arr[high]) {
                temp.push_back(arr[low]);
                low++;
            } else {
                temp.push_back(arr[high]);
                high++;
            }
        }
        
        while (low <= mid) {
            temp.push_back(arr[low]);
            low++;
        }
        
        while (high <= right) {
            temp.push_back(arr[high]);
            high++;
        }
        
        for (int i = left; i <= right; i++) {
            arr[i] = temp[i - left];
        }
        
        
    }
  
    void mS(vector<int> &arr, int left, int right) {
        if (left >= right) return;
        int mid = (left + right) / 2;
        mS(arr, left, mid);
        mS(arr, mid+1, right);
        merge(arr, left, mid, right);
    }
  
    void mergeSort(vector<int>& arr, int l, int r) {
        int n = arr.size();
        mS(arr, 0, n - 1);
    }
};