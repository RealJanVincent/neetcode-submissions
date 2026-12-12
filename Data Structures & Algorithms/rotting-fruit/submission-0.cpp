class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<vector<int>> m(grid.size() + 2, vector<int>(grid[0].size() + 2, 0));
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                m[i + 1][j + 1] = grid[i][j];
            }
        }
        stack<vector<int>> cur;
        for (int i = 0; i < m.size(); i++) {
            for (int j = 0; j < m[0].size(); j++) {
                if (m[i][j] == 2) {
                    cur.push({i, j});
                }
            }
        }
        stack<vector<int>> next;
        int c = 0;
        while (!cur.empty()) {
            while (!cur.empty()) {
                int i = cur.top()[0];
                int j = cur.top()[1];
                cur.pop();
                vector<vector<int>> steps = {{i + 1, j}, {i, j + 1}, {i - 1, j}, {i, j - 1}};
                for (vector<int>& s : steps) {
                    if (m[s[0]][s[1]] == 1) {
                        m[s[0]][s[1]] = 2;
                        next.push(s);
                    }
                }
            }
            if (!next.empty()) {
                c++;
            }
            cur = next;
            next = {};
        }
        for (int i = 0; i < m.size(); i++) {
            for (int j = 0; j < m[0].size(); j++) {
                if (m[i][j] == 1) {
                    return -1;
                }
            }
        }
        return c;
    }
};
