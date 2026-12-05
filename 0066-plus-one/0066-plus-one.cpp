class Solution {
public:
    vector<int> plusOne(vector<int>& nums) {
        int size = nums.size();
        int count9 = 0;
        for (int i = 0; i < size; i++) {
            if (nums[i] == 9) {
                count9++;
            }
        }
        if (count9 == size) {
            nums.push_back(0);
            nums[0] = 1;
            for (int i = 1; i < nums.size(); i++) {
                nums[i] = 0;
            }
            return nums;
        }
        int idx = size - 1;
        while (nums[idx] + 1 == 10) {
            nums[idx] = 0;
            idx--;
        }
        nums[idx]++;
        return nums;
    }
};