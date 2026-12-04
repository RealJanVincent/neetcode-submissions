class Solution {
public:
    void lRec(string& text1, string& text2, int i1, int i2, vector<vector<int>>& acc) {
        if (i1 < text1.size() && i2 < text2.size()) {
            if (acc[i1 + 1][i2] == -1) {
                lRec(text1, text2, i1 + 1, i2, acc);
            }
            int j;
            for (j = i2; j < text2.size() && text2[j] != text1[i1]; j++) {
            }
            if (j == text2.size()) {
                acc[i1][i2] = acc[i1 + 1][i2];
                return;
            }
            if (acc[i1 + 1][j + 1] == -1) {
                lRec(text1, text2, i1 + 1, j + 1, acc);
            };
            acc[i1][i2] = max(acc[i1 + 1][j + 1] + 1, acc[i1 + 1][i2]);
        }
    }
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> acc(text1.size() + 1, vector<int>(text2.size() + 1, -1));
        acc[text1.size()] = vector<int>(text2.size() + 1);
        for (int i = 0; i < text1.size() + 1; i++) {
            acc[i][text2.size()] = 0;
        }
        lRec(text1, text2, 0, 0, acc);
        return acc[0][0];
    }
};
