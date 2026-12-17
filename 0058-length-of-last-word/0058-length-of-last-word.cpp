class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int count = 0;
        if (n == 1 && s[0] != ' ') {
            return 1;
        }
        while (s[n - 1] == ' ') {
            n--;
            if(n == 0){
                break;
            }else{
                continue;
            }
        }
        while (n > 0 && s[n - 1] != ' ') {
            count++;
            n--;
        }
        return count;
    }
};