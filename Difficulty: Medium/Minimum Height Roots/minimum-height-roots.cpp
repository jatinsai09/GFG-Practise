class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size();
        
        if (n == 1) {
            return {0};
        }
        
        vector<int> deg(n);
        for (int u = 0; u < n; u++) {
            deg[u] = adj[u].size();
        }
        
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (deg[i] == 1) {
                q.push(i);
            }
        }
        
        int rem = n;
        while (rem > 2) {
            int sz = q.size();
            rem -= sz;
            
            while (sz--) {
                int u = q.front();
                q.pop();
                
                for (auto &v: adj[u]) {
                    if (--deg[v] == 1) {
                        q.push(v);
                    }
                }
            }
        }
        
        vector<int> res;
        while (!q.empty()) {
            res.push_back(q.front());
            q.pop();
        }
        
        return res;
    }
};