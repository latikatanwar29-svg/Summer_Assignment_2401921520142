#include <bits/stdc++.h>
using namespace std;
class MyQueue {
    stack<int> s1,s2;
public:
    MyQueue() {}
    void push(int x) {
        s1.push(x);
    }
    int pop() {
        if(s2.empty()) {
            while(!s1.empty()) {
                int f = s1.top();
                s2.push(f);
                s1.pop();
            }
        }
        int val = s2.top();
        s2.pop();
        return val;
    }
    int peek() {
        if(s2.empty()){
            while(!s1.empty()){
                int f = s1.top();
                s2.push(f);
                s1.pop();
            }
        }
        if(!s2.empty()){
            return s2.top();
        }
        return -1;
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};
int main() {
    MyQueue* obj = new MyQueue();
    obj->push(1);
    obj->push(2);
    cout << obj->peek() << endl; // returns 1
    cout << obj->pop() << endl;  // returns 1
    cout << obj->empty() << endl; // returns false
    return 0;
}

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */