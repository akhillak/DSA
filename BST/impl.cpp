#include<bits/stdc++.h>
using namespace std;    

class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = NULL;
        right = NULL;
    }
};

class Solution {
    public:
    void insert(Node* &root, int d){
        if(root==NULL){
            root=new Node(d);
            return;
        }
        if(root->data >d){
            insert(root->left,d);
        }
        else{
            insert(root->right,d);
        }       
    }
    void deleteNode(Node* &root, int d){
        if(root==NULL){
            return;
        }
        if(root->data >d){
            deleteNode(root->left,d);
        }
        else if(root->data <d){
            deleteNode(root->right,d);
        }
        else{
            if(root->left==NULL && root->right==NULL){
                root=NULL;
                return;
            }
            else if(root->left==NULL){
                root=root->right;
                return;
            }
            else if(root->right==NULL){
                root=root->left;
                return;
            }
            else{
                Node* temp=root->right;
                while(temp->left){
                    temp=temp->left;
                }
                swap(root->data,temp->data);
                deleteNode(root->right,temp->data);
            }
        }

    }
    void inorder(Node* root, vector<int> &ans){
            if(root==NULL){
                return;
            }
            inorder(root->left,ans);
            ans.push_back(root->data);
            inorder(root->right,ans);
    }

    void preorder(Node* root, vector<int> &ans){
            if(root==NULL){
                return;
            }
            ans.push_back(root->data);
            preorder(root->left,ans);
            preorder(root->right,ans);
    }       

    void postorder(Node* root, vector<int> &ans){
            if(root==NULL){
                return;
            }
            postorder(root->left,ans);
            postorder(root->right,ans);
            ans.push_back(root->data);
    }

    bool search(Node* root, int d){
        if(root==NULL){
            return false;
        }
        if(root->data==d){
            return true;
        }
        else if(root->data >d){
            return search(root->left,d);
        }
        else{
            return search(root->right,d);
        }
    }
};