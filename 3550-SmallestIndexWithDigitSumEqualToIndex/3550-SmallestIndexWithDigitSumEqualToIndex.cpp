// Last updated: 12/15/2026, 10:19:54 PM
class Solution {
public:
    int smallestIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(i==sumOfDigits(nums[i]))return i;
        }return -1;
    }
    int sumOfDigits(int n) {
        int sum = 0;

        while(n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }
};