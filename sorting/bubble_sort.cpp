#include<bits/stdc++.h>
using namespace std;

class Solution {
    public:

    //this is code for bubble sort algorithm which is used to sort the array in ascending order.
    vector<int> bubbleSort(vector<int>& arr) {
        int n = arr.size();
        for(int i = 0; i < n - 1; i++) {
            for(int j = 0; j < n - i - 1; j++) {
                if(arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }           
    }
};

