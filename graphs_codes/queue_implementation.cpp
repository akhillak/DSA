#include <bits/stdc++.h>
using namespace std;

// queue Implementation usig array

class Queue{
    private:
    int* arr;
    int capacity;
    int front;
    int rear;

    public:
    //constructor
    Queue(int size){
        capacity=size;
        arr=new int[capacity];
        front =0;
        rear=0;
    }
    bool isfull(){
        return rear==capacity;
    }
    bool isempty(){
        return front==rear;
    }
    void enqueue(int val){
        if(isfull()){
            cout<<"Queue is full"<<endl;
        }
        rear++;
        arr[rear]=val;

    }
    int dequeue(){
        if(isempty()){
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return arr[front++];

    }
    int peek(){
        if(isempty()){
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return arr[front];

    }
    //destructor
    ~Queue(){
        delete[] arr;
    }
};

//Implementing queue using linked list
class Node{
    public:
    int value;
    Node* next;

    Node(int val): value(val), next(nullptr){};
};
class link_queue {
    private:
    Node* front;
    Node* rear;

    public:
    //constructor
    link_queue(): front(nullptr), rear(nullptr){};

    bool isempty(){
        if(front==nullptr){
            return true;
        }
        return false;
    }
    void enqueue(int val){
        Node* temp= new Node(val);
        if(rear==nullptr){
            front=rear=temp;
            return;
        }
        rear->next=temp;
        rear=temp;
    }
    int dequeue(){
        if(isempty()){
            cout<<"queue is empty"<<endl;
            return -1;
        }
        int temp=front->value;
        Node* del=front;
        front=front->next;
        if(front==nullptr){
            rear=nullptr;
        }
        delete del;
        return temp;
    }
    int peek(){
        if(isempty()){
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return front->value;
    }
};
