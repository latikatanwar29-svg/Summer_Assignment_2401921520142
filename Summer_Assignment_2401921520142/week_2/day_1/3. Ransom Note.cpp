#include <string>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int freq[26] = {0};

        if(magazine.size() < ransomNote.size()){
            return false;
        }
        for(int i = 0; i < magazine.size(); i++){
            freq[magazine[i] - 'a']++;
        }
        for(int i = 0; i < ransomNote.size(); i++){
            freq[ransomNote[i] - 'a']--;
            if(freq[ransomNote[i] - 'a'] == -1){
                return false;
            }
        }
        return true;
    }
};