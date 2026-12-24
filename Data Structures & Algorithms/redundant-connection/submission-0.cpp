class Solution {
public:
    void dfs(int t, bool& cycleFound, unordered_map<int, vector<int>>& g,
             vector<int>& visited, vector<int>& parents, int& start) {
        if (cycleFound) return;
        for (int v : g[t]) {
            if (v != parents[t]) {
                parents[v] = t;
                if (visited[v]) {
                    start = v;
                    cycleFound = true;
                    return;
                } else {
                    visited[v] = 1;
                    dfs(v, cycleFound, g, visited, parents, start);
                    if (cycleFound) return;
                }
            }
        }
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> g;
        for (vector<int>& e : edges) {
            g[e[0] - 1].push_back(e[1] - 1);
            g[e[1] - 1].push_back(e[0] - 1);
        }

        vector<int> visited(edges.size(), 0);
        vector<int> parents(edges.size(), -1);
        int startNode = edges[0][0] - 1;
        visited[startNode] = 1;

        int start = -1;
        bool cycleFound = false;
        dfs(startNode, cycleFound, g, visited, parents, start);

        unordered_set<int> cycle;
        int prev = start;
        int cur = parents[start];
        while (cur != start) {
            cycle.insert(cur + 1);
            cycle.insert(prev + 1);
            prev = cur;
            cur = parents[cur];
        }

        for (int i = edges.size() - 1; i >= 0; i--) {
            if (cycle.count(edges[i][0]) && cycle.count(edges[i][1])) {
                return edges[i];
            }
        }

        return {};
    }
};
