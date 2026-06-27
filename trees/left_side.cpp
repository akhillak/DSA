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
    vector<int> leftView(Node *root) {
        // code here
        vector<vector<int>>temp;
        vector<int>ans;
        if(root==NULL){
            return ans;
        }
        queue<Node*>q;
        q.push(root);
        
        while(!q.empty()){
            int s=q.size();
            vector<int>level;
            while(s--){
                Node* node=q.front();
                q.pop();
                level.push_back(node->data);
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
            temp.push_back(level);
        }
        for(auto vec: temp){
            ans.push_back(vec[0]);
        }
        return ans;
    }
};