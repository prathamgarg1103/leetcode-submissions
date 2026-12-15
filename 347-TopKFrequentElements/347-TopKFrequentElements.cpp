// Last updated: 12/15/2026, 10:26:33 PM
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>mp;
        priority_queue<pair<int,int>>q;
        for(auto it:nums)mp[it]++;
        for(auto it:mp)q.push({it.second,it.first});
        vector<int>ans;
        while(k--){
            ans.push_back(q.top().second);
            q.pop();
        }return ans;
    }
};