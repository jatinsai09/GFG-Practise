class Solution {
#define pii pair<int, int>
public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int n = adj.size();
        vector<int> dist(n + 1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u]) continue;

            for (auto &e : adj[u - 1]) {
                int v = e[0], w = e[1];
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INT_MAX) return {-1};

        vector<int> res;
        
        int cur = src;
        while (cur != dest) {
            res.push_back(cur);
            int nxt = INT_MAX;
            for (auto &e : adj[cur - 1]) {
                int v = e[0], w = e[1];
                if (dist[v] != INT_MAX && w + dist[v] == dist[cur]) {
                    nxt = min(nxt, v);
                }
            }
            cur = nxt;
        }
        res.push_back(dest);
        
        return res;
    }
};