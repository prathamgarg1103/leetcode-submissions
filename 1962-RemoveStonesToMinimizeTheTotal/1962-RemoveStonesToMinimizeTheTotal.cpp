// Last updated: 12/15/2026, 10:21:06 PM
class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>q;
        for(auto it:piles)q.push(it);
        int sum=0;
        while(k--){
            auto node=q.top();
            q.pop();
            node=(node+1)/2;
            q.push(node);
        }
        while(!q.empty()){
            auto node=q.top();
            q.pop();
            sum+=node;
        }return sum;
    }
};