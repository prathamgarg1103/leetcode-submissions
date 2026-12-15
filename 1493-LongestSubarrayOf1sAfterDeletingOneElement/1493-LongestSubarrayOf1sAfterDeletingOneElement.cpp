// Last updated: 12/15/2026, 10:22:38 PM
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0;
        int count=0;
        int ans=0;
        for(int r=0;r<nums.size();r++){
            if(nums[r]==0)count++;
            while(count>1){
                if(nums[l]==0)count--;
                // count--;
                l++;
            }ans=max(ans,r-l+1);
        }return ans-1;
    }
};