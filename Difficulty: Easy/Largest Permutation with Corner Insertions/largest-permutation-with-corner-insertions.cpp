class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        list<int> l;
        
        for (auto &i: arr) {
            if (l.empty()) {
                l.push_back(i);
            } else {
                if (l.front() <= i) {
                    l.push_front(i);
                } else {
                    l.push_back(i);
                }
            }
        }
        
        return vector<int>(begin(l), end(l));
    }
};