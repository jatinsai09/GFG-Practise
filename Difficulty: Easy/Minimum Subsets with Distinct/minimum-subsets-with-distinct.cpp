class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        int res = 0;
        
        unordered_map<int, int> f;
        for (auto &i: arr) {
            res = max(res, ++f[i]);
        }
        
        return res;
    }
};