class Solution {
public:
    void countRec(int n, vector<int>& acc) {
        int p = 1;
        while (p <= n) {
            p <<= 1;
        }
        p >>= 1;
        acc[n] = 1 + acc[n - p];
    }
    vector<int> countBits(int n) {
        vector<int> acc(n + 1);
        acc[0] = 0;
        for (int i = 1; i <= n; i++) {
            countRec(i, acc);
        }
        return acc;
    }
};
