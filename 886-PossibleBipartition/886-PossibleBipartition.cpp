// Last updated: 12/15/2026, 10:24:38 PM
class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>>adj(n+1);
        for(auto it:dislikes){
            int i=it[0];
            int u=it[1];
            adj[i].push_back(u);
            adj[u].push_back(i);
        }
        vector<int>vis(n+1,-1);
        queue<int>q;
        for(int i=0;i<n;i++){
            if(vis[i]!=-1)continue;
            q.push(i);
            vis[i]=0;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(auto it:adj[node]){
                    if(vis[it]==-1){
                        vis[it]=(!vis[node]);
                        q.push(it);
                    }else if(vis[it]==vis[node])return false;
                }
            }
        }return true;
    }
};