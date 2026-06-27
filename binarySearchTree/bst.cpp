#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        this->data = val;
        this->left = this->right = nullptr;
    }
};

Node* insert(Node* root, int data) {
    if (root == NULL) {
        root = new Node(data);
        return root;
    }
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else {
        root->right = insert(root->right, data);
    }
    return root;
}
void takeinput(Node* &root){
    int data;
    cin>>data;
    while(data!=-1){
        insert(root, data);
        cin>>data;
    }
}
int main() {
    Node* root = NULL;

    cout<<"Enter the number of nodes: ";
    int n;
    cin>>n;
    cout<<"Enter the values of nodes: "<<endl;     
    takeinput(root);
    return 0;   
}
