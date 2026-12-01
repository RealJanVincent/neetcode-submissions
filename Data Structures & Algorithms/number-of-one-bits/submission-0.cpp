class Solution {
public:
    int hammingWeight(uint32_t n) {
        uint32_t one = 1;
        int c = 0;
        for (int i = 0; i < 32; i++) {
            c += n & one;
            n >>= 1;
        }
        return c;
    }
};
