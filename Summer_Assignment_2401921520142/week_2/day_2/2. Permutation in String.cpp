#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size() , m = s2.size();

        if(n > m){
            return false;
        }
        int freq1[26] = {0};
        int freq2[26] = {0};
    // first freq
        for(char c : s1){
            freq1[c - 'a']++;
        }
    // first window of size s1
        for(int i = 0; i < n; i++){
            freq2[s2[i] - 'a']++;
        }
        auto same = [&]() {
            for(int i = 0; i < 26; i++){
                if(freq1[i] != freq2[i]){
                    return false;
                }
            }
            return true;
        };
        if(same()) return true;

        for(int i = n; i < m; i++){
            freq2[s2[i] - 'a']++;
            freq2[s2[i - n] - 'a']--;

            if(same()) return true;

        }
        return false;
    }
};