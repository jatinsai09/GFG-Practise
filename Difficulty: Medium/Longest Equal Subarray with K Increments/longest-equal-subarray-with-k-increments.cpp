class Solution {
#define ll long long int
  public:
    int longestEqualK(vector<int>& a, int k) {
        // code here
        ll n = a.size(), res = 0, sum = 0, len = 0;
        
        deque<int> dq;
        for (ll l = 0, r = 0; r < n; r++) {
           sum += a[r];
           len++;
           
           while (!dq.empty() && a[r] >= a[dq.back()]) {
               dq.pop_back();
           }
           dq.push_back(r);
           
           while (a[dq.front()] * len - sum > k) {
               sum -= a[l++];
               
               if (l > dq.front()) {
                   dq.pop_front();
               }
               
               len--;
           }
           
           res = max(res, len);
        }
        
        return res;
    }
};