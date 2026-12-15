// Last updated: 12/15/2026, 10:22:16 PM
class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;
        for(int i = 0; i < accounts.size(); i++) {
            int sum = 0;
            for(int j = 0; j < accounts[i].size(); j++) {
                sum += accounts[i][j];
            }maxWealth = max(maxWealth, sum);
        }return maxWealth;
    }
};