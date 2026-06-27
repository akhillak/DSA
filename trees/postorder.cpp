#include<bits/stdc++.h>
#include<preorder.cpp>
using namespace std;


//single stack;
class Solution {
  public:
    vector<int> postOrder(Node* root) {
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
            if(r->left){
                st.push(r->left);
            }
            if(r->right){
                st.push(r->right);
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

//two stack
vector<int> postorderTraversal(Node* root) {

    vector<int> ans;
    if (!root) return ans;

    stack<Node*> st1, st2;

    st1.push(root);

    while (!st1.empty()) {

        Node* node = st1.top();
        st1.pop();

        st2.push(node);

        if (node->left)
            st1.push(node->left);

        if (node->right)
            st1.push(node->right);
    }

    while (!st2.empty()) {
        ans.push_back(st2.top()->data);
        st2.pop();
    }

    return ans;
}