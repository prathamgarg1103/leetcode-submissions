// Last updated: 12/15/2026, 10:20:16 PM
class Solution {
public:
    int minimumPushes(string word) {
        int n = word.size();
        int ans = 0;
        for(int i = 0; i < n; i++) {
            ans += i / 8 + 1;
        }
        return ans;
    }
};