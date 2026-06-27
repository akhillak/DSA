#include<bits/stdc++.h>
using namespace std;


class Node
{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int x){
        data = x;
        left = right = NULL;
    }
};

//single stack;
class Solution {
  public:
    vector<int> preOrder(Node* root) {
        // code here
        vector<int>ans;
        if(!root){
            return ans;
        }
        stack<Node*>st;
        st.push(root);
        while(!st.empty()){
            Node* r=st.top();
            st.pop();
            ans.push_back(r->data);
            if(r->right){
                st.push(r->right);
            }
            if(r->left){
                st.push(r->left);
            }
        }
        return ans;
    }
};