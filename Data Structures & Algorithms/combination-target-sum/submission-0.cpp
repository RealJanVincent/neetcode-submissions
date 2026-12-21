

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> comb;
        back(nums, target, 0, res, comb);
        return res;
    }

private:
    void back(vector<int>& nums, int target, int i, vector<vector<int>>& res, vector<int> comb) {
        if (target == 0) {
            res.push_back(comb);
        } else if (i < static_cast<int>(nums.size()) && nums[i] <= target) {
            back(nums, target, i + 1, res, comb);
            comb.push_back(nums[i]);
            back(nums, target - nums[i], i, res, comb);
        }
    }
};
