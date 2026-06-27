#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int x){
        data=x;
        left=right=NULL;
    }
};

class Solution{
public:

    void levelOrder(Node* root, vector<int>& arr){
        if(!root) return;

        queue<Node*> q;
        q.push(root);

        while(!q.empty()){
            Node* curr = q.front();
            q.pop();

            arr.push_back(curr->data);

            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);
        }
    }

    Node* buildHeapTree(vector<int>& arr){
        int n = arr.size();

        // Build max heap
        for(int i = n/2 - 1; i >= 0; i--){
            heapify(arr, n, i);
        }

        vector<Node*> nodes;
        for(int x : arr){
            nodes.push_back(new Node(x));
        }

        for(int i = 0; i < n; i++){
            int l = 2*i + 1;
            int r = 2*i + 2;

            if(l < n) nodes[i]->left = nodes[l];
            if(r < n) nodes[i]->right = nodes[r];
        }

        return nodes[0];
    }

    void heapify(vector<int>& arr, int n, int i){
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < n && arr[left] > arr[largest])
            largest = left;

        if(right < n && arr[right] > arr[largest])
            largest = right;

        if(largest != i){
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

    Node* merge_two_binary_heaps(Node* root1, Node* root2){
        vector<int> arr;

        levelOrder(root1, arr);
        levelOrder(root2, arr);

        return buildHeapTree(arr);
    }
};