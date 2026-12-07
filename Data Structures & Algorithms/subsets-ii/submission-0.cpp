class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        if (nums.size() == 0) {
            return {{}};
        } else {
            int last = nums[nums.size() - 1];
            nums.pop_back();
            vector<vector<int>> rec_v = subsetsWithDup(nums);
            set<vector<int>> res(rec_v.begin(), rec_v.end());
            set<vector<int>> res_copy = res;
            for (vector<int> v : res_copy) {
                v.push_back(last);
                sort(v.begin(), v.end());
                res.insert(v);
            }
            return vector<vector<int>>(res.begin(), res.end());
        }
    }
};
