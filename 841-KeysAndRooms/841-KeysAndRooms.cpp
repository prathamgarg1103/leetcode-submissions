// Last updated: 12/15/2026, 10:24:56 PM
class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        vector<int>vis(rooms.size(),0);
        queue<int>q;
        q.push(0);
        vis[0]=1;
        vector<int>ans;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:rooms[node]){
                if(vis[it]==0){
                    vis[it]=1;
                    q.push(it);
                }
            }
        }return (ans.size()==rooms.size());
    }
};