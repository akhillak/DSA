#include<bits/stdc++.h>
using namespace std;

void countingSort(vector<int>& arr) {
    if(arr.empty()) return;
    
    int maxVal = *max_element(arr.begin(), arr.end());
    int minVal = *min_element(arr.begin(), arr.end());
    int range = maxVal - minVal + 1;
    
    vector<int> count(range, 0);
    vector<int> output(arr.size());
    
    // Store count of each element
    for(int x : arr) {
        count[x - minVal]++;
    }
    
    // Change count[i] so that count[i] now contains actual position
    for(int i = 1; i < range; i++) {
        count[i] += count[i - 1];
    }
    
    // Build the output array
    for(int i = arr.size() - 1; i >= 0; i--) {
        output[count[arr[i] - minVal] - 1] = arr[i];
        count[arr[i] - minVal]--;
    }
    
    // Copy output to arr
    for(int i = 0; i < arr.size(); i++) {
        arr[i] = output[i];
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
    
    countingSort(arr);
    
    cout << "Sorted array: ";
    print(arr);
    
    return 0;
}
