// Last updated: 12/15/2026, 10:25:15 PM
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxVal = -1;
        int index = 0;

        // 1. Find maximum element and its index
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                index = i;
            }
        }

        // 2. Check dominant condition
        for (int i = 0; i < nums.size(); i++) {
            if (i != index && maxVal < 2 * nums[i]) {
                return -1;
            }
        }

        return index;
    }
};
