#include<bits/stdc++.h>
using namespace std;


class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};


class Solution {
  public:
    void traverse_left(Node* root, vector<int>&ans){
        if(root==NULL){
            return;
        }
        if(root->left ==NULL && root->right==NULL){
            return;
        }
        ans.push_back(root->data);
        if(root->left){
            traverse_left(root->left, ans);
        }
        else{
            traverse_left(root->right,ans);
        }
    }
    void traverse_leaf(Node* root, vector<int>&ans){
        if(root==NULL){
            return;
        }
        if(root->left==NULL && root->right==NULL){
            ans.push_back(root->data);
            return;
        }
        traverse_leaf(root->left,ans);
        traverse_leaf(root->right,ans);
    }
    
    void traverse_right(Node* root, vector<int>&temp){
        if(root==NULL){
            return;
        }
        if(root->left==NULL && root->right == NULL){
            return;
        }
        temp.push_back(root->data);
        if(root->right){
            traverse_right(root->right,temp);
        }
        else{
            traverse_right(root->left, temp);
        }
    }
    
    vector<int> boundaryTraversal(Node *root) {
        // code here
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        if(root->left==NULL && root->right==NULL){
            ans.push_back(root->data);
            return ans;
        }
        ans.push_back(root->data);
        traverse_left(root->left,ans);
        traverse_leaf(root->left, ans);
        traverse_leaf(root->right,ans);
        vector<int>temp;
        traverse_right(root->right,temp);
        for(int i = (int)temp.size() - 1; i >= 0; i--){
            ans.push_back(temp[i]);
        }
        return ans;
    }
};