#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> ans;
    void generate(int n, string &op, int open, int close) {
    if(op.size() == 2*n){
        ans.push_back(op);
        return;
    }

    if(open < n){
        op.push_back('(');
        generate(n, op, open+1, close);
        op.pop_back();
    }
    if(close < open){
        op.push_back(')');
        generate(n, op, open, close+1);
        op.pop_back();
    }
}
    vector<string> generateParenthesis(int n) {
        string op = "";
        generate(n,op,0,0);
        return ans;
    }
};