#include<bits/stdc++.h>
using namespace std;

class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val){
        data=val;
        left=nullptr;
        right=nullptr;
    }
};

class BinaryTree{
    public:
    TreeNode* root;
//constructor
    BinaryTree(){
        root=nullptr;
    }

    //insertion
    TreeNode* insertGeneral(TreeNode* root, int value) {
    if (root == nullptr) {
        return new TreeNode(value);
    }
    
    queue<TreeNode*> q;
    q.push(root);
    
    // Level order insertion
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();
        
        if (node->left == nullptr) {
            node->left = new TreeNode(value);
            return root;
        } else {
            q.push(node->left);
        }
        
        if (node->right == nullptr) {
            node->right = new TreeNode(value);
            return root;
        } else {
            q.push(node->right);
        }
    }
    return root;
}

    TreeNode* bst_insert(TreeNode* node, int val ){
        if(node==nullptr){
            return new TreeNode(val);
        }
        if(val<node->data){
            node->left=bst_insert(node->left, val);
        }
        else if(val>node->data){
            node->right=bst_insert(node->right, val);
        }
        return node;
    }

    TreeNode* findMin(TreeNode* node){
        while(node && node->left!=nullptr){
            node=node->left;
        }
        return node;
    }
    //Deletion
    TreeNode* deletion(TreeNode* node, int val){
        if(node==nullptr){
            return node;
        }
        if(val<node->data){
            node->left=deletion(node->left, val);
        }
        else if( val>node->data){
            node->right=deletion(node->right,val);
        }
        else{
            if(node->left==nullptr){
                TreeNode* temp=node->right;
                delete node;
                return temp;
            }
            else if(node->right==nullptr){
                TreeNode* temp=node->left;
                delete node;
                return temp;
            }
            TreeNode* temp=findMin(node->right);
            node->data=temp->data;
            node->right=deletion(node->right, temp->data);

        }
    }

    //Searching
    bool search(TreeNode* node, int val){
        if(node==nullptr){
            return false;
        }
        if(node->data==val){
            return true;
        }
        else if(val<node->data){
            return search(node->left,val);
        }
        else{
            return search(node->right, val);
        }
    }


    //Inorder Traversal
    void inorder(TreeNode* node){
        if(node!=nullptr){
            inorder(node->left);
            cout<<node->data<<" ";
            inorder(node->right);
        }
    }

    //preorder Traversal
    void preorder(TreeNode* node){
        if(node!=nullptr){
            cout<<node->data<<" ";
            preorder(node->left);
            preorder(node->right);
        }
    }
    
    //postorder traversal
    void postorder(TreeNode* node){
        if(node!=nullptr){
            preorder(node->left);
            preorder(node->right);
            cout<<node->data<<" ";
        }
    }

};
