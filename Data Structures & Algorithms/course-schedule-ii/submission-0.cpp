class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>> adj(n);

        for (auto it:prerequisites){
            adj[it[0]].push_back(it[1]);
        }

        vector<bool> vis(n,false);
        vector<bool> pathVis(n,false);

        vector<int> res;

        for (int i=0;i<n;i++){
            if (!vis[i] && dfs(i,vis,pathVis,res,adj)){
                return {};
            }
        }

        return res;
    }

    bool dfs(int node,vector<bool>& vis,vector<bool>& pathVis,
    vector<int>& res,vector<vector<int>>& adj){
        vis[node]=true;
        pathVis[node]=true;

        for (auto it:adj[node]){
            if (!vis[it] && dfs(it,vis,pathVis,res,adj)){
                return true;
            }
            else{
                if (pathVis[it]){
                    return true;
                }
            }
        }

        pathVis[node]=false;
        res.push_back(node);
        return false;
    }
};
