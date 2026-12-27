class Solution {
public:
    int maxProfit(vector<int>& prices, int i, vector<int>& acc) {
    if (i >= prices.size()) {
        return 0;
    } else {
        if (acc[i] == -1) {
            int maxProf = maxProfit(prices, i + 1, acc);
            for (int j = i + 1; j < prices.size(); j++) {
                maxProf = max(maxProf, prices[j] - prices[i] + maxProfit(prices, j + 2, acc));
            }
            acc[i] = maxProf;
        }
        return acc[i];
    }
}

int maxProfit(vector<int>& prices) {
    vector<int> acc(prices.size(), -1);
    return maxProfit(prices, 0, acc);
}

};
