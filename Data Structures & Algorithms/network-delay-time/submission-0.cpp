class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> res(n+1,INT_MAX);

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

        vector<vector<pair<int,int>>> adj(n+1);

        for (auto it:times){
            adj[it[0]].push_back({it[1],it[2]});
        }

        pq.push({0,k});
        res[k]=0;

        while(!pq.empty()){
            int distance=pq.top().first;
            int node=pq.top().second;
            pq.pop();

            for (auto it:adj[node]){
                 int dist=distance+it.second;
                 //return dist;
                 int nghbr=it.first;
                 if (dist<res[nghbr]){
                    // push to pq
                    pq.push({dist,nghbr});
                    // update res
                    res[nghbr]=dist;
                 }
            }
        }

        int result=-1;

        for (int i=1;i<=n;i++){
            if (res[i]==INT_MAX) return -1;
            result=max(result,res[i]);
        }

        return result;
    }
};
