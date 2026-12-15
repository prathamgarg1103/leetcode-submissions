// Last updated: 12/15/2026, 10:26:58 PM
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        priority_queue<pair<int,int>>q;
        unordered_map<int,int>mp;
        for(auto it:nums)mp[it]++;
        for(auto it:mp)q.push({it.second,it.first});
        vector<int> ans;
        int n = nums.size();

        while (!q.empty()) {
            int frequency = q.top().first;
            int value = q.top().second;
            q.pop();
            if (frequency > n / 3)ans.push_back(value);
        }return ans;
    }
};