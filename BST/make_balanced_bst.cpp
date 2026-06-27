#include<bits/stdc++.h>
using namespace std;    


class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor to initialize a new node
    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};


class Solution {

  public:
    void inorder(Node* root, vector<int>&temp){
        if(root==NULL){
            return;
        }
        inorder(root->left, temp);
        temp.push_back(root->data);
        inorder(root->right, temp);
    }
    Node* make_bst(int start, int end, vector<int>& temp){
        if(start>end){
            return NULL;
        }
        int mid=(start+end)/2;
        Node* root= new Node(temp[mid]);
        root->left=make_bst(start, mid-1, temp);
        root->right= make_bst(mid+1, end, temp);
        return root;
    }
    Node* balanceBST(Node* root) {
        // Code here
        vector<int>temp;
        inorder(root, temp);
        
        return make_bst(0, temp.size()-1, temp);
    }
};