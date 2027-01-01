class Solution {
  public:
    int countSubarrays(vector<int>& a, int l, int r) {
        // code here
        int n = a.size(), res = 0;
        
        stack<int> st;
        
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || a[i] > a[st.top()])) {
                int j = st.top();
                st.pop();
                
                if (a[j] < l || a[j] > r) {
                    continue;
                }
                
                int l = (st.empty() ? -1 : st.top()), r = i;
                
                res += (j - l) * (r - j);
            }
            
            st.push(i);
        }
        
        return res;
    }
};