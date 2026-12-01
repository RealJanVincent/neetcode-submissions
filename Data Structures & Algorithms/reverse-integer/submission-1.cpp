class Solution {
public:
    int reverse(int x) {
        if (x == 0) {
            return 0;
        }
        bool neg = false;
        if (x < 0) {
            neg= true;
            x *= -1;
        }
        int res = 0;
        while (x % 10 == 0) {
            x /= 10;
        }
        while (x != 0) {
            if (res > INT_MAX / 10 ||
                (res == INT_MAX / 10 && x % 10 > 7)) {
                return 0;
            }
            res *= 10;
            res += x % 10;
            x /= 10;
        }
        if (neg) {
            return -res;
        }
        return res;
    }

};
