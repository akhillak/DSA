#include<bit>s/stdc++.h>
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
    vector<vector<int>> verticalOrder(Node *root) {

        vector<vector<int>> ans;

        if(root == NULL) {
            return ans;
        }

        map<int, map<int, vector<int>>> mp;

        queue<pair<Node*, pair<int,int>>> q;
        q.push({root, {0,0}});

        while(!q.empty()) {

            auto [node, info] = q.front();
            q.pop();

            int hd = info.first;
            int level = info.second;

            mp[hd][level].push_back(node->data);

            if(node->left) {
                q.push({node->left, {hd - 1, level + 1}});
            }

            if(node->right) {
                q.push({node->right, {hd + 1, level + 1}});
            }
        }

        for(auto &[hd, levels] : mp) {

            vector<int> col;

            for(auto &[level, vec] : levels) {
                for(int val : vec) {
                    col.push_back(val);
                }
            }

            ans.push_back(col);
        }

        return ans;
    }
};