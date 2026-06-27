#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class heap{
    public:
    int arr[100];
    int size=0;
    //constructor;
    heap(){
        arr[0]=-1;
        size=0;
    }
    void insert(int val){
        size=size+1;
        if(size>100){
            cout<<"Heap is full"<<endl;
        }
        int i=size;
        arr[i]=val;
        
        while(i>1){
            int par=i/2;
            if(arr[par]<arr[i]){
                swap(arr[par], arr[i]);
                i=par;
            }
            else{
                return;
            }
        }
    }
    void deletion(){
        if(size==0){
            cout<<"nothing to delete"<<endl;
        }
        swap(arr[1], arr[size]);
        size--;
        int i=1;
        while(i<size){
            int left_index=2*i;
            int right_index=2*i+1;
            if(left_index<size && arr[i]<arr[left_index]){
                swap(arr[i], arr[left_index]);
                i=left_index;
            }
            else if(right_index<size && arr[i]<arr[right_index]){
                swap(arr[i], arr[right_index]);
                i=right_index;
            }
            else{
                return;
            }
        }
    }
};
//Heapify algorithm
void heapify_max(int arr[], int n, int i){
    int largest=i;
    int left=2*i;
    int right=2*i+1;
    if(left<n && arr[largest]<arr[left]){
        largest=left;
    }
    if(right<n && arr[largest]<arr[right]){
        largest=right;
    }
    if(largest!=i){
        swap(arr[largest],arr[i]);
        heapify_max(arr, n, largest);
    }
}
void heapify_min(int arr[], int n, int i){
    int smallest=i;
    int left=2*i;
    int right=2*i+1;
    if(left<n && arr[smallest]>arr[left]){
        smallest=left;
    }
    if(right<n && arr[smallest]>arr[right]){
        smallest=right;
    }
    if(smallest!=i){
        swap(arr[smallest],arr[i]);
        heapify_min(arr, n, smallest);
    }
}
void heap_sort(int arr[], int n){
    int size=n;
    while(size>1){
        swap(arr[size], arr[1]);
        size--;
        heapify_max(arr,size,1);
    }
}

int main(){
    int arr[6]={-1,34,45,2,84,7};
    int n=5;
    for(int i=n/2;i>0;i--){
        heapify_max(arr, n,i);
    }
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    for(int i=n/2;i>0;i--){
        heapify_min(arr, n,i);
    }
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
}