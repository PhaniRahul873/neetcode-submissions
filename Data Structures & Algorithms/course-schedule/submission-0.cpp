class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> adj(n);

        for (auto it:prerequisites){
            adj[it[1]].push_back(it[0]);
        }

        // check cycle
        vector<bool> vis(n,false);
        vector<bool> pathVis(n,false);

        for (int i=0;i<n;i++){
            if (!vis[i]){
               if (dfs(i,adj,vis,pathVis)){
                return false;}
            }
        }
        return true;
    }

    bool dfs(int node,vector<vector<int>>& adj,vector<bool>& vis,
    vector<bool>& pathVis){

        vis[node]=true;
        pathVis[node]=true;

        for (auto it:adj[node]){
            if (!vis[it]){
                if (dfs(it,adj,vis,pathVis)){
                    return true;
                }
            }

            else{
                if (pathVis[it]){
                    return true;
                }
            }
        }
        
        // undo
        pathVis[node]=false;
        return false;

    }
};
