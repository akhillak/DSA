#include<bits/stdc++.h>
#include "level_order.cpp"
using namespace std;


class Solution {
public:
    vector<int> inOrder(Node* root) {
        vector<int> ans;
        stack<Node*> st;

        Node* curr = root;

        while (curr != nullptr || !st.empty()) {

            // Go to the leftmost node
            while (curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            }

            curr = st.top();
            st.pop();

            ans.push_back(curr->data);

            curr = curr->right;
        }

        return ans;
    }
};