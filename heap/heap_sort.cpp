#include<bits/stdc++.h>
using namespace std;    

class Solution {
public:
    void heapify(vector<int>& arr, int n, int i) {
        int largest = i; // Initialize largest as root
        int left = 2 * i + 1; // left child index
        int right = 2 * i + 2; // right child index
        if(left < n && arr[left] > arr[largest]) {
            largest = left;
        }
        if(right < n && arr[right] > arr[largest]) {
            largest = right;                
        }
        if(largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }
    vector<int> heapSort(vector<int>& arr) {
        int n = arr.size();
        for(int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }
        for(int i = n - 1; i >= 0; i--) {
            swap(arr[0], arr[i]);
            heapify(arr, i, 0);
        }
        return arr;
    }
};