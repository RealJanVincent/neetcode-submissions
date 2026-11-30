class Solution {
public:
    double myPow(double x, int n) {
        if (n < 0) {
            x = 1 / x;
            n *= -1;
        }
        if (n == 0) {
            return 1.;
        } else {
            int r = n % 2;
            double res = myPow(x, n / 2);
            res *= res;
            if (n % 2 == 1) {
                res *= x;
            }
            return res;
        }
    }
};
