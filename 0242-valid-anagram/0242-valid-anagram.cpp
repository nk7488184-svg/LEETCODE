class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<char> vs(s.begin(), s.end());
        vector<char> vt(t.begin(), t.end());
        if(s.size() != t.size()){
            return false;
        }
        sort(vs.begin(), vs.end());
        sort(vt.begin(), vt.end());
        bool ans = true;
        for (int i = 0; i < vs.size(); i++) {
            if (vs[i] != vt[i]) {
                return false;
            }
        }
        return ans;
    }
};