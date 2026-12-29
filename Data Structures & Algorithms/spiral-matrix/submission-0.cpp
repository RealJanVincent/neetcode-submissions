class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
    vector<int> res;
    spiralOrder(matrix, res, 0, 0, 0, matrix[0].size() - 1, matrix.size() - 1, matrix[0].size() - 1, matrix.size() - 1, 0);
    return res;
}

void spiralOrder(vector<vector<int>>& matrix, vector<int>& res, int a1, int a2, int b1, int b2, int c1, int c2, int d1, int d2) {
    if (a2 <= b2 && b1 <= c1) {
        for (int i = a2; i <= b2; i++) {
            res.push_back(matrix[a1][i]);
        }
        for (int i = b1 + 1; i <= c1; i++) {
            res.push_back(matrix[i][b2]);
        }
        if (a1 < c1) {
            for (int i = c2 - 1; i >= d2; i--) {
                res.push_back(matrix[c1][i]);
            }
        }
        if (a2 < b2) {
            for (int i = d1 - 1; i > a1; i--) {
                res.push_back(matrix[i][d2]);
            }
        }
        spiralOrder(matrix, res, a1 + 1, a2 + 1, b1 + 1, b2 - 1, c1 - 1, c2 - 1, d1 - 1, d2 + 1);
    }
}

};
