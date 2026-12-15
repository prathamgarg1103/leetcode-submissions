// Last updated: 12/15/2026, 10:24:03 PM
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>q;
        for(auto it:stones)q.push(it);
        while(q.size() > 1){
            int x=q.top();
            q.pop();
            int y=q.top();
            q.pop();
            if(x!=y)q.push(abs(x-y));
            // else q.push(0);
        } if (q.empty())return 0;
        return q.top();
    }
};