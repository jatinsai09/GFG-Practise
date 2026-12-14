class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        // code here
        if (x == 0) {
            return 0;
        }
        
        int n = adj.size();
        
        vector<int> vis(n);
        queue<int> q;
        
        q.push(0);
        vis[0] = 1;
        
        int t = 1;
        while (!q.empty()) {
            int sz = q.size();
            
            while (sz--) {
                int u = q.front();
                q.pop();
                
                for (auto &v: adj[u]) {
                    if (vis[v]) {
                        continue;
                    }
                    
                    if (v == x) {
                        return t;
                    }
                    
                    q.push(v);
                    vis[v] = 1;
                }
            }
            
            t++;
        }
        
        return -1;
    }
};