#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        int i = 0;

        while (i < n) {
            int l = i;

            // move to end of word
            while (i < n && s[i] != ' ') i++;

            int r = i - 1;

            // reverse the word
            while (l < r) {
                swap(s[l], s[r]);
                l++;
                r--;
            }

            // skip space
            i++;
        }

        return s;
    }
};