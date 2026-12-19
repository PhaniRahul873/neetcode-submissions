class DisjointSet {
public:
    vector<int> parent;
    vector<int> size;
    DisjointSet(int n){
        parent.resize(n+1);
        size.resize(n+1);
        for (int i=1;i<=n;i++){
            size[i]=1;
            parent[i]=i;
        }
    }

    int findUP(int node){
        if (parent[node]==node){
            return node;
        }
        return parent[node]=findUP(parent[node]);
    }

    void unionBySize(int u,int v){
        int ultp_u=findUP(u);
        int ultp_v=findUP(v);
        if (size[ultp_u]<size[ultp_v]){
            size[ultp_v]+=size[ultp_u];
            parent[ultp_u]=ultp_v;
        }
        else{
            size[ultp_u]+=size[ultp_v];
            parent[ultp_v]=ultp_u;
        }
    }
};
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
       vector<vector<int>> edges;
       // edges is fine for dsu
       int n=points.size();
       for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if (i==j) continue;
            int x1=points[i][0];
            int y1=points[i][1];
            int x2=points[j][0];
            int y2=points[j][1];
            int dist=abs(x1-x2)+abs(y1-y2);
            edges.push_back({dist,i,j});
        }
       }

       DisjointSet ds(n);
       sort(edges.begin(),edges.end());
       
       int res=0;
       for (auto it:edges){
           int u=it[1];
           int v=it[2];
           if (ds.findUP(u)!=ds.findUP(v)){
            res+=it[0];
            ds.unionBySize(u,v);
           }
           else{
            continue;
           }
       }
       return res;
    }
};
