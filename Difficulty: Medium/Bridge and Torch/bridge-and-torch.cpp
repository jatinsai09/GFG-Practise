class Solution {
  public:
    int minTime(vector<int>& times) {
        // code here
        sort(begin(times), end(times));
        int n = times.size(), res = 0;
        
        int rem = n;
        while (rem > 3) {
            int c1 = times[rem - 1] + times[0] + times[rem - 2] + times[0];
            int c2 = times[1] + times[0] + times[rem - 1] + times[1];
            
            res += min(c1, c2);
            rem -= 2;
        }
        
        if (rem == 3) {
            res += times[2] + times[0] + times[1];
        } else if (rem == 2) {
            res += times[1];
        } else if (rem == 1) {
            res += times[0];
        }
        
        return res;
    }
};