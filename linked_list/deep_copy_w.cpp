#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* random;

    Node(int x) {
        data = x;
        next = NULL;
        random = NULL;
    }
};


class Solution {
  public:

    void insert_at_end(Node* &head, Node* &tail, int d) {
        Node* newNode = new Node(d);

        if (head == NULL) {
            head = newNode;
            tail = newNode;
            return;
        }

        tail->next = newNode;
        tail = newNode;
    }

    Node* cloneLinkedList(Node* head) {

        if (head == NULL)
            return NULL;

        Node* clone_h = NULL;
        Node* clone_t = NULL;

        Node* temp = head;

        // Create cloned list
        while (temp) {
            insert_at_end(clone_h, clone_t, temp->data);
            temp = temp->next;
        }

        unordered_map<Node*, Node*> mp;

        temp = head;
        Node* temp2 = clone_h;

        // Map original -> clone
        while (temp) {
            mp[temp] = temp2;
            temp = temp->next;
            temp2 = temp2->next;
        }

        temp = head;
        temp2 = clone_h;

        // Copy random pointers
        while (temp) {
            temp2->random = mp[temp->random];
            temp = temp->next;
            temp2 = temp2->next;
        }

        return clone_h;
    }
};