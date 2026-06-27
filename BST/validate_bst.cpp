#include<bits/stdc++.h>
using namespace std;    


struct TreeNode {
     int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void inorder(TreeNode* root, vector<int>&in){
        if(root==NULL){
            return;
        }
        inorder(root->left, in);
        in.push_back(root->val);
        inorder(root->right, in);
    }
    bool isValidBST(TreeNode* root) {
        vector<int>in;
        inorder(root, in);
        int temp=in[in.size()-1];
        for(int i=in.size()-2;i>=0;i--){
            if(in[i]>=temp){
                return false;
            }
            temp=in[i];
        }
        return true;
    }
};

class Solution {
public:
    bool solve(TreeNode* root, int min, int max){
        if(root==NULL){
            return true;
        }
        if(root->val >min && root->val <max){
            bool l=solve(root->left, min, root->val);
            bool r=solve(root->right, root->val, max);
            return l && r;
        }
        else{
            return false;
        }
    }
    bool isValidBST(TreeNode* root) {
        return solve(root, INT_MIN, INT_MAX);
    }
};