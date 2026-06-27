#include<bits/stdc++.h>
using namespace std;    


class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class info{
public:
    int maxi;
    int mini;
    bool isBST;
    int size;
};

info solve(Node* root, int &ans){
    if(root == NULL){
        return {INT_MIN, INT_MAX, true, 0};
    }

    info left = solve(root->left, ans);
    info right = solve(root->right, ans);

    info curr;

    curr.size = left.size + right.size + 1;
    curr.maxi = max(root->data, right.maxi);
    curr.mini = min(root->data, left.mini);

    if(left.isBST &&
       right.isBST &&
       root->data > left.maxi &&
       root->data < right.mini)
    {
        curr.isBST = true;
        ans = max(ans, curr.size);
    }
    else{
        curr.isBST = false;
    }

    return curr;
}

class Solution {
public:
    int largestBst(Node *root) {
        int ans = 0;
        solve(root, ans);
        return ans;
    }
};