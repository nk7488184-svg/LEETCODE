class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int count = 0;
        if(n == 1 && s[0] != ' '){
            return 1;
        }
        while (s[n - 1] == ' ') {
            n--;
            continue;
        }
        while (s[n - 1] != ' ') {
            count++;
            n--;
            if(n == 0){
                break;
            }
        }
        return count;
    }
};