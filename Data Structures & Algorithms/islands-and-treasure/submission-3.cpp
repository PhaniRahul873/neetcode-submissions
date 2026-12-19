class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));

        queue<pair<int,pair<int,int>>> q;

        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (grid[i][j]==0){
                    q.push({0,{i,j}});
                    //vis[i][j]=true;
                }
            }
        }

        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};

        while (!q.empty()){
            auto it=q.front();
            q.pop();
            int dist=it.first;
            int row=it.second.first;
            int col=it.second.second;

            grid[row][col]=dist;

            for (int i=0;i<4;i++){
                int nrow=row+delrow[i];
                int ncol=col+delcol[i];

                if (nrow>=0 && ncol>=0 && 
                nrow<n && ncol<m &&!vis[nrow][ncol] && grid[nrow][ncol]==2147483647){
                    vis[nrow][ncol]=true;
                    q.push({dist+1,{nrow,ncol}});
                }
            }
        }
    }
};
