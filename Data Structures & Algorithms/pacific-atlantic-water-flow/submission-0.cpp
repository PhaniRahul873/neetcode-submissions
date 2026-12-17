class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<bool>> vis1(n,vector<bool>(m,false));
        vector<vector<bool>> vis2(n,vector<bool>(m,false));
        for (int i=0;i<m;i++){

            if (!vis1[0][i]){
                dfs1(0,i,heights,vis1,n,m);
            }

            if (!vis2[n-1][i]){
                dfs2(n-1,i,heights,vis2,n,m);
            }

        }

         for (int i=0;i<n;i++){

            if (!vis1[i][0]){
                dfs1(i,0,heights,vis1,n,m);
            }

              if (!vis2[i][m-1]){
                dfs2(i,m-1,heights,vis2,n,m);
            }
        }

        vector<vector<int>> res;

        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (vis1[i][j]==true && vis2[i][j]==true){
                    res.push_back({i,j});
                }
            }
        }

        return res;
    }

    void dfs1(int row,int col,
    vector<vector<int>>& heights,vector<vector<bool>>& vis1,int n,int m){
        vis1[row][col]=true;

        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};

        for (int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];

            if (nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis1[nrow][ncol] && heights[nrow][ncol]>=heights[row][col]){
                dfs1(nrow,ncol,heights,vis1,n,m);
            }
        }
    }


    void dfs2(int row,int col,
    vector<vector<int>>& heights,vector<vector<bool>>& vis2,int n,int m){
        vis2[row][col]=true;

        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};

        for (int i=0;i<4;i++){
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];

            if (nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis2[nrow][ncol] && heights[nrow][ncol]>=heights[row][col]){
                dfs2(nrow,ncol,heights,vis2,n,m);
            }
        }
    }
};
