#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;
        for(int i = 0; i < nums.size(); i++){
            //remove expired index
            while(!dq.empty() && dq.front() <= i - k){
                dq.pop_front();
            }
            //remove element from back
            while(!dq.empty() && nums[dq.back()] <= nums[i]){
                dq.pop_back();
            }
            //push current element
            dq.push_back(i);
            //only push if full window exists
            if(i >= k - 1){
                ans.push_back(nums[dq.front()]);
            }
        }
        return ans;
    }
};
int main() {
    Solution solution;
    vector<int> nums = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    vector<int> result = solution.maxSlidingWindow(nums, k);
    for(int num : result) {
        cout << num << " ";
    }
    return 0;
}