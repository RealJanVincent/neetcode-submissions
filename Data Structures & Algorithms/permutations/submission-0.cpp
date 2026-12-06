class Solution {
public:
    vector<vector<int>> permuteRec(vector<int>& nums, int i) {
        if (i == nums.size()) {
            return {{}};
        } else  {
            vector<vector<int>> rec = permuteRec(nums, i + 1);
            vector<vector<int>> res;
            for (vector<int>& r : rec) {
                for (int k = 0; k < r.size() + 1; k++) {
                    vector<int> v(r.size() + 1);
                    v[k] = nums[i];
                    for (int j = 0; j < r.size(); j++) {
                        if (j < k) {
                            v[j] = r[j];
                        } else {
                            v[j + 1] = r[j];
                        }
                    }
                    res.push_back(v);
                }
            }
            return res;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        return permuteRec(nums, 0);
    }
};
