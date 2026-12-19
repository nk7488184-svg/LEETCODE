class Solution {
public:
    int isPrefixString(string s, vector<string>& words) {
        int ns = s.size();
        int nw = words.size();
        int i = 0, j = 0;
        while (i < ns && j < words.size()) {
            for (int k = 0; k < words[j].size(); k++) {
                // If characters don't match, s cannot be a prefix
                if (s[i] != words[j][k]) {
                    return false;
                }
                i++;
            }
            j++;
        }
        // True only if all characters of s have been matched
        return i == ns;
    }
};