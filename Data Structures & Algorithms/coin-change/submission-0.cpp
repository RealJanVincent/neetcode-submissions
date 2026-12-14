class Solution {
public:
    int foo(vector<int>& coins, int amount, int i, vector<vector<int>>& acc) {
        if (amount == 0) {
            return 0;
        } else if (i == coins.size() || amount < 0) {
            return -1;
        } else {
            // take first or not take first
            int rec1 = -1;
            int rec2 = -1;
            if (amount - coins[i] >= 0) {
                if (acc[amount - coins[i]][i] == -2) {
                    acc[amount - coins[i]][i] = foo(coins, amount - coins[i], i, acc);
                }
                rec1 = acc[amount - coins[i]][i];
            }
            if (acc[amount][i + 1] == -2) {
                acc[amount][i + 1] = foo(coins, amount, i + 1, acc);
            } 
            rec2 = acc[amount][i + 1];
            if (rec1 == -1 && rec2 == -1) {
                return -1;
            } else if (rec1 != -1 && rec2 != -1) {
                return min(rec1 + 1, rec2);
            } else if (rec2 == -1) {
                return rec1 + 1;
            } else {
                return rec2;
            }
        }
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> acc(amount + 1, vector<int>(coins.size() + 1, -2));
        return foo(coins, amount, 0, acc);
    }
};
