#include<bits/stdc++.h>
using namespace std;

//how the node will look like
class Node {
    public:
    int value;
    Node* next;
    // constructor
    Node(int val): value(val), next(nullptr){};
};

class Linked_List{
    private:
    Node* head;

    public:
    //constructor
    Linked_List(): head(nullptr){};

    //inserttion at beginning
    void insert_at_beginning(int value){
        Node* temp=new Node(value);
        temp->next=head;
        head=temp;
    }
    //insertion at end;
    void insert_at_end(int value){
        Node* temp=new Node(value);
        if(head==nullptr){
            head=temp;
            return;
        }
        Node* trav=head;
        while(trav->next!=nullptr){
            trav=trav->next;
        }
        trav->next=temp;
    }

    // Delete a node with a specific value
    void deleteNode(int value) {
        if (head == nullptr) return;

        // If the node to be deleted is the head
        if (head->value == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        // Find the node to delete
        Node* temp = head;
        while (temp->next != nullptr && temp->next->value != value) {
            temp = temp->next;
        }

        // Node with the given value not found
        if (temp->next == nullptr) return;

        Node* nodeToDelete = temp->next;
        temp->next = temp->next->next;
        delete nodeToDelete;
    }
    // Search for a node with a specific value
    bool search(int value) {
        Node* temp = head;
        while (temp != nullptr) {
            if (temp->value == value) return true;
            temp = temp->next;
        }
        return false;
    }
    // Reverse the linked list
    void reverse() {
        Node* prev = nullptr;
        Node* current = head;
        Node* next = nullptr;

        while (current != nullptr) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->value << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    //destructor
    ~Linked_List() {
        Node* temp = head;
        while (temp != nullptr) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }

};


