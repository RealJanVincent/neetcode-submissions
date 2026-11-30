class Solution {
public:
    void canSum(vector<int>& nums, int t, int i, vector<vector<int>>& acc) {
        int with = 0;
        if (nums[i] <= t) {
            with = acc[i + 1][t - nums[i]];
        }
        int without = acc[i + 1][t];
        acc[i][t] = with | without;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0.;
        for (int n : nums) {
            sum += n;
        }
        if (sum % 2 != 0) {
            return false;
        } else {
            int t = sum / 2;
            vector<vector<int>> acc(nums.size() + 1, vector<int>(t + 1, 0));
            acc[nums.size()][0] = 1;
            for (int i = nums.size() - 1; i >= 0; i--) {
                for (int s = 0; s <= t; s++) {
                    canSum(nums, s, i, acc);
                }
            }
            return acc[0][t];
        }
    }
};
