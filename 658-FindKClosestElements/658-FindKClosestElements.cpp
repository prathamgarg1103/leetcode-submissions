// Last updated: 12/15/2026, 10:25:33 PM
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<pair<int,int>>q;
        for(auto it:arr){
            int diff=abs(it-x);
            q.push({diff,it});
            if (q.size() > k)q.pop();
        }
        
        vector<int>f;
        while(!q.empty()){
            f.push_back(q.top().second);
            q.pop();
        }sort(f.begin(),f.end());
        return f;
    }
};