class Solution {
  public:
    int minDeques(vector<int>& a) {
        // code here
        int n = a.size();
        vector<int> ind(n);
        for (int i = 0; i < n; i++) {
            ind[i] = i;
        }
        
        sort(begin(ind), end(ind), [&](int &i, int &j){
            return a[i] < a[j];
        }); 
        
        int inc = 0, res = 1;
        for (int i = 1; i < n; i++) {
            if (!inc && ind[i] > ind[i - 1]) {
                inc = 1;
            }
            if (inc && ind[i] < ind[i - 1]) {
                res++;
                inc = 0;
            }
        }
        
        return res;
    }
};