#include <iostream>
#include <stack>
using namespace std;
class QueueUsingStack
{
private:
    stack<int> s1;
    stack<int> s2;
public:
    void push(int data) {
        s1.push(data);
    }
    void pop() {
        if(s1.empty() && s2.empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        if(s2.empty()) {
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
        }
        s2.pop();
    }
    int front() {
        if(s1.empty() && s2.empty()){
            cout << "Queue is empty" << endl;
            return -1;
        }
        else{
            if(s2.empty()){
                while(!s1.empty()){
                    s2.push(s1.top());
                    s1.pop();
                }
            }
            return s2.top();
        }
    }
    bool isEmpty() {
        return s1.empty() && s2.empty();
    }
};
int main()
{
    QueueUsingStack q;
    q.push(10);
    q.push(20);
    q.push(30); 
    cout << "Front element is: " << q.front() << endl; // Output: 10
    q.pop();
    cout << "Front element after pop is: " << q.front() << endl; // Output: 20
    return 0;
}
