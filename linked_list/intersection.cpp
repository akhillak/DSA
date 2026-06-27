#include<bits/stdc++.h>
using namespace std;


struct Node
{
    int data;
    Node *next;
    Node(int val)
    {
        data=val;
        next=NULL;
    }
};


class Solution {
  public:
    Node* findIntersection(Node* head1, Node* head2) {
        // code goes here.
        Node* a=head1;
        Node* b=head2;
        
        Node* ans=nullptr;
        Node* c=nullptr;
        
        while(a && b){
            if(a->data>b->data){
                b=b->next;
            }
            else if(b->data>a->data){
                a=a->next;
            }
            else{
                if(ans==nullptr){
                    ans=c=new Node(a->data);
                }
                else{
                    c->next=new Node(a->data);
                    c=c->next;
                }
                a=a->next;
                b=b->next;
            }
        }
        return ans;
    }
};