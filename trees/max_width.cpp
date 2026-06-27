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
    int widthOfBinaryTree(TreeNode* root) {
        int ans=0;
        if(root==NULL){
            return ans;
        }
        queue<pair<TreeNode*,int>>q; //node and its index
        q.push({root,0});

        while(!q.empty()){
            int s=q.size();

            vector<int>level; //store index
            while(s--){
                TreeNode* node=q.front().first;
                long long ind=q.front().second;
                q.pop();

                level.push_back(ind);
                if(node->left){
                    q.push({node->left, ind*2+1});
                }
                if(node->right){
                    q.push({node->right, ind*2+2});
                }
            }
            ans=max(ans, level[level.size()-1]-level[0]+1);
        }
        return ans;
    }
};