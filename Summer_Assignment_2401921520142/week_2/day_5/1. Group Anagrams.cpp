#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> ans;
        int n = strs.size();
        for(int i = 0; i < n; i++){
            string word = strs[i];

            vector<int> freq(26, 0);

            for(char ch : word){
                freq[ch - 'a']++;
            }
            string key = "";

            for(int j = 0; j < 26; j++) {
            // build key here
                key += to_string(freq[j]);
                key += '#';
            }
            mp[key].push_back(word);
        }
        for(auto &it : mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};