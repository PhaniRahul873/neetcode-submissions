class DisjointSet{
public:
    vector<int> size,parent;
    DisjointSet(int n){
        size.resize(n+1);
        parent.resize(n+1);
        for (int i=0;i<=n;i++){
           size[i]=1;
           parent[i]=i;
        }
    }

    void unionBySize(int u,int v){
        int ultp_u=findUP(u);
        int ultp_v=findUP(v);
        if (size[ultp_u]<size[ultp_v]){
            parent[ultp_u]=ultp_v;
            size[ultp_v]+size[ultp_u];
        }
        else{
            parent[ultp_v]=ultp_u;
            size[ultp_u]+size[ultp_v];
        }
    }

    int findUP(int node){
        if (node==parent[node]){
            return node;
        }
        return parent[node]=findUP(parent[node]);
    }
};

class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        DisjointSet ds(n);
        int m=edges.size();
        if (m!=n-1) return false;
        for (auto it:edges){
            if (ds.findUP(it[0])==ds.findUP(it[1])){
               return false;
            }
             ds.unionBySize(it[0],it[1]);
        }

        return true;

    }
};
