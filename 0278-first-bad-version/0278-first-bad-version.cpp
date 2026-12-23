// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int st = 0;
        int end = n;
        int bad = n;
        while(st <= end){
            int mid = st + (end-st)/2;
            if(isBadVersion(mid)){
                bad = min(bad,mid);
                end = mid-1;
            }else{
                st = mid+1;
            }
        }
        return bad;
    }
};