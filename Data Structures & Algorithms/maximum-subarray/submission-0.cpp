class Solution {
public:
    int maxSubArray(vector<int>& nums) {
    int maxSum = INT_MIN;
    int curSum = 0;
    int r = 0;
    while (r < nums.size()) {
        curSum += nums[r];
        maxSum = max(curSum, maxSum);
        if (curSum < 0) {
            curSum = 0;
        }
        r++;
    }
    return maxSum;
    }
};
