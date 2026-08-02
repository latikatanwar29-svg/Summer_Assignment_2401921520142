#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        int freq[26] = {0};

        if(s.size() != t.size()){
            return false;
        }
        for(int i = 0; i < s.size(); i++){
            //increment for s
            freq[s[i] - 'a']++;
            //decrement for t
            freq[t[i]-'a']--;
        }
        for(int i = 0; i < 26; i++){
            if(freq[i] != 0){
                return false;
            }
        }
        return true;
    }
};