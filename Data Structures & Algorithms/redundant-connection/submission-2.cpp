class DisjointSet{
public:    
    vector<int> size;
    vector<int> parent;

    DisjointSet(int n){
        size.resize(n+1);
        parent.resize(n+1);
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

    void unionBySize (int u,int v){
        int ultp_u=findUP(u);
        int ultp_v=findUP(v);

        if (size[ultp_u]<size[ultp_v]){
            size[ultp_v]+=size[ultp_u];
            parent[ultp_u]=parent[ultp_v];
        }

        else{
            size[ultp_u]+=size[ultp_v];
            parent[ultp_v]=parent[ultp_u];
        }
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        DisjointSet ds(n+1);

        for (auto it:edges){
            int u=it[0];
            int v=it[1];
            int ultpU=ds.findUP(u);
            int ultpV=ds.findUP(v);
            if (ultpU!=ultpV){
                ds.unionBySize(ultpU,ultpV);
            }
            else{
                return {u,v};
            }
        }
        return {-1,-1};
    }
};
