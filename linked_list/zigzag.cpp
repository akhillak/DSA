#include<bits/stdc++.h>
using namespace std;    

class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
  public:
    Node* zigZag(Node* head) {
        // code here
        if(head==NULL || head->next==NULL){
            return head;
        }
        Node* temp=head;
        bool flag=true;
        
        while(temp->next!=NULL){
            if(flag){
                if(temp->data > temp->next->data){
                    int x=temp->data;
                    temp->data=temp->next->data;
                    temp->next->data=x;
                }
                flag=!flag;
            }
            else{
                if(temp->data < temp->next->data){
                    int x= temp->data;
                    temp->data=temp->next->data;
                    temp->next->data=x;
                }
                flag=!flag;
            }
            temp=temp->next;
        }
        return head;
    }
};