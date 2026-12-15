// Last updated: 12/15/2026, 10:20:26 PM
class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for (int x : nums)
            pq.push(x);
        int ans = 0;
        while (k--) {
            int x = pq.top();
            pq.pop();
            ans += x;
            pq.push(x + 1);
        }return ans;
    }
};