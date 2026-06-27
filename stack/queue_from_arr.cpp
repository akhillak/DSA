#include <iostream>
using namespace std;
class QueuewithArray
{
private:
    int* arr;
    int front;
    int rear;
    int size;
public:
    QueuewithArray(int size){
        this->size=size;
        arr=new int[size];
        front=-1;
        rear=-1;
    }
    void push(int data){
        if(rear==front-1 || (front==0 && rear==size-1)){
            cout<<"Queue Overflow"<<endl;
        }
        else{
            if(front==-1){
                front=0;
            }
            rear=(rear+1)%size;
            arr[rear]=data;
        }
    }
    void pop(){
        if(front==-1){
            cout<<"queue is empty"<<endl;
        }
        if(front==rear){
            front=-1;
            rear=-1;
            cout<<"Queue is empty now"<<endl;
        }
        else{
            front=(front+1)%size;
        }
    }
    int peek(){
        if(front==-1){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[front];
    }
    bool isEmpty(){
        return front==-1;
    }
    ~QueuewithArray();
};
QueuewithArray::~QueuewithArray()
{
    delete[] arr;
}
int main()
{
    QueuewithArray q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    cout << "Front element is: " << q.peek() << endl; // Output: 10
    q.pop();
    cout << "Front element after pop is: " << q.peek() << endl; // Output: 20
    return 0;
}