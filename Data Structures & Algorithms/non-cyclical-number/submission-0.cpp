class Solution {
public:
    bool isHappy(int n, unordered_set<int>& acc) {
    if (n == 1) {
        return true;
    } else if (acc.contains(n)) {
        return false;
    } else {
        acc.insert(n);
        int m = 0;
        while (n != 0) {
            int dig = n % 10;
            m += (dig * dig);
            n /= 10;
        }
        return isHappy(m, acc);
    }
}

bool isHappy(int n) {
    unordered_set<int> acc;
    return isHappy(n, acc);
}

};
