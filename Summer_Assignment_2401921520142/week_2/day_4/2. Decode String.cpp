#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string solve(string &s, int &i){
    string curr = "";
    int num = 0;

    while(i < s.size())
    {
        if(isalpha(s[i])){
            curr += s[i];
            i++;
        }
        else if(isdigit(s[i])){
            num = num * 10 + (s[i] - '0');
            i++;
        }
        else if(s[i] == '['){
            i++;
            string inside = solve(s , i);
            for(int j = 0; j < num; j++){
                curr += inside;
            }
            num = 0;
        }
        else if(s[i] == ']'){
            i++;
            return curr;
        }
    }

    return curr;
}
    string decodeString(string s) {
        int i = 0;
        return solve(s , i);
    }
};