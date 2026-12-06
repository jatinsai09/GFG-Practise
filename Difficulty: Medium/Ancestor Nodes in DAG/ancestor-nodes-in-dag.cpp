class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int n = adj.size();
        vector<vector<int>> adjt(n);
        
        for (int u = 0; u < n; u++) {
            for (auto &v: adj[u]) {
                adjt[v].push_back(u);
            }
        }
        
        vector<int> vis(n), got;
        function<void(int)> dfs = [&](int u) -> void {
            vis[u] = 1;
            for (auto &v: adjt[u]) {
                if (!vis[v]) {
                    got.push_back(v);
                    dfs(v);
                }
            }
        };
        
        vector<vector<int>> res(n);
        for (int i = 0; i < n; i++) {
            dfs(i);
            sort(begin(got), end(got));
            res[i] = got;
            
            got.clear();
            vis.assign(n, 0);
        }
        
        return res;
    }
};