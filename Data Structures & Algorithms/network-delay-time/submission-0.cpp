class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dist(n, INT_MAX);
        dist[k - 1] = 0;
        for (int i = 0; i < n; i++) {
            for (vector<int> e : times) {
                int u = e[0] - 1;
                int v = e[1] - 1;
                int d = e[2];
                if (dist[v] - d > dist[u]) {
                    dist[v] = dist[u] + d;
                }
            }
        }
        int max_d = -1;
        for (int d : dist) {
            max_d = max(d, max_d);
        }
        return max_d == INT_MAX ? -1 : max_d;
    }
};
