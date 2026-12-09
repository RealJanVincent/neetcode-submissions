class Solution {
public:
    int cSs(string& s, int i, vector<vector<int>>& acc) {
        if (i == s.size()) {
            return 0;
        } else {
            int rec = cSs(s, i + 1, acc);
            for (int j = i; j < s.size(); j++) {
                rec += acc[i][j];
            }
            return rec;
        }
    }
    void fillMat(string& s, vector<vector<int>>& acc, int l, int r) {
        if (acc[l][r] == -1) {
            if (l == r) {
                acc[l][r] = 1;
            } else if (l + 1 == r) {
                acc[l][r] = s[l] == s[r];
            } else {
                fillMat(s, acc, l + 1, r - 1);
                acc[l][r] = s[l] == s[r] && acc[l + 1][r - 1];
            }
        }
    }
    int countSubstrings(string s) {
        vector<vector<int>> acc(s.size(), vector<int>(s.size(), -1));
        for (int i = 0; i < s.size(); i++) {
            for (int j = i; j < s.size(); j++) {
                fillMat(s, acc, i, j);
            }
        }
        return cSs(s, 0, acc);
    }
};
