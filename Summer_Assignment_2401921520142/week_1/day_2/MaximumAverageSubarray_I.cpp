#include <vector>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long long window1 = 0;
        // first window
        for (int i = 0; i < k; i++){
            window1 += nums[i];
        }
        long long maxSum = window1;
        //sliding window
        for (int i = k; i < nums.size(); i++){
            window1 += nums[i] - nums[i - k];
            maxSum = max(maxSum,window1);
        }
        return (double)maxSum / k;
    }
};