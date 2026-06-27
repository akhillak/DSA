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
    int res;

    int sum(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }

        int l = max(0, sum(root->left));
        int r = max(0, sum(root->right));

        res = max(res, root->val + l + r);

        return root->val + max(l, r);
    }

    int maxPathSum(TreeNode* root) {
        res = INT_MIN;
        sum(root);
        return res;
    }
};