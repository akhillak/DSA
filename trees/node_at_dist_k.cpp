#include <bits/stdc++.h>
#include<unordered_map>
#include<unordered_set>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    void buildGraph(
        TreeNode* root,
        unordered_map<TreeNode*, vector<TreeNode*>>& graph
    ) {
        if (!root) {
            return;
        }

        if (root->left) {
            graph[root].push_back(root->left);
            graph[root->left].push_back(root);

            buildGraph(root->left, graph);
        }

        if (root->right) {
            graph[root].push_back(root->right);
            graph[root->right].push_back(root);

            buildGraph(root->right, graph);
        }
    }

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> result;

        if (!root) {
            return result;
        }

        unordered_map<TreeNode*, vector<TreeNode*>> graph;
        buildGraph(root, graph);

        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);

        int distance = 0;

        while (!q.empty() && distance < k) {
            int levelSize = q.size();

            while (levelSize--) {
                TreeNode* current = q.front();
                q.pop();

                for (TreeNode* neighbor : graph[current]) {
                    if (!visited.count(neighbor)) {
                        visited.insert(neighbor);
                        q.push(neighbor);
                    }
                }
            }

            distance++;
        }

        while (!q.empty()) {
            result.push_back(q.front()->val);
            q.pop();
        }

        return result;
    }
};