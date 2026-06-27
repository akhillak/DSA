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

int getLength(Node* head){
    int cnt = 0;
    while(head){
        cnt++;
        head = head->next;
    }
    return cnt;
}

Node* intersectPoint(Node* head1, Node* head2){

    int n1 = getLength(head1);
    int n2 = getLength(head2);

    Node* p = head1;
    Node* q = head2;

    if(n1 > n2){
        int d = n1 - n2;
        while(d--) p = p->next;
    }
    else{
        int d = n2 - n1;
        while(d--) q = q->next;
    }

    while(p && q){
        if(p == q)
            return p;
        p = p->next;
        q = q->next;
    }

    return NULL;
}