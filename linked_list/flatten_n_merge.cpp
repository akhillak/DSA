#include<bits/stdc++.h>
using namespace std;    


class Node {
public:
    int data;
    Node* next;
    Node* bottom;

    Node(int x) {
        data = x;
        next = nullptr;
        bottom = nullptr;
    }
}; 

class Solution {
  public:
    Node* merge(Node* head1, Node* head2){
        if(!head1){
            return head2;
        }
        if(!head2){
            return head1;
        }
        Node* ans;
        
        if(head1->data > head2->data){
            ans=head2;
            ans->bottom=merge(head1, head2->bottom);
        }
        else{
            ans=head1;
            ans->bottom=merge(head1->bottom, head2);
        }
        return ans;
    }
    Node *flatten(Node *root) {
        // code here
        if(root==NULL){
            return NULL;
        }
        Node* curr=flatten(root->next);
        return merge(root, curr);
    }
};