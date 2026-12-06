class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dist(n, INT_MAX);
        vector<bool> visited(n, false);
        // dist[k - 1] = 0;
        // visited[k - 1] = true;
        unordered_map<int, vector<vector<int>>> g;
        for (vector<int>& e : times) {
            int u = e[0] - 1;
            int v = e[1] - 1;
            int d = e[2];
            g[u].push_back({d, v});
        }
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({0, k - 1});
        while (!pq.empty()) {
            int d = pq.top()[0];
            int v = pq.top()[1];
            pq.pop();
            if (dist[v] < d || visited[v]) {
                continue;
            }
            dist[v] = d;
            for (vector<int>& p : g[v]) {
                pq.push({dist[v] + p[0], p[1]});
            }
            visited[v] = true;
        }
        int max_d = -1;
        for (int d : dist) {
            max_d = max(d, max_d);
        }

        if (max_d == INT_MAX) {
            return -1;
        } else {
            return max_d;
        }
    }
};
