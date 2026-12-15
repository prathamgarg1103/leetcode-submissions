// Last updated: 12/15/2026, 10:24:05 PM
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0;
        int r=0;
        int ans=0;
        int count=0;
        for(int r=0;r<nums.size();r++){
            if(nums[r]==0)count++;

            while(count>k){
                if(nums[l]==0)count--;
                l++;
            }
            ans=max(ans,r-l+1);
            
        }return ans;
    }
};