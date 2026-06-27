#include <iostream>
#include <queue>
using namespace std;
class StackUsingSingleQueue
{
private:
    queue<int> q;
public:
    void push(int data) {
        int sz = q.size();
        q.push(data);
        for (int i = 0; i < sz; i++) {
            q.push(q.front());
            q.pop();
        }
    }
    void pop() {
        if (q.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        q.pop();
    }
    int top() const {
        if (q.empty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return q.front();
    }
    bool isEmpty() const {
        return q.empty();
    }
};
int main()
{
    StackUsingSingleQueue s;
    s.push(10);
    s.push(20);
    s.push(30);                 
    cout << "Top element is: " << s.top() << endl; // Output: 30
    s.pop();
    cout << "Top element after pop is: " << s.top() << endl; // Output: 20
    return 0;
}   