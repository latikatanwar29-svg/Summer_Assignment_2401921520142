#include <bits/stdc++.h>
using namespace std;
class RecentCounter {
public:
    queue<int> q;
    RecentCounter() {
    }

    int ping(int t) {
        q.push(t);
        while( q.front() < t - 3000){
            q.pop();
        }
        return q.size();
    }
};
int main() {
    RecentCounter* obj = new RecentCounter();
    cout << obj->ping(1) << endl;     // returns 1
    cout << obj->ping(100) << endl;   // returns 2
    cout << obj->ping(3001) << endl;  // returns 3
    cout << obj->ping(3002) << endl;  // returns 3
    return 0;
}

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */