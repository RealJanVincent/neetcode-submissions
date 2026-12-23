class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target, int cur, int i, vector<vector<int>>& acc) {
    if (cur == target && i == nums.size()) {
        return 1;
    } else if (i == nums.size()) {
        return 0;
    } else {
        if (acc[cur][i] == -1) {
            acc[cur][i] = findTargetSumWays(nums, target, cur + nums[i], i + 1, acc) + findTargetSumWays(nums, target, cur - nums[i], i + 1, acc);
        }
        return acc[cur][i];
    }
}

int findTargetSumWays(vector<int>& nums, int target) {
    int s = 0;
    for (int n : nums) {
        s += n;
    }
    vector<vector<int>> acc(s * 2 + 1, vector<int>(nums.size(), -1));
    return findTargetSumWays(nums, s + target, s, 0, acc);
}
};
