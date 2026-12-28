class Solution {
  public:
    int subarrayRanges(vector<int>& a) {
        // code here
        int n = a.size(), res = 0;
        
        stack<int> st;
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (a[st.top()] > a[i] || i == n)) {
                int j = st.top();
                st.pop();
                
                int l = (st.empty() ? -1 : st.top()), r = i;
                
                res -= a[j] * (j - l) * (r - j);
            }
            st.push(i);
        }
        st.pop();
        
        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (a[st.top()] < a[i] || i == n)) {
                int j = st.top();
                st.pop();
                
                int l = (st.empty() ? -1 : st.top()), r = i;
                
                res += a[j] * (j - l) * (r - j);
            }
            st.push(i);
        }
        
        return res;
    }
};