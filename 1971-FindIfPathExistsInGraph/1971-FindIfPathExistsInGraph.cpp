// Last updated: 12/15/2026, 10:21:02 PM
class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto it:edges){
            int i=it[0];
            int u=it[1];
            adj[i].push_back(u);
            adj[u].push_back(i);
        }
        vector<int>vis(n,0);
        vector<int>ans;
        dfs(adj,vis,source,ans);
        if(source == destination) return true;
        return vis[destination] == 1;
    }
    void dfs(vector<vector<int>>&adj,vector<int>&vis,int node,vector<int>&ans){
        vis[node]=1;
        ans.push_back(node);
        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=1;
                dfs(adj,vis,it,ans);
            }
        }
    }
};