class Solution {
    private:
      void dfs(int node, vector<int> &vis, vector<vector<int>> &adj, stack<int> &st){
    
          vis[node] = 1;
    
          for(auto adjNode : adj[node]) {
              if(!vis[adjNode]){
                  dfs(adjNode, vis, adj, st);
              }
          }
          st.push(node);
      }
    
      void dfs2(int node, vector<int> &vis, vector<vector<int>> &adjT){
    
          vis[node] = 1;
    
          for(auto adjNode : adjT[node]) {
              if(!vis[adjNode]){
                  dfs2(adjNode, vis, adjT);
              }
          }
      }
  public:
    int countSCC(vector<vector<int>>& adj) {
        // code here
       int n = adj.size();
       vector<int> vis(n);
       stack<int> st;

       for(int i = 0; i < n; i++){
           if(!vis[i]){
               dfs(i, vis, adj, st);
           }
       }

       vector<vector<int>> adjT(n);

       for(int i = 0; i < n; i++){
           vis[i] = 0;
           for(auto it : adj[i]){
               adjT[it].push_back(i);
           }
       }

       int scc = 0;
       while(!st.empty()){
           int node = st.top();
           st.pop();

           if(!vis[node]){
               scc++;
               dfs2(node, vis, adjT);
           }
       }

       return scc;
    }
};