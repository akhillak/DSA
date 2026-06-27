#include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 };

class Solution{
    public:
    TreeNode* inorderToBST(vector<int>& inorder, int start, int end) {
        if(start > end) {
            return NULL;
        }
        
        int mid = start + (end - start) / 2;
        TreeNode* root = new TreeNode(inorder[mid]);
        
        root->left = inorderToBST(inorder, start, mid - 1);
        root->right = inorderToBST(inorder, mid + 1, end);
        
        return root;
    }
};