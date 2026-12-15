// Last updated: 12/15/2026, 10:22:55 PM
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int ans = 0;
        for (int i = 0; i < k; i++) ans += cardPoints[i];
        int maxi = ans;
        for (int i = 0; i < k; i++) {
            ans -= cardPoints[k - 1 - i];
            ans += cardPoints[n - 1 - i];
            maxi = max(maxi, ans);
        }return maxi;
    }
};