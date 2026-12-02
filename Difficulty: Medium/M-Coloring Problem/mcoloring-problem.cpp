class Solution {
  public:
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        int n = adj.size();
        
        vector<int> color(n);
        
        auto isSafe = [&](int u, int clr) -> bool {
            for (auto &v: adj[u]) {
                if (color[v] == clr) {
                    return false;
                }
            }
            
            return true;
        };
        
        function<bool(int)> dfs = [&](int u) -> bool {
            if (u == n) {
                return true;
            }
            
            for (int i = 1; i <= m; i++) {
                if (!isSafe(u, i)) {
                    continue;
                }
                
                color[u] = i;
                if (dfs(u + 1)) {
                    return true;
                }
                color[u] = 0;
            }
            
            return false;
        };
        
        return dfs(0);
    }
};