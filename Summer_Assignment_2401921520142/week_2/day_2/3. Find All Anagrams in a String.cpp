#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size() , m = p.size();
        int freq1[26] = {0}, freq2[26] = {0};

        vector<int> ans;

        if(n < m){
            return {};
        }
        for(char c : p){
            freq1[c - 'a']++;
        }
        for(int i = 0; i < m; i++){
            freq2[s[i] - 'a']++;
        }
        auto same = [&]() {
        for(int i = 0; i < 26; i++) {
            if(freq1[i] != freq2[i])
                return false;
            }
        return true;
        };
        if(same()){
            ans.push_back(0);
        }
        for(int i = m; i < n; i++){
            freq2[s[i] - 'a']++;
            freq2[s[i - m] - 'a']--;
            if(same()){
                ans.push_back(i - m + 1);
            }
        }
        return ans;
    }
};