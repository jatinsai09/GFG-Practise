class Solution {
#define ll long long int
const ll MOD = 1e9 + 7; 
  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        ll n = adj.size();
        vector<ll> dp(n, -1);
        
        function<ll(ll)> dfs = [&](int cur) -> ll {
            if (cur == v) {
                return 1;
            }
            
            if (dp[cur] != -1) {
                return dp[cur];
            }
            
            ll got = 0;
            
            for (auto& nxt: adj[cur]) {
                got = (got + dfs(nxt)) % MOD;
            }
            
            return dp[cur] = got;
        };
        
        return dfs(u);
    }
};