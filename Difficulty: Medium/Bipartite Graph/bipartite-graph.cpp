class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n = adj.size();
        
        vector<int> vis(n, -1);
        
        function<bool(int, int)> dfs = [&](int u, int clr) -> bool {
            vis[u] = clr;
            
            for (auto &v: adj[u]) {
                if (vis[v] != -1) {
                    if (vis[v] == vis[u]) {
                        return false;
                    }
                } else {
                    if (!dfs(v, 1 - clr)) {
                        return false;
                    }
                }
            }
            
            return true;
        };
        
        for (int i = 0; i < n; i++) {
            if (vis[i] != -1) {
                continue;
            }
            
            if (!dfs(i, 0)) {
                return false;
            }
        }
        return true;
    }
};