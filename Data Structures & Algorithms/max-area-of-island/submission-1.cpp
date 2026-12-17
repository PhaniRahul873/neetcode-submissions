class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<bool>> vis(n,vector<bool>(m,false));

        int count=0,res=0;

        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (!vis[i][j] && grid[i][j]==1){
                    count=0;
                    dfs(i,j,grid,vis,n,m,count);
                    res=max(res,count);
                }
            }
        }

        return res;
    }

    void dfs(int row,int col,vector<vector<int>>& grid,
    vector<vector<bool>>& vis,int n,int m,int& count){
        vis[row][col]=true;
        count++;
        
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};

        for (int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];

            if (nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis[nrow][ncol] 
            && grid[nrow][ncol]==1){
                  dfs(nrow,ncol,grid,vis,n,m,count);

            }
        }

    }
};
