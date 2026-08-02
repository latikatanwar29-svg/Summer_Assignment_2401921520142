#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int write = 0;

    // find end of group
        for(int i = 0; i < n; ){
            int j = i;
            while(j < n && chars[j] == chars[i]) j++;

            chars[write++] = chars[i];

    // write count if > 1
            if(j - i > 1){
                string s = to_string(j - i);
                for(char ch : s){
                    chars[write++] = ch;
                }
            }
        i = j;
        }
    return write;
    }
};