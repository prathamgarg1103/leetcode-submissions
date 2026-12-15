// Last updated: 12/15/2026, 10:22:00 PM
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int maxi=0;
        int sum=0;
        for(int i=0;i<gain.size();i++){
            sum+=gain[i];
            maxi=max(maxi,sum);
        }return maxi;
    }
};