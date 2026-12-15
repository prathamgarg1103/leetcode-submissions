// Last updated: 12/15/2026, 10:21:55 PM
class Solution {
public:
    bool check(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>nums[(i+1)%nums.size()])count++;
        }return count<=1;
    }
};