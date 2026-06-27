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
    int height(Node* root){
        if(root==NULL){
            return 0;
        }
        int lh=height(root->left);
        int rh=height(root->right);
        return 1+max(lh,rh);
    }
    bool isBalanced(Node* root) {
        // code here
        if(!root){
            return true;
        }
        int lh=height(root->left);
        int rh=height(root->right);
        if(abs(lh-rh)>1){
            return false;
        }
        return isBalanced(root->left) && isBalanced(root->right);
    }
};

//optimized approach
class Solution2 {
    public:
    int check(Node* root){
        if(root==NULL){
            return 0;
        }
        int lh=check(root->left);
        int rh=check(root->right);
        if(rh==-1){
            return -1;
        }
        if(lh==-1){
            return -1;
        }
        if(abs(lh-rh)>1){
            return -1;
        }
        return 1+max(lh,rh);
    }
    bool balanced(Node* root){
        return check(root)!=-1;
    }
};