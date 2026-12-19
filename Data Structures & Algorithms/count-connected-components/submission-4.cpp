class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
            vector<vector<int>> adj(n);
            for (auto it:edges){
                adj[it[0]].push_back(it[1]);
                adj[it[1]].push_back(it[0]);
            }

            int count=0;
            vector<bool> vis(n,false);
            queue<int> q;
            for (int i=0;i<n;i++){
                if (!vis[i]){
                    //vis[i]=true;
                    q.push(i);
                    bfs(q,adj,vis);
                    count++;
                }
            }

            return count;
    }

    void bfs(queue<int>& q,vector<vector<int>>& adj,vector<bool>& vis){

        while (!q.empty()){
            int node=q.front();
            q.pop();

            for (auto it:adj[node]){
               if (!vis[it]){
                vis[it]=true;
                q.push(it);
               }
            }
        }
    }
};
