class Solution {
public:
    void rotate(vector<vector<int>>& m, int l, int u) {
        if (u > l) {
            int a;
            int b;
            int c;
            int d;
            for (int i = l; i < u; i++) {
            a = m[l][i];
            b = m[i][u];
            c = m[u][u - (i - l)];
            d = m[u - (i - l)][l];
            m[l][i] = d;
            m[i][u] = a;
            m[u][u - (i - l)] = b;
            m[u - (i - l)][l] = c;
            }
            // rotate inner recursively
            rotate(m, l + 1, u - 1);
        }
    }
    void rotate(vector<vector<int>>& matrix) {
        rotate(matrix, 0, matrix.size() - 1);
    }
};
