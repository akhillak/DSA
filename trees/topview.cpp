#include<bits/stdc++.h>
using namespace std;


class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};


class Solution {
  public:
    vector<int> topView(Node *root) {
        // code here
        
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        
        map<int,int>mp;
        queue<pair<Node*, int>>q;
        q.push({root, 0});
        
        while(!q.empty()){
            auto [node, dist]=q.front();
            q.pop();
            
            if(mp.find(dist)==mp.end()){
                mp[dist]=node->data;
            }
            
            if(node->left){
                q.push({node->left, dist-1});
            }
            if(node->right){
                q.push({node->right, dist+1});
            }
        }
        for(auto it: mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};