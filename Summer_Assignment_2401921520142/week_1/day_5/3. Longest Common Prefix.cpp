#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string st = "";
        int min = INT_MAX;

        for(int i = 0; i < n; i++){
            if(strs[i].size() < min){
                min = strs[i].size();
            }
        }
        for(int i = 0; i < min; i++){
            for(int j = 0; j < n - 1; j++){
                if(strs[j][i] != strs[j+1][i]){
                    return st;
                }
            }
            st.push_back(strs[0][i]);
        }
        return st;
    }
};