class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        stack<vector<int>> stk;
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> left(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            stk.push({i, 0});
            left[i][0] = 1;
        }
        for (int i = 1; i < n; i++) {
            stk.push({0, i});
            left[0][i] = 1;
        }
        reachable(heights, left, stk);

        vector<vector<int>> right(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            stk.push({i, n - 1});
            right[i][n - 1] = 1;
        }
        for (int i = 0; i < n; i++) {
            stk.push({m - 1, i});
            right[m - 1][i] = 1;
        }
        reachable(heights, right, stk);

        vector<vector<int>> res;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (left[i][j] * right[i][j] == 1) {
                    res.push_back({i, j});
                }
            }
        }
        return res;
    }
    void reachable(vector<vector<int>>& island, vector<vector<int>>& visited, stack<vector<int>>& stk) {
        while(!stk.empty()) {
            int i = stk.top()[0];
            int j = stk.top()[1];
            stk.pop();
            if (i > 0 && visited[i - 1][j] == 0 && island[i][j] <= island[i - 1][j]) {
                stk.push({i - 1, j});
                visited[i - 1][j] = 1;
            }
            if (i < island.size() - 1 && visited[i + 1][j] == 0 && island[i][j] <= island[i + 1][j]) {
                stk.push({i + 1, j});
                visited[i + 1][j] = 1;
            }
            if (j > 0 && visited[i][j - 1] == 0 && island[i][j] <= island[i][j - 1]) {
                stk.push({i, j - 1});
                visited[i][j - 1] = 1;
            }
            if (j < island[0].size() - 1 && visited[i][j + 1] == 0 && island[i][j] <= island[i][j + 1]) {
                stk.push({i, j + 1});
                visited[i][j + 1] = 1;
            }
        }
    }
};
