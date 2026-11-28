class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int INF = numeric_limits<int>::max();
        vector<vector<int>> iCheapPath(n, vector<int>(k + 2, INF));
        iCheapPath[src][0] = 0;

        vector<vector<vector<int>>> g(n);
        for (vector<int>& e : flights) {
            int from = e[0];
            int to = e[1];
            int price = e[2];
            g[from].push_back({to, price});
        }

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({0, 0, src});
        while(!pq.empty()) {
            vector<int> u = pq.top();
            int cur_p = u[0];
            int cur_d = u[1];
            pq.pop();
            for (vector<int>& e : g[u[2]]) {
                int v_p = cur_p + e[1];
                int v_d = cur_d + 1;
                if (v_d <= k + 1 && iCheapPath[e[0]][v_d] > v_p) {
                    pq.push({v_p, v_d, e[0]});
                    iCheapPath[e[0]][v_d] = v_p;
                }
            }
        }
        int ret = INF;
        for (int p : iCheapPath[dst]) {
            ret = min(ret, p);
        }
        return ret < INF ? ret : -1;
    }
};
