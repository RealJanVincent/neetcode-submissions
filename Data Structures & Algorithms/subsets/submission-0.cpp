class Solution {
public:
    vector<vector<int>> ssRec(vector<int>& nums, int i) {
        if (i == nums.size()) {
            return {{}};
        } else {
            vector<vector<int>> rec = ssRec(nums, i + 1);
            int n = rec.size();
            for (int j = 0; j < n; j++) {
                vector<int> ss = rec[j];
                ss.push_back(nums[i]);
                rec.push_back(ss);
            }
            return rec;
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        return ssRec(nums, 0);
    }
};
