class Solution {
public:
   bool canJump(vector<int>& nums) {
    if (nums.size() == 1) {
        return true;
    }
    int cur = nums.size() - 1;
    while (cur > 0) {
        int candidate = cur - 1;
        while (candidate >= 0) {
            if (candidate + nums[candidate] >= cur) {
                break;
            }
            candidate--;
        }
        if (candidate >= 0) {
            cur = candidate;
        } else {
            return false;
        }
    }
    return cur == 0;
}
 
};
