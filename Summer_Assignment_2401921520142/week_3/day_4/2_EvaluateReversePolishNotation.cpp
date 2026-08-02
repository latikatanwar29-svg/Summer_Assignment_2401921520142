#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i] == "+"){
                int s = st.top();
                st.pop();
                int f = st.top();
                st.pop();
                int t = f+s;
                st.push(t);
            }
            else if(tokens[i] == "-"){
                int s = st.top();
                st.pop();
                int f = st.top();
                st.pop();
                int t = f-s;
                st.push(t);
            }
            else if(tokens[i] == "*"){
                int s = st.top();
                st.pop();
                int f = st.top();
                st.pop();
                int t = f*s;
                st.push(t);
            }
            else if(tokens[i] == "/"){
                int s = st.top();
                st.pop();
                int f = st.top();
                st.pop();
                int t = f/s;
                st.push(t);
            }
            else{
                st.push(stoi(tokens[i]));
            }
        }

        return st.top();
    }
};
int main() {
    int n;
    cin >> n;
    vector<string> tokens(n);
    for(int i = 0; i < n; i++){
        cin >> tokens[i];
    }
    Solution sol;
    int result = sol.evalRPN(tokens);
    cout << result << endl;
    return 0;
}