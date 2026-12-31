class Solution {
  public:
    int minDecreasingSub(vector<int>& a) {
        // code here
        int n = a.size();
        
        vector<int> last;
        
        for (auto &i: a) {
            auto it = upper_bound(begin(last), end(last), i);
            
            if (it == last.end()) {
                last.push_back(i);
            } else {
                *it = i;
            }
        }
        return last.size();
    }
};