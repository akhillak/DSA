#include<bits/stdc++.h>
using namespace std;

class Heap {
public:
    vector<int> heap;

    
    void insert(int val){
        heap.push_back(val);

        int index = heap.size() - 1;

        while(index >= 0){
            int parent = (index - 1) / 2;

            if(heap[parent] < heap[index]){
                swap(heap[parent], heap[index]);
                index = parent;
            }
            else{
                break;
            }
        }
    }


    void deleteNode(){
        if(heap.size()==0){
            return;
        }
        heap[0]=heap[heap.size()-1];
        heap.pop_back();
        int i=0;
        while(i<heap.size()){
            int left = 2*i + 1;
            int right = 2*i + 2;
            if(left<heap.size() && heap[i]<heap[left]){
                swap(heap[i], heap[left]);
                i=left;
            }
            else if(right<heap.size() && heap[i]<heap[right]){
                swap(heap[i], heap[right]);
                i=right;
            }
            else{
                break;
            }
        }
    }

    //where leaf nodes present in the heap are at index n/2 to n-1,
    // where n is the size of the heap. 
    //So we can start from the last non-leaf node and heapify each node in reverse level order.

    void heapify_helper(vector<int>&arr, int n, int i){
        int largest=i;
        int left=2*i+1;
        int right=2*i+2;        

        if(left<n && arr[left]>arr[largest]){
            largest=left;
        }
        if(right<n && arr[right]>arr[largest]){
            largest=right;
        }
        if(largest!=i){
            swap(arr[i], arr[largest]);
            heapify_helper(arr, n, largest);
        }
    }
    vector<int> heapify(vector<int>&arr){
        int n=arr.size();
        for(int i=n/2-1;i>=0;i--){
            heapify_helper(arr,n,i);
        }
        return arr;
    }

    //iterative heapify
    void heapifyHelper(vector<int>& arr, int n, int i) {
        while (true) {
            int largest = i;
            int left = 2 * i + 1;
            int right = 2 * i + 2;

            if (left < n && arr[left] > arr[largest]) {
                largest = left;
            }

            if (right < n && arr[right] > arr[largest]) {
                largest = right;
            }

            if (largest == i) {
                break;
            }

            swap(arr[i], arr[largest]);
            i = largest;
        }
    }

    void buildHeap(vector<int>& arr) {
        int n = arr.size();

        for (int i = n / 2 - 1; i >= 0; i--) {
            heapifyHelper(arr, n, i);
        }
    }

};