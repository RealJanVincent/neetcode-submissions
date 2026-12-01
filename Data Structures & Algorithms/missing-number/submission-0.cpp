class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int m = 0;
        for (int i = 0; i <= nums.size(); i++) {
            m ^= i;
        }
        for (int n : nums) {
            m ^= n;
        }
        return m;
    }
};
