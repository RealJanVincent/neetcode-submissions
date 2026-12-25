class Solution {
public:
    void setZeroes(vector<vector<int>>& m, int i, int j) {
        if (j == m[0].size() && i < m.size()) {
            setZeroes(m, i + 1, 0);
        } else if (i < m.size()) {
            int zero = m[i][j] == 0;
            setZeroes(m, i, j + 1);
            if (zero) {
                for (int k = 0; k < m.size(); k++) {
                    m[k][j] = 0;
                }
                for (int k = 0; k < m[0].size(); k++) {
                    m[i][k] = 0;
                }
            }
        }
    }

    void setZeroes(vector<vector<int>>& matrix) {
        setZeroes(matrix, 0, 0);
    }
};
