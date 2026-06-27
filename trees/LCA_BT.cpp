#include  <iostream>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
struct TreeNode
{
    int data;
    TreeNode* left;
    TreeNode* right;
    
    // constructor
    TreeNode(int data): data(data), left(nullptr), right(nullptr) {}
};
TreeNode* lca_bt(TreeNode* root, TreeNode* p, TreeNode* q){
    //base case
    if(root==NULL || root==p || root==q){
        return root;
    }
    TreeNode* left = lca_bt(root->left, p, q);
    TreeNode* right= lca_bt(root->right, p, q);
    if(left==NULL){
        return right;
    }
    else if(right==NULL){
        return left;
    }
    else{
        return root;
    }
}