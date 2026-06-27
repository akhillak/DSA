#include<bits/stdc++.h>
using namespace std;

void cocktailSort(vector<int>& arr) {
    int n = arr.size();
    bool swapped = true;
    int start = 0;
    int end = n - 1;
    
    while(swapped) {
        swapped = false;
        
        // Forward pass (left to right)
        for(int i = start; i < end; i++) {
            if(arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                swapped = true;
            }
        }
        
        if(!swapped) break;
        
        end--;
        swapped = false;
        
        // Backward pass (right to left)
        for(int i = end - 1; i >= start; i--) {
            if(arr[i] > arr[i + 1]) {
                swap(arr[i], arr[i + 1]);
                swapped = true;
            }
        }
        
        start++;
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
    
    cocktailSort(arr);
    
    cout << "Sorted array: ";
    print(arr);
    
    return 0;
}
