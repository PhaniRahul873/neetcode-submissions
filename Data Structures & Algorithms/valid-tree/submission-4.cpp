class DisjointSet {
    vector<int> size;
    vector<int> parent;
public:
     DisjointSet (int n){
        size.resize(n+1);
        parent.resize(n+1);
        for (int i=1;i<=n;i++){
            size[i]=1;
            parent[i]=i;
        }
     }

     int findUP(int node){
        if (node==parent[node]){
            return node;
        }
        return parent[node]=findUP(parent[node]);
     }

     void unionBySize(int u,int v){
        int ultp_u=findUP(u);
        int ultp_v=findUP(v);
        if (size[ultp_u]<size[ultp_v]){
            size[ultp_v]+=size[ultp_u];
            // update ultpParent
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
    bool validTree(int n, vector<vector<int>>& edges) {
        DisjointSet ds(n+1);
        int count=0;
        for (auto it:edges){
            int u=it[0];
            int v=it[1];
            if (ds.findUP(u)==ds.findUP(v)){
                return false;
            }
            else{
                ds.unionBySize(ds.findUP(u),ds.findUP(v));
                count++;
            }
        }

        if (count==n-1) return true;
        return false;        
    }
};
