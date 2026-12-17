class Solution {
public:
    int mySqrt(int x) {
        if(x == 0 || x == 1){
            return x;
        }
        int ans = 0, i = 0, j = x;
        while(i <= j){
            long long m = i + (j - i)/2;
            if(m*m == x){
                return m;
            }
            if(m*m < x){
                i = m+1;
                ans = m;
            }else if(m*m > x){
                j = m-1;
            }
        }
        return ans;
    }
};