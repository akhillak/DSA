#include<bits/stdc++.h>
#include<max_path_sum.cpp>
using namespace std;

class solution{
    public:
    void solve(TreeNode* root, vector<int>&ans, int target){
        if(root==NULL){
            return;
        }
        ans.push_back(root->val);
        if(root->val==target){
            return;
        }
        solve(root->left, ans, target);
        solve(root->right, ans, target);

        ans.pop_back();
    }
    vector<int> path (TreeNode* root, int target){
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        solve(root, ans, target);
        if(ans.size()==0 || ans[ans.size()-1]!=target){
             ans.clear();
        }
        return ans;


    }
};