#include <vector>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int p = 0;
        int n = nums.size();
        for(int i = 1; i < n ;i++){
            if(nums[i] != nums[p]){
                p++;
                nums[p] = nums[i];
            }
        }
        return p + 1;
    }
};