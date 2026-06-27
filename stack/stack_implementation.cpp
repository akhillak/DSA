#include<bits/stdc++.h>
using namespace std;

class Stack{
    private:
    int* arr;
    int capacity;
    int top;

    public:
    //constructor
    Stack(int size){
        arr=new int[size];
        top=-1;
        capacity=size;
    }

    //destructor
    ~Stack(){
        delete[] arr;
    }

    void push(int val){
        if(top==capacity-1){
            cout<<"stack is full"<<endl;
            return;
        }
        top++;
        arr[top]=val;
        cout<<"Inserted an element in stack"<<endl;
    }
    int pop(){
        if(top==-1){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        cout<<"top element is";
        return arr[top--];

    }
    int peek(){
        if(top==-1){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return arr[top];
    }
    bool isempty(){
        return top==-1;
    }
    int size(){
        return top+1;
    }
};


class Node {
public:
    int data;
    Node* next;
    // Constructor to initialize a node
    Node(int val) : data(val), next(nullptr) {}
};

class link_stack {
private:
    Node* top;

public:
    // Constructor to initialize the stack
    link_stack() : top(nullptr) {}

    // Function to add an element to the stack
    void push(int val) {
        Node* temp = new Node(val);
        top->next=temp;
        top=temp;
        cout<<"Node inserted"<<endl;
    }
    int pop(){
        if(top==nullptr){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        Node* temp=top;
        int ans=top->data;
        top=top->next;
        delete temp;
        cout<<"top element is removed:";
        return ans;
    }
    int peek(){
        if(top==nullptr){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return top->data;
    }
    bool isempty(){
        return top==nullptr;
    }
//destructor
    ~link_stack() {
        while(top!=nullptr){
            Node* temp=top;
            top=top->next;
            delete temp;
        }
    }

};
