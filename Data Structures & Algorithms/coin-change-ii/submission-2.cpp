class Solution {
public:
    int changeRec(int amount, vector<int>& coins, int i, vector<vector<int>>& acc) {
        if (amount == 0) {
            return 1;
        } else if (i >= coins.size() || amount < 0) {
            return 0;
        } else {
            int sum = 0;
            if (i + 1 < coins.size()) {
                if (acc[amount][i + 1] == -1) {
                    acc[amount][i + 1] = changeRec(amount, coins, i + 1, acc);
                }
                sum += acc[amount][i + 1]; 
            }
            if (amount - coins[i] >= 0) {
                if (acc[amount - coins[i]][i] == -1) {
                    acc[amount - coins[i]][i] = changeRec(amount - coins[i], coins, i, acc);
                }
                sum += acc[amount - coins[i]][i];
            }
            return sum;
        }
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> acc(amount + 1, vector<int>(coins.size(), -1));
        return changeRec(amount, coins, 0, acc);
    }
};
