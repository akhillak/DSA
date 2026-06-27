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
    void removeLoop(Node* head) {

        set<Node*> st;

        Node* prev = NULL;
        Node* curr = head;

        while(curr){
            if(st.find(curr) != st.end()){
                prev->next = NULL;
                return;
            }

            st.insert(curr);
            prev = curr;
            curr = curr->next;
        }
    }
};