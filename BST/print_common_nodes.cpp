#include <bits/stdc++.h>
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
    void solve(Node* root, unordered_map<int,int>&mp){
        if(root==NULL){
            return;
        }
        solve(root->left, mp);
        mp[root->data]++;
        solve(root->right,mp);
    }
    vector<int> findCommon(Node* r1, Node* r2) {
        // code here
        unordered_map<int,int>mp;
        solve(r1, mp);
        solve(r2,mp);
        
        vector<int>ans;
        for(auto &it:mp){
            if(it.second>1){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};