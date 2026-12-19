class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int res = 0;
        vector<int> acc(nums.size(), -1);
        for (int i = 0; i < nums.size(); i++) {
            res = max(res, foo(nums, i, acc));
        }
        return res;
    }
    
    int foo(vector<int>& nums, int i, vector<int>& acc) {
        if (acc[i] == -1) {
            int rec = 0;
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[j] > nums[i]) {
                    rec = max(rec, foo(nums, j, acc));
                }
            }
            acc[i] = rec + 1;
        }
        return acc[i];
    }
};