#include <iostream>
using namespace std;
class StackwithArray
{
private:
    int* arr;
    int top;
    int size;
public:
    StackwithArray(int size)
    {
        this->size = size;
        arr = new int[size];
        top = -1;
    }
    void push(int data){
        if(top<size-1){
            top++;
            arr[top]=data;
        }
        else{
            cout<<"Stack Overflow"<<endl;
        }
    }
    void pop(){
        if(top>=0){
            top--;
        }
        else{
            cout<<"Stack Underflow"<<endl;
        }
    }
    int peek(){
        if(top>=0){
            return arr[top];
        }
        else{
            cout<<"Stack is Empty"<<endl;
            return -1;
        }
    }
    ~StackwithArray();
};

StackwithArray::~StackwithArray()
{
    delete[] arr;
}
int main()
{
    StackwithArray s(100);
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top element is: " << s.peek() << endl; // Output: 30
    s.pop();
    cout << "Top element after pop is: " << s.peek() << endl; // Output: 20
    return 0;
}


