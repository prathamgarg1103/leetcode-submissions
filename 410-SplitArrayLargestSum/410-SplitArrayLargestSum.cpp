// Last updated: 12/15/2026, 10:26:21 PM
class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int parts = 1;
            int currentSum = 0;
            for (int x : nums) {
                if (currentSum + x > mid) {
                    parts++;
                    currentSum = 0;
                }currentSum += x;
            }
            if (parts <= k)
                high = mid - 1;  // Try a smaller largest sum
            else
                low = mid + 1;   // Need a larger limit
        }return low;
    }
};