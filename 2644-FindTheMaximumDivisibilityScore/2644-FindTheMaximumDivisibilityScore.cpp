// Last updated: 12/15/2026, 10:20:30 PM
class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int maxi=0;
        int ans=INT_MAX;
        for(int i=0;i<divisors.size();i++){
            int cnt=0;
            for(int j=0;j<nums.size();j++){
                if(nums[j]%divisors[i]==0)cnt++;
                // maxi=max(cnt,maxi);
                if(cnt > maxi || (cnt == maxi && divisors[i] < ans)) {
                maxi = cnt;
                ans = divisors[i];
                }
            }
        }return ans;
    }
};