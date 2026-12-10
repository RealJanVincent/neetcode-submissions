class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> g(n, vector<int>(n, 0));
        for (vector<int>& e : edges) {
            g[e[0]][e[1]] = 1;
            g[e[1]][e[0]] = 1; 
        }
        vector<int> parents(n, -1);
        vector<bool> visited(n, false);
        stack<int> stk;
        stk.push(0);
        while(!stk.empty()) {
            int u = stk.top();
            stk.pop();
            visited[u] = true;
            for (int v = 0; v < n; v++) {
                if (g[u][v] == 1) {
                    if (visited[v] && parents[u] != v) {
                        return false;
                    } else if (!visited[v]) {
                        stk.push(v);
                        parents[v] = u;
                    }
                }
            }
        }
        for (bool v : visited) {
            if (!v) {
                return false;
            }
        }
        return true;
    }
};
