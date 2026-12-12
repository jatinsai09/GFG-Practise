class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        // code here
        int n = adj.size(), mx = -1;
        
        
        vector<int> vis(n), depth(n);
        
        function<void(int, int)> dfs = [&](int u, int d) -> void {
            vis[u] = 1;
            depth[u] = d;
            
            for (auto &v: adj[u]) {
                if (!vis[v]) {
                    dfs(v, d + 1);
                } else if (vis[v] == 1) {
                    mx = max(mx, d - depth[v] + 1);
                }
            }
            vis[u] = 2;
        };
        
        for (int i = 0; i < n; i++) {
            if (vis[i]) {
                continue;
            }
            
            dfs(i, 0);
        }
        
        return mx;
    }
};