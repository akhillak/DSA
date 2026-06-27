#include<bits/stdc++.h>
using namespace std;

void shellSort(vector<int>& arr) {
    int n = arr.size();
    
    // Start with a big gap, then reduce the gap
    for(int gap = n / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort for this gap size
        for(int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            
            for(j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            
            arr[j] = temp;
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
    
    shellSort(arr);
    
    cout << "Sorted array: ";
    print(arr);
    
    return 0;
}
