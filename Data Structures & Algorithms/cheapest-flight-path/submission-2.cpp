class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int,int>>> adj(n);

        for (auto it:flights){
            adj[it[0]].push_back({it[1],it[2]});
        }

       queue<pair<int,pair<int,int>>> q;

        q.push({0,{src,0}});
        // {steps,{node,dist}};
        vector<int> res(n,INT_MAX);
        res[src]=0;

        while (!q.empty()){
            auto it=q.front();
            q.pop();
            int node=it.second.first;
            int dist=it.second.second;
            int steps=it.first;
            if (steps==k+1) continue;
            // dont go beyond k+1 in q atmost k+1 steps in q;
            for (auto it:adj[node]){
                int wt=it.second;
                int nghbr=it.first;
                int distance=dist+wt;
                if (distance<res[nghbr]){
                    res[nghbr]=distance;
                    q.push({steps+1,{nghbr,distance}});
                }
            }
        }
        return res[dst]==INT_MAX?-1:res[dst];
    }
};
