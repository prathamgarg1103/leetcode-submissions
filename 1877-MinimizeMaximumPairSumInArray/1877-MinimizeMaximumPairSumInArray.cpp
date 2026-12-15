// Last updated: 12/15/2026, 10:21:29 PM
class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int sum=0;
        int ans=INT_MIN;
        int low=0;
        int high=nums.size()-1;
        while(low<=high){
            sum+=nums[low]+nums[high];
            ans=max(ans,sum);
            sum=0;
            high--;
            low++;
        }return ans;
    }
};