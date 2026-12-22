class Solution {
public:
    int minDistance(string word1, string word2) {
    vector<vector<int>> acc(word1.size(), vector<int>(word2.size(), -1));
    return minDistance(word1, word2, 0, 0, acc);
}

int minDistance(string& word1, string& word2, int i1, int i2, vector<vector<int>>& acc) {
    if (i1 == word1.size() && i2 == word2.size()) {
        return 0;
    } else if (i2 == word2.size()) {
        return word1.size() - i1;
    } else if (i1 == word1.size()) {
        return word2.size() - i2;
    } else {
        if (acc[i1][i2] == -1) {
            // Delete
            int rec1 = minDistance(word1, word2, i1 + 1, i2, acc) + 1;
            // Add letter
            int rec2 = minDistance(word1, word2, i1, i2 + 1, acc) + 1;
            // Replace
            int rec3 = minDistance(word1, word2, i1 + 1, i2 + 1, acc);
            if (word1[i1] != word2[i2]) {
                rec3++;
            }
            acc[i1][i2] = min({rec1, rec2, rec3});
        }
        return acc[i1][i2];
    }
}
};
