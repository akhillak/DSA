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
    int ans = -1;
    void inorder(Node* root, int& k) {
        if (root == NULL)
            return;
        inorder(root->left, k);
        k--;
        if (k == 0) {
            ans = root->data;
            return;
        }
        inorder(root->right, k);
    }

    int kthSmallest(Node* root, int k) {
        inorder(root, k);
        return ans;
    }
};