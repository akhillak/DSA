#include<bits/stdc++.h>
using namespace std;    

class Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};


class Solution {
  public:
    void solve(Node* root,vector<int>&temp){
        if(root==NULL){
            return;
        }
        solve(root->left, temp);
        temp.push_back(root->data);
        solve(root->right, temp);
    }
    bool findTarget(Node *root, int target) {
        // your code here.
        vector<int>temp;
        solve(root,temp);
        int i=0;
        int j=temp.size()-1;
        while(i<j){
            if(temp[i]+temp[j]>target){
                j--;
            }
            else if(temp[i]+temp[j]<target){
                i++;
            }
            else if(temp[i]+temp[j]==target){
                return true;
            }
        }
        return false;
    }
};