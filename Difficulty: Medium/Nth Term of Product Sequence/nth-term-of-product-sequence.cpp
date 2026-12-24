class Solution {
#define ll long long int
const ll MOD = 1e9 + 7;
  public:
    int findNthTerm(int n, vector<int>& a) {
        // code here
        int k = a.size();
        
        deque<ll> dq;
        for (auto &i: a) {
            dq.push_back(i);
        }
        
        ll old = 0, pre = 1;
        for (int i = k; i <= n; i++) {
            if (!old) {
                for (int j = k - 2; j >= 0; j--) {
                    dq[j] = (dq[j] * dq[j + 1]) % MOD;
                } 
                
                old = k;
                pre = 1;
            }
            
            ll term = (dq.front() * pre) % MOD;
            
            dq.pop_front();
            old--;
            
            dq.push_back(term);
            
            pre = (pre * term) % MOD;
        }
        
        return dq.back();
    }
};