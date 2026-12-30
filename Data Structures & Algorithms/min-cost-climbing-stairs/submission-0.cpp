class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost, int i, vector<int>& acc) {
    if (i >= cost.size()) {
        return 0;
    } else {
        if (acc[i] == -1) {
            acc[i] = min(minCostClimbingStairs(cost, i + 1, acc), minCostClimbingStairs(cost, i + 2, acc)) + cost[i];
        }
        return acc[i];
    }
}

int minCostClimbingStairs(vector<int>& cost) {
    vector<int> acc(cost.size(), -1);
    return min(minCostClimbingStairs(cost, 0, acc), minCostClimbingStairs(cost, 1, acc));
}
};
