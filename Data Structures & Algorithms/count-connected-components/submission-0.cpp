class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<bool>& vis){
        vis[node]=true;
        for (auto it:adj[node]){
            if (!vis[it]){
                vis[it]=true;
                dfs(it,adj,vis);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<bool> vis(n,false);
        int count=0;
        for (int i=0;i<n;i++){
            if (!vis[i]){
                dfs(i,adj,vis);
                count++;
            }
        }

        return count;

    }
};
