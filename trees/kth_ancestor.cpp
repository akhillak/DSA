#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};


class Solution {
  public:
    bool solve(Node* root, vector<int>& path, int node) {
        if (root == NULL) {
            return false;
        }
        path.push_back(root->data);

        if (root->data == node) {
            return true;
        }

        if (solve(root->left, path, node) ||
            solve(root->right, path, node)) {
            return true;
        }

        path.pop_back();
        return false;
    }

    int kthAncestor(Node *root, int k, int node) {
        vector<int> path;
        solve(root, path, node);

        int idx = path.size() - k - 1;

        if (idx < 0) {
            return -1;
        }

        return path[idx];
    }
};
