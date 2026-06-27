#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;    



class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

class Solution {
  public:
    Node* makeUnion(Node* head1, Node* head2) {

        if(head1 == NULL) return head2;
        if(head2 == NULL) return head1;

        unordered_set<int> st;

        Node* ans = head1;
        Node* res = ans;

        st.insert(head1->data);

        Node* a = head1->next;   

        while(a != NULL){
            if(st.find(a->data) == st.end()){
                ans->next = a;
                ans = ans->next;
                st.insert(a->data);
            }
            a = a->next;
        }

        Node* b = head2;

        while(b != NULL){
            if(st.find(b->data) == st.end()){
                ans->next = b;
                ans = ans->next;
                st.insert(b->data);
            }
            b = b->next;
        }

        ans->next = NULL; 

        return res;
    }
};