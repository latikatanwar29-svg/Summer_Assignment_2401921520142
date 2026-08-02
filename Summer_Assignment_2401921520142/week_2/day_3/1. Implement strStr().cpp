#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void buildLPS(string needle, vector<int>& lps) {
    int len = 0;
    int i = 1;
    lps[0] = 0;

    while (i < needle.size()) {
        if (needle[i] == needle[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
}
    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();

        if(m > n){
            return -1;
        }
        for(int i = 0; i <= n - m; i++){
            bool match = true;
            for(int j = 0; j < m; j++){
                if(haystack[i + j] != needle[j]){
                    match = false;
                    break;
                }
            }
            if(match){
                return i;
            }
        }
        return -1;
    }
};