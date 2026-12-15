// Last updated: 12/15/2026, 10:21:11 PM
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>ans(nums.size()*2,0);
        for(int i=0;i<nums.size();i++){
            ans[i]=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            ans[i+nums.size()]=nums[i];
        }return ans;
    }
};