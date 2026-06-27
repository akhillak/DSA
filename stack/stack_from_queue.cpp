#include <iostream>
#include <queue>
using namespace std;

class StackFromQueue
{
private:
    queue<int> q1;
    queue<int> q2;
    int curr_size;
public:
    StackFromQueue() : curr_size(0) {}

    void push(int data)  {
        // Push into q2
        q2.push(data);
        // Move everything from q1 to q2
        while (!q1.empty()) {
            q2.push(q1.front());
            q1.pop();
        }
        // Swap q1 and q2 so the newest element is at front
        swap(q1, q2);
        curr_size++;
    }
    void pop() {
        if (q1.empty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        q1.pop();
        curr_size--;
    }
    int top() const {
        if (q1.empty()) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return q1.front();
    }
    bool isEmpty() const {
        return curr_size == 0;
    }
};
int main()
{
    StackFromQueue s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top element is: " << s.top() << endl; // Output: 30
    s.pop();
    cout << "Top element after pop is: " << s.top() << endl; // Output: 20
    return 0;
}