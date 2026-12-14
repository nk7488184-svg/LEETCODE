class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n = arr.size();
        sort(arr.begin(), arr.end());
        int i = 0;
        vector<int> count;
        while (i < n) {
            int c = 0;
            while (i + 1 < n && arr[i] == arr[i + 1]) {
                c++;
                i++;
            }
            count.push_back(c);
            i++;
        }
        sort(count.begin(), count.end());
        for (int k = 0; k < count.size() - 1; k++) {
            if (count[k] == count[k + 1]) {
                return false;
            }
        }
        return true;
    }
};