// Last updated: 12/15/2026, 10:20:28 PM
class Solution {
public:
    long long findTheArrayConcVal(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        long long sum=0;
        while(i<=j){
            if(i==j)sum+=nums[i];
            else sum+=nums[i]*pow(10, dig(nums[j]))+nums[j];
            i++,j--;
        }return sum;
    }
    int dig(int r){
        int cnt=0;
        while(r){
            int last=r%10;
            cnt++;
            r/=10;
        }return cnt;
    }
};