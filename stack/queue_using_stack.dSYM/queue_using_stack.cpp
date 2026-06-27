#include<bits/stdc++.h>
using namespace std;

class Queue {
    private:
    stack<int> s1;
    stack<int> s2;

    //helper function: for enqueue

    void transferstack(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
    }
    public:

    void enqueue(int val){
        s1.push(val);
    }

    int dequeue(){
        if(s2.empty()){
            if(s1.empty()){
                cout<<"queue is empty"<<endl;
            }
            transferstack();
        }
        int ans=s2.top();
        s2.pop();
        return ans;
    }
    int front(){
        if(s2.empty()){
            if(s1.empty()){
                cout<<"queue is empty"<<endl;
            }
            transferstack();
        }
        return s2.top();
    }
    bool isempty(){
        return s1.empty() &&s2.empty();
    }
};