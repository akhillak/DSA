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

class Solution1 {
public:

    void solve(Node* root, int k, int &ans, vector<int>& path) {

        if(root == NULL) {
            return;
        }

        path.push_back(root->data);
        int sum = 0;
        for(int i = path.size() - 1; i >= 0; i--) {
            sum += path[i];

            if(sum == k) {
                ans++;
            }
        }
        solve(root->left, k, ans, path);
        solve(root->right, k, ans, path);
        path.pop_back();
    }

    int countAllPaths(Node *root, int k) {

        vector<int> path;
        int ans = 0;
        solve(root, k, ans, path);
        return ans;
    }
};



 struct TreeNode {
     int val;
     TreeNode *left;
   TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right)         : val(x), left(left), right(right) {}
 };

class Solution {
public:
    unordered_map<long long, int> mp;
    int ans = 0;

    void dfs(TreeNode* root, int targetSum, long long currSum) {
        if (!root) {
            return;
        }

        currSum += root->val;

        // Count paths ending at current node with sum = targetSum
        ans += mp[currSum - targetSum];

        // Add current prefix sum
        mp[currSum]++;

        dfs(root->left, targetSum, currSum);
        dfs(root->right, targetSum, currSum);

        // Backtrack
        mp[currSum]--;
    }

    int pathSum(TreeNode* root, int targetSum) {
        mp[0] = 1;  // Empty prefix sum

        dfs(root, targetSum, 0);

        return ans;
    }
};