// Last updated: 12/15/2026, 10:25:25 PM
class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1)return 0;
        long long prod = 1;
        int ans = 0;
        int l = 0;
        for (int r = 0; r < nums.size(); r++) {
            prod *= nums[r];
            while (prod >= k) {
                prod /= nums[l];
                l++;
            }ans += r - l + 1;
        }return ans;
    }
};