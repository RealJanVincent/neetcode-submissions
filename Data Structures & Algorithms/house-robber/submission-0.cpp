class Solution {
public:
    int rob(vector<int>& nums, int i, vector<int>& acc) {
    if (i >= nums.size()) {
        return 0;
    } else {
        if (acc[i] == -1) {
            int with = nums[i] + rob(nums, i + 2, acc);
            int wo = rob(nums, i + 1, acc);
            acc[i] = max(with, wo);
        }
        return acc[i];
    }
}

int rob(vector<int>& nums) {
    vector<int> acc(nums.size(), -1);
    return rob(nums, 0, acc);
}

};
