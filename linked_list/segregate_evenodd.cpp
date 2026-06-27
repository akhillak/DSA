#include<bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};


class Solution {
  public:

    Node *divide(Node *head) {
        // code here
        Node* o_head=NULL;
        Node* o_tail=NULL;
        Node* e_head=NULL;
        Node* e_tail=NULL;
        
        Node* curr=head;
        while(curr){
            Node* next=curr->next;
            curr->next=NULL;
            
            if(curr->data%2==1){
                if(o_head==NULL){
                    o_head=curr;
                    o_tail=curr;
                }
                else{
                    o_tail->next=curr;
                    o_tail=o_tail->next;
                }
            }
            else{
                if(e_head==NULL){
                    e_head=curr;
                    e_tail=curr;
                }
                else{
                    e_tail->next=curr;
                    e_tail=e_tail->next;
                }
            }
            curr=next;
        }
        if(!e_head){
            return o_head;
        }
        e_tail->next=o_head;
        return e_head;
    }
};