class Solution {
#define pii pair<int, int>
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        // code here
        int n = adj.size(), res = INT_MAX;
        
        priority_queue<pii, vector<pii>, greater<>> pq;
        
        for (int src = 0; src < n; src++) {
            vector<int> dist(n, INT_MAX / 2), par(n, -1);
            dist[src] = 0;
            
            pq.push({0, src});
            while (!pq.empty()) {
                auto [d, u] = pq.top();
                pq.pop();
                
                for (auto &e: adj[u]) {
                    int v = e[0], w = e[1];
                    
                    if (dist[u] + w < dist[v]) {
                        dist[v] = dist[u] + w;
                        pq.push({dist[v], v});
                        par[v] = u;
                    } else if (par[u] != v && par[v] != u && par[v] != -1) {
                        res = min(res, dist[u] + w + dist[v]);
                    }
                }
            }
        }
        
        return (res == INT_MAX ? -1 : res);
    }
};