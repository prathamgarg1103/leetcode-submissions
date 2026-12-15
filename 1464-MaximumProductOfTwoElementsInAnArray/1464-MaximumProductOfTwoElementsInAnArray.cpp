// Last updated: 12/15/2026, 10:22:42 PM
class Solution {
public:
    int maxProduct(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        return (nums[n-1] - 1) * (nums[n-2] - 1);
    }
};