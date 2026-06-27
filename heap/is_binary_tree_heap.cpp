#include<bits/stdc++.h> 
using namespace std;

class Node {
   public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};


class Solution {
  public:
    bool isCBT(Node* tree, int i, int &count){
        if(tree==NULL){
            return true;;
        }
        if(i>=count){
            return false;
        }
        else{
            bool left=isCBT(tree->left, 2*i+1, count);
            bool right=isCBT(tree->right, 2*i+2, count);
            return left&&right;
        }
    }
    bool is_max_order(Node* tree){
        if(tree->left==NULL && tree->right==NULL){
            return true;
        }
        if(tree->right==NULL){
            return tree->data > tree->left->data;
        }
        else{
            bool left=is_max_order(tree->left);
            bool right=is_max_order(tree->right);
            
            if(left && right && ( tree->data>tree->left->data && tree->data>tree->right->data)){
                return true;
            }
        }
        return false;
    }
    int countNodes(Node* tree){
        if(tree==NULL){
            return 0;
        }
        int ans=1+countNodes(tree->left)+ countNodes(tree->right);
        return ans;
    }
    bool isHeap(Node* tree) {
        // code here
        int i=0;
        int count=countNodes(tree);
        if(isCBT(tree, i, count) && is_max_order(tree)){
            return true;
        }
        return false;
    }
};