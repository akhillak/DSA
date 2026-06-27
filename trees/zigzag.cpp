#include<bits/stdc++.h>
#include<path_to_node.cpp>
using namespace std;

class Solution {
public:
    int maxi=0;
    void solve(TreeNode* root, int curr, bool left){
        if(root==NULL){
            return;
        }
        maxi=max(maxi,curr);
        if(left){
            solve(root->left, curr+1, false);
            solve(root->right, 1, true);
        }
        else{
            solve(root->right, curr+1, true);
            solve(root->left, 1, false);
        }
    }
    int longestZigZag(TreeNode* root) {
        solve(root, 0,true);
        solve(root,0,false);
        return maxi;
    }
};
