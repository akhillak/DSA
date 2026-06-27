#include<bits/stdc++.h>
using namespace std;

void selectionSort(vector<int>& arr) {
    int n = arr.size();
    
    for(int i = 0; i < n - 1; i++) {
        int minIdx = i;
        
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        
        if(minIdx != i) {
            swap(arr[i], arr[minIdx]);
        }
    }
}

void print(vector<int>& arr) {
    for(int x : arr) cout << x << " ";
    cout << "\n";
}

int main() {
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    
    cout << "Original array: ";
    print(arr);
    
    selectionSort(arr);
    
    cout << "Sorted array: ";
    print(arr);
    
    return 0;
}
