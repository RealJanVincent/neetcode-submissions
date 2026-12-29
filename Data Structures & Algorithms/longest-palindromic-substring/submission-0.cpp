class Solution {
public:
    bool isPalindrome(string& s, int l, int r, vector<vector<int>>& acc) {
    if (l >= r) {
        return true;
    } else {
        if (acc[l][r] == -1) {
            acc[l][r] = s[l] == s[r] && isPalindrome(s, l + 1, r - 1, acc);
        }
        return acc[l][r];
    }
}

string longestPalindrome(string s) {
    int l = 0;
    int r = 0;

    vector<vector<int>> acc(s.size(), vector<int>(s.size(), -1));

    for (int i = 0; i < s.size(); i++) {
        for (int j = i; j < s.size(); j++) {
            if (j - i > r - l && isPalindrome(s, i, j, acc)) {
                l = i;
                r = j;
            }
        }
    }

    return s.substr(l, r - l + 1);
}

};
