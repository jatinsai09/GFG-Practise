class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n = presum.size();
        vector<int> a(n);
        
        a[0] = presum[0];
        for (int i = 0; i < n; i++) {
            a[i] = presum[i] - presum[i - 1];
        }
        
        return a;
    }
};