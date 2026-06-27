#include<bits/stdc++.h>
using namespace std;

//implementing stack using queue;

class Stack{
    private:
    queue<int>q1;
    queue<int>q2;

    public:

    void push(int val){
        q2.push(val);

        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);
    }
    int pop(){
        if(q1.empty()){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        int ans= q1.front();
        q1.pop();
        return ans;
    }
    int top(){
        if(q1.empty()){
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return q1.front();
    }
    bool isempty(){
        return q1.empty();
    }
};