class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size(), res = INT_MAX;
        
        for (int s = 0; s < n; s++) {
            vector<int> dist(n, -1), par(n, -1);
            queue<int> q;
            
            q.push(s);
            dist[s] = 0;
            
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                
                for (auto &v: adj[u]) {
                    if (dist[v] == -1) {
                        dist[v] = dist[u] + 1;
                        par[v] = u;
                        q.push(v);
                    } else if (par[u] != v) {
                        res = min(res, dist[u] + 1 + dist[v]);
                    }
                }
            }
        }
        
        return (res == INT_MAX ? -1 : res);
    }
};