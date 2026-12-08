class Solution {
#define pii pair<int, int>
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n = adj.size();
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        vector<bool> vis(n);

        int res = 0;
        pq.push({0, 0}); // {cost, node}

        while (!pq.empty()) {
            auto [wt, u] = pq.top();
            pq.pop();

            if (vis[u]) {
                continue;
            }
            vis[u] = true;
            res += wt;

            for (auto &e : adj[u]) {
                int v = e[0], w = e[1];
                if (!vis[v]) {
                    pq.push({w, v});
                }
            }
        }
        
        return res;
    }
};