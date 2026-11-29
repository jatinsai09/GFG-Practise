class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n = adj.size();
        vector<int> vis(n);
        
        queue<int> q;
        q.push(u);
        vis[u] = 1;
        
        int t = 1;
        while (!q.empty()) {
            int sz = q.size();
            
            while(sz--) {
                int cur = q.front();
                q.pop();
                
                for (auto &nxt: adj[cur]) {
                    if (vis[nxt]) {
                        continue;
                    }
                    
                    if (nxt == v) {
                        return t;
                    }
                    
                    q.push(nxt);
                    vis[nxt] = 1;
                }
            }
            t++;
        }
        
        return -1;
    }
};