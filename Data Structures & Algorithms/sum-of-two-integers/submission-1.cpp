class Solution {
public:
    int getSum(int a, int b) {
        int res = 0;
        int c = 0;
        int s = 0;
        for (int i = 0; i < 32; i++) {
            s = (a & 1) ^ (b & 1) ^ c;
            c = ((a & 1) & (b & 1)) |
                ((a & 1) & c) |
                (c & (b & 1)) ;
            res |= s << i;
            a >>= 1;
            b >>= 1;
        }
        return res;
    }
};
