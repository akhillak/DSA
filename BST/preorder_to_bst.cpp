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
    TreeNode* make_tree(vector<int>&pre, vector<int>&in, unordered_map<int,int>&mp,int &ind, int start, int end){
        if(ind>=pre.size() || start>end){
            return NULL;
        }
        TreeNode* root= new TreeNode(pre[ind]);

        int pos=mp[pre[ind]];
        ind++;

        root->left=make_tree(pre, in, mp, ind, start, pos-1);
        root->right=make_tree(pre, in, mp, ind, pos+1, end);
        return root;

    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int>inorder=preorder;
        sort(inorder.begin(), inorder.end());

        
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        int ind=0;
        TreeNode* ans=make_tree(preorder, inorder, mp,ind,0,inorder.size()-1);
        return ans;
    }
};


//optimal solution

class Solution {
public:
    TreeNode* solve(vector<int>&preorder, int mini, int maxi, int &ind){
        if(ind>=preorder.size()){
            return NULL;
        }
        if(preorder[ind]<mini || preorder[ind]>maxi){
            return NULL;
        }

        TreeNode* root= new TreeNode(preorder[ind++]);
        root->left=solve(preorder, mini, root->val, ind);
        root->right=solve(preorder, root->val, maxi, ind);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int mini=INT_MIN;
        int maxi=INT_MAX;
        int ind=0;
        return solve(preorder, mini, maxi, ind);
    }
};