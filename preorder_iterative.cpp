class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> preorder;
        if(root == NULL) return preorder;
        stack<TreeNode*> st;
        st.push(root);
        while(!st.empty()){
            root = st.top();
            st.pop();
            preorder.push_back(root->val);
            //first right element will go into stack
            if(root->right != NULL) st.push(root->right);
            //now left element
            if(root->left != NULL) st.push(root->left);
        }
        return preorder;
    }
};