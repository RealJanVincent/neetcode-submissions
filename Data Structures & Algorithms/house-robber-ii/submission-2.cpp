class Solution {
public:
    int robRec(vector<int>& nums, int i, vector<int>& acc) {
        if (i >= nums.size()) {
            return 0;
        } else {
            int res = 0;
            if (i + 2 < nums.size()) {
                if (acc[i + 2] == -1) {
                    acc[i + 2] = robRec(nums, i + 2, acc);
                }
                res = acc[i + 2];
            }
            res += nums[i];
            if (i + 1 < nums.size()) {
                if (acc[i + 1] == -1) {
                    acc[i + 1] = robRec(nums, i + 1, acc);
                }
                res = max(res, acc[i + 1]);
            }
            return res;
        }
    }
    int rob(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        } else if (nums.size() == 1) {
            return nums[0];
        }
        vector<int> acc(nums.size(), -1);
        int rec1 = robRec(nums, 1, acc);
        nums.pop_back();
        acc = vector<int>(nums.size(), -1);
        int rec2 = robRec(nums, 0, acc);
        return max(rec1, rec2);
    }
};
