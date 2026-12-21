class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int> res(n);
        
        for (auto &it: intervals) {
            int l = it[0], r = it[1], inc = it[2];
            
            res[l] += inc;
            if (r + 1 < n) res[r + 1] -= inc;
        }
        
        for (int i = 1; i < n; i++) {
            res[i] += res[i - 1];
        }
        
        return res;
    }
};