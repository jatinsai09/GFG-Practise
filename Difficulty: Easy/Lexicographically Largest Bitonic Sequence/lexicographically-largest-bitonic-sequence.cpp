class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        int cnt = r - l + 1, ms = cnt * 2 - 1;
        
        if (ms < n) {
            return {-1};
        }
        
        int base = cnt + 1, start = r - 1;
        
        if (n > base) {
            start -= n - base;
        }
        
        int inc = 1, cur = start;
        vector<int> res;
        for (int i = 0; i < n; i++) {
            res.push_back(cur);
            if (cur == r) {
                inc = -1;
            }
            cur += inc;
        }
        
        return res;
    }
};