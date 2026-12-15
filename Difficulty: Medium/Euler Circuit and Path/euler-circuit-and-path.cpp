class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        
        vector<int> deg(n);
        int oc = 0;
        for (int i = 0; i < n; i++) {
            deg[i] = adj[i].size();
            oc += (deg[i] & 1);
        }
        
        if (oc != 0 && oc != 2) {
            return 0;
        }
        
        vector<int> vis(n);
        
        function<void(int)> dfs = [&](int u) -> void {
            vis[u] = 1;
            for (auto &v: adj[u]) {
                if (vis[v]) {
                    continue;
                }
                
                dfs(v);
            }
        };
        
        for (int i = 0; i < n; i++) {
            if (!deg[i]) {
                continue;
            }
            
            dfs(i);
            break;
        }
        
        for (int i = 0; i < n; i++) {
            if (deg[i] && !vis[i]) {
                return 0;
            }
        }
        
        return (oc ? 1 : 2);
    }
};