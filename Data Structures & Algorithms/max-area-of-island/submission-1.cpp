class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<int>> grid2(grid.size() + 2, vector<int>(grid[0].size() + 2, 0));
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                grid2[i + 1][j + 1] = grid[i][j];
            }
        }
        int res = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                res = max(res, bfs(grid2, i + 1, j + 1));
            }
        }
        return res;
    }
    int bfs(vector<vector<int>>& mat, int i, int j) {
        if (mat[i][j] == 0) {
            return 0;
        } else {
            mat[i][j] = 0;
            return 1 + bfs(mat, i + 1, j) + bfs(mat, i, j + 1) + bfs(mat, i - 1, j) + bfs(mat, i, j - 1);
        }
    }
};
